#include <stdio.h>
#include <math.h>
int main()
{
	int i, num;
	float Mean, Variance=0, Deviation;
	float sum=0;
	float k[5];
	printf("Enter the number of values: ");
	scanf("%d", &num);
	printf("Enter values : ");
	for(i=0;i<num;i++){
		scanf("%f", &k[i]);
		sum = sum+k[i];
	}
	Mean = sum/num;
	printf("Mean = %.2f\n", Mean);
	for(i=0;i<num;i++){
		Variance = Variance + ((k[i]-Mean)*(k[i]-Mean))/num;
	}
	printf("Variance = %.2f\n", Variance);
	Deviation= sqrt(Variance);
	printf("Deviation = %.2f\n", Deviation);
}