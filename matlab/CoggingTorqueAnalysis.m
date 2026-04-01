Fs = 1000;
torque = measuredTorques_Nm(:,4);
N = length(torque);
Nfft = 2^16;                        % zero-pad to next power of 2 (or any larger number)

Y = fft(torque, Nfft);
f = (0:Nfft-1) * (Fs/Nfft);
amplitude = abs(Y/N);
amplitude = amplitude(1:floor(Nfft/2));
f = f(1:floor(Nfft/2));

figure;
plot(f, amplitude, 'LineWidth', 1.2);
xlabel('Frequency (Hz)');
ylabel('Amplitude (Nm)');
grid on;

writematrix([encoderAngle_rad(:, 1), measuredTorques_Nm(:,4), encoderAngle_rad(:,2)], 'data.csv');