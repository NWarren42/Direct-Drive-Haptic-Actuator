% combine_data.m
% Loads all .mat datasets exported from Simulink toFile blocks and combines
% into a single CSV. toFile format is always [time, value(s)]

% Load all .mat files
agpi        = load('AGPI_Voltage_V.mat');
encoder     = load('StepperEncoder_rad.mat');
rawEncoder  = load('StepperEncoder_raw.mat');
velocity    = load('StepperVelocity_rads.mat');
forces      = load('Forces_N.mat');
torques     = load('Torques_Nm.mat');

% Extract time from first column, values from remaining columns
time                = encoder.ans(1,:)';
AGPI_Voltage_V      = agpi.ans(2,:)';
StepperEncoder_rad  = encoder.ans(2,:)';
StepperEncoder_raw  = rawEncoder.ans(2,:)';
StepperVelocity_rads = velocity.ans(2,:)';

Fx = forces.ans(2,:)';
Fy = forces.ans(3,:)';
Fz = forces.ans(4,:)';
Tx = torques.ans(2,:)';
Ty = torques.ans(3,:)';
Tz = torques.ans(4,:)';

% Trim all to shortest length to handle any size mismatches
n = length(time);

%min([length(time), length(AGPI_Voltage_V), length(DCMCTSpeed_rads), ...
%         length(StepperEncoder_rad), length(StepperVelocity_rads), ...
%         length(Fx), length(Tx)]);

data = [time(1:n), ...
        StepperEncoder_rad(1:n), ...
        StepperEncoder_raw(1:n), ...
        StepperVelocity_rads(1:n), ...
        AGPI_Voltage_V(1:n),...
        Fx(1:n), Fy(1:n), Fz(1:n), ...
        Tx(1:n), Ty(1:n), Tz(1:n)];

headers = {'Time_s', ...
           'StepperEncoder_rad', 'StepperEncoder_raw'...
           'StepperVelocity_rads', ...
           'AGPIVoltage_V',...
           'Fx_N', 'Fy_N', 'Fz_N', ...
           'Tx_Nm', 'Ty_Nm', 'Tz_Nm'};

T = array2table(data, 'VariableNames', headers);
writetable(T, ['All-measured-data-' datestr(now, 'yyyymmdd_HHMMSS') '.csv']);
fprintf('Done. %d rows written to combined_data.csv\n', n);