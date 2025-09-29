Wp=30;Ws=50;Ap=1;As=50;Fs=200;
[n,Wn]=buttord(Wp/(Fs/2),Ws/(Fs/2),Ap,As);
nb=n;na=n+10;
figure(1);
maxflat(nb,na,Wp/(Fs/2),'plots');
[b,a]= maxflat(nb,na,Wn);
figure(2);
freqz(b,a);