hFig = figure('Color', 'k');
ax = axes('Color', 'k');
hold on; axis equal;
xlim([-1.2 1.2]); ylim([-1.2 1.2]);
theta = linspace(0, 2*pi, 100);
plot(cos(theta), sin(theta), 'w--');
hPoint = plot(1, 0, 'yo', 'MarkerSize', 12, 'MarkerFaceColor', 'y');

while ishandle(hFig)
    if exist('enc_angle_rad', 'var')
        rx = cos(enc_angle_rad);
        ry = sin(enc_angle_rad);
        set(hPoint, 'XData', rx, 'YData', ry);
    end
    drawnow limitrate
    pause(0.005)
end