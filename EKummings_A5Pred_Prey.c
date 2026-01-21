#include <stdio.h>
#include <stdlib.h>

int main(int argc, char **argv){

//if(argc != 2 ){
//	fprintf(stderr, "Usage: %s TimeLength\n", argv[0]);
//	return 0;
//}
//int time = atoi(argv[1]);

int time = 10000;
float dt=0.01;
float T=50;
float a=1.0;
float tau = 0.5;
float mu = 0.01;
float N = 5000;
float r1 = 2500.0/N;
float r2 = 1000.0/N;
float f1 = 500.0/N;
float f2 = 2500.0/N;
float sigma = 3.1;
float dr1,dr2,df1,df2;



for (int t = 0; t <= time; t++) {
	dr1 = (a*r1)-(0.5*r1*r1)- ((sigma*r1*f1)/(1.0 + sigma*tau*r1)) + (mu*(r2 - r1));
	df1 = -f1 + ((sigma*r1*f1)/(1.0 + sigma*tau*r1)) + (mu*(f2 - f1));
	dr2 = (a*r2)-(0.5*r2*r2)- ((sigma*r2*f2)/(1.0 + sigma*tau*r2)) + (mu*(r1 - r2));
	df2 = -f2 + ((sigma*r2*f2)/(1.0 + sigma*tau*r2)) + (mu*(f1 - f2));

	r1 += (dt*dr1);
	f1 += (dt*df1);
	r2 += (dt*dr2);
	f2 += (dt*df2);

printf("%d %f %f %f %f\n", t, r1, f1, r2, f2);
	}
    return 0;
}
