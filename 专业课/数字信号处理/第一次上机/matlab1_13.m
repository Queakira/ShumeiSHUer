num = [1 0];
a=[1-10/3 1];
b=[1];
n=0:20;
x=(n==0);
h=filter(b,a,x);
stem(n,h, 'filled' );
disp('µ¥Î»Âö³åÏìÓ¦');
disp(h)