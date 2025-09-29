b=[0 0 1]; a =[1 1 1] ;
figure(1);
freqs(b,a,10000);
[b1,a1]=impinvar(b,a,1/0.05);
figure(2);
freqz(b1,a1);
[b2,a2]= impinvar(b,a,1/0.3);
figure(3);
freqz(b2,a2);