N1=128;N2=512;
ws=100;w1=10;w2=12;
fs=ws/(2*pi);
n1=0:N1-1;n2=0:N2-1;
xn1=exp(-n1/10).*(cos(w1/ws*n1)+cos(w2/ws*n1));%128 点有效 x(n)数据%在 128 点有效数据不补零情况下的分辨率演示
xk11=fft(xn1,N1);
mxk11=abs(xk11(1:N1/2));
figure(1);
subplot(211);plot(n1,xn1);
xlabel('n');title('x(n)0<=n<=127');axis([0,128,-3,3]);
k1=(0:N1/2-1)*fs/N1;
subplot(212);
plot(k1,mxk11);
xlabel('频率 单位 rad/s');title('X1(k)的幅度谱');
%在 128 点有效数据且补零至512 点情况下分辨率演示
xn2=[xn1,zeros(1,N2-N1)];
xk12=fft(xn2,N2);
mxk12=abs(xk12(1:N2/2));
figure(2);
subplot(211);plot(n2,xn2);
xlabel('n');title('x(n)0<=n<=511');axis([0,512,-3,3]);k2=(0:N2/2-1)*fs/N2;
subplot(212);
plot(k2,mxk12);
xlabel('频率 单位 Hz');title('X1(k)补零后的幅度谱');
%%在 512 点有效数据下分辨率演示
xn3=exp(-n2/10).*(cos(w1/ws*n2)+cos(w2/ws*n2));;%512 点有效 x(n)数据
xk2=fft(xn3,N2);
mxk3=abs(xk2(1:N2/2));
figure(3);
subplot(211);plot(n2,xn3);xlabel('n');title('x(n)0<=n<=511');axis([0,512,-3,3]);k3=(0:N2/2-1)*fs/N2;
subplot(212);plot(k3,mxk3);xlabel('频率 单位 rad/s');title('512 点有效数据的幅度谱');