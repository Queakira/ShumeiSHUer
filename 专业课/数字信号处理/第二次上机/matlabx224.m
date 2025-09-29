% MATLAB代码：计算y(n)的16点DFT并绘制图形

% 定义X(k)的长度为8的DFT
Xk = [1, 0.8, 0.5, 0.3, 0, 0.3, 0.5, 0.8];

% 计算x(n)，即X(k)的逆DFT
xn = ifft(Xk);

% 初始化长度为16的序列y(n)，所有元素初始为0
yn = zeros(1, 16);

% 根据给定条件填充y(n)
for n = 1:16
    if mod(n, 2) == 0 % 只对偶数n进行操作
        yn(n) = xn(n/2);
    end
end

% 计算y(n)的16点DFT
Yk = fft(yn, 16);

% 绘制y(n)的图形
figure;
stem(0:15, yn, 'filled');
title('Sequence y(n)');
xlabel('n');
ylabel('y(n)');

% 绘制Y(k)的幅度图形
figure;
stem(0:15, abs(Yk), 'filled');
title('16-point DFT Magnitude of y(n)');
xlabel('k');
ylabel('|Y(k)|');