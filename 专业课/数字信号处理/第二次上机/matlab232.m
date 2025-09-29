N=10;n=[0:1:N-1];
xk=[3,ones(1,9)];
k=[0:1:N-1];
WN=exp(j*2* pi/N);
nk=n'*k;
WNnk = WN.^ nk;
xn=xk* WNnk/N;
subplot(211);stem(k,abs(xk));xlabel('k');ylabel('|X(k)');
subplot(212);stem(n,xn);xlabel('n');ylabel('x(n)');