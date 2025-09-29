b=[1 1.25 -2.75 -2.75 1.25 1];
a=[1];
figure(1)
zplane(b,a);
figure(2);
OMEGA=-pi:pi/100:pi;
H=freqz(b,a,OMEGA);
subplot(2,1,1),plot(OMEGA,abs(H));
subplot(2,1,2),plot(OMEGA,180/pi*unwrap(angle(H)));