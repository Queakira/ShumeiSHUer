a=1/2;
N=20;
n=0:N-1;
c=[1];
d=[1 -a];
x=ones(1,N);
y=filter(c,d,x);
stem(n,y);
ylabel('y(n)');