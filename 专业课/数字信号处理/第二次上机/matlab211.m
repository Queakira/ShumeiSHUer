N=8;n=[0:1:N-1];
xn=0.5.^n;
figure(1);stem(n,xn);title('序列 x(n)');xlabel('n');ylabel('x(n)');
w=[0:800]*4*pi/800;
X=xn*exp(- j *(n'*w));
figure(2);
subplot(211);plot(w/pi, abs(X));xlabel( '\omega' ) ;ylabel('[X(e ^{j\omega})|');title( 'DrFT 幅度谱');
subplot(212);plot(w/pi,angle(X));xlabel( '\omega' ); ylabel( 'arg[X(e ^ {j\omega} ) ]'); title( 'DrET 相位谱');