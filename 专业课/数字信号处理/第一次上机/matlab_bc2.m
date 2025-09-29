% 参数设置
Fs = 1000; % 采样频率
t = 0:1/Fs:1-1/Fs; % 时间向量
N = length(t); % 信号长度
L1 = 50; % 第一个周期平均的长度
L2 = 200; % 第二个周期平均的长度

% 原始信号s(n)
s = sin(2*pi*50*t); % 50Hz的正弦波

% 生成随机噪声信号，均匀分布[-4,4]
noise = -4 + (4-(-4))*(rand(1,N)); % 均匀分布[-4,4]

% 叠加噪声的信号
s_noise = s + noise;

% 周期平均去噪处理
s_avg1 = zeros(1, N);
s_avg2 = zeros(1, N);
for i = 1:N
    idx1 = mod(i-1, L1) + 1;
    idx2 = mod(i-1, L2) + 1;
    if idx1 == 1
        s_avg1(i) = mean(s_noise(1:i));
    else
        s_avg1(i) = mean(s_noise(idx1-idx1+L1:i));
    end
    if idx2 == 1
        s_avg2(i) = mean(s_noise(1:i));
    else
        s_avg2(i) = mean(s_noise(idx2-idx2+L2:i));
    end
end

% 绘制原始信号、噪声信号和去噪后的信号
figure;
subplot(3,1,1);
plot(t, s);
title('Original Signal s(n)');
xlabel('Time (s)');
ylabel('Amplitude');

subplot(3,1,2);
plot(t, s_noise);
title('Signal with Noise');
xlabel('Time (s)');
ylabel('Amplitude');

subplot(3,1,3);
plot(t, s_avg1, 'r', t, s_avg2, 'g');
legend('L=50', 'L=200');
title('Denoised Signal after Averaging');
xlabel('Time (s)');
ylabel('Amplitude');