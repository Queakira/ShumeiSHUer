N=10;n=0:N-1;
xn=[1,zeros(1,4),2,zeros(1,4)];
k=0:N-1;
WN=exp(-j*2*pi/N);
nk=n'*k;
WNnk1 = WN.^nk;
WNnk2=WNnk1^(-1);
xk=xn*WNnk1;
figure(1)
subplot(211);
stem(n,xn);xlabel('n');ylabel('x(n)');title('(1)');
subplot(212);
stem(k,xk);xlabel( 'k');ylabel( 'X(k)');
yk=(WN.^(-2*k)).*xk;
yn=yk*WNnk2;
y=yk*WNnk2;
figure(2)
subplot(211);
stem(n,yn);xlabel('n');ylabel('y(n)');title('(2)');
yn=(WN.^(3*n)).*xn;
yk= yn * WNnk1;
subplot(212);
stem(k,yk);xlabel('k');ylabel('Y(k)');title('(3)');