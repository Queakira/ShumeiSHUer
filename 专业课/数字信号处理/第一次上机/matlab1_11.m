N=10;
b=[1 zeros(1,N-1) 1];
a=[1 zeros(1,N)];
OMEGA=0:pi/150:2*pi;
H=freqz(b,a,OMEGA);
plot(OMEGA,abs(H));