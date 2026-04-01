% calibration_export.m
agpi   = load('AGPI_Voltage_V.mat');
torques = load('Torques_Nm.mat');
encoder = load('StepperEncoder_rad.mat');

time           = torques.ans(1,:)';
AGPI_Voltage_V = agpi.ans(2,:)';
Tz             = torques.ans(4,:)';
encoder        = encoder.ans(2,:)';

% Need to pad the AGPI voltage since it only logs a point on transitions
AGPI_Voltage_V_interp = interp1(agpi.ans(1,:)', agpi.ans(2,:)', time, 'previous', 'extrap');

n = min([length(time), length(AGPI_Voltage_V_interp), length(Tz)]);

T = array2table([time(1:n), AGPI_Voltage_V_interp(1:n), Tz(1:n), encoder(1:n)], ...
    'VariableNames', {'Time_s', 'AGPI_Voltage_V', 'Tz_Nm', 'Encoder_rad'});

writetable(T, ['calibration_' datestr(now, 'yyyymmdd_HHMMSS') '.csv']);
fprintf('Done. %d rows written.\n', n);