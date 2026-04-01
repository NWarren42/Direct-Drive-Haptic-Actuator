% Run in MATLAB command window before starting Simulink
n_poles = 50;
A   = [0.000972, 0.004744, 0.000228, 0.000551, 0.000149, 0.000137, 0.000116, 0.000220, 0.000063, 0.000042];
phi = deg2rad([95.5, 136.8, -15.9, 47.9, 86.0, 34.6, -1424.4, -89.4, 123.6, -300.0]);

theta_lut = linspace(0, 2*pi, 10000);
tau_lut = zeros(size(theta_lut));
for k = 1:length(A)
    tau_lut = tau_lut + A(k) * sin(k * n_poles * theta_lut + phi(k));
end
tau_lut = -tau_lut;