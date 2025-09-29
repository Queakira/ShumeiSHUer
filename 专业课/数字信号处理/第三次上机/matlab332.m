Wp = 2*pi*200;  % 通带截止频率
Ws = 2*pi*100;  % 阻带截止频率
Ap = 2;         % 通带衰减
As = 15;        % 阻带衰减

[n, Wn] = buttord(Wp, Ws, Ap, As, 's');  % 计算滤波器阶数和截止频率
[b, a] = butter(n, Wn, 'high', 's');    % 设计高通滤波器
figure(1);
freqs(b,a,20000);

Wc = 2*pi*200;  % 某个特定频率
b1 = [1 0 0 0];   % 分子系数（需要确认是否正确）
a1 = [1 2*Wc 2*Wc^2 Wc^3];  % 分母系数
figure(2);
freqs(b1, a1, 2000);  % 绘制频率响应