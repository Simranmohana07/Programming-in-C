#include <stdio.h>
int main()
{
	int i, n;
	int arr[10];
	int positivesum = 0, negativesum = 0;
	scanf("%d", &n);

	for (i=0; i < n; i++){
	scanf("%d", &arr[i]);
	if(arr[i]>0)
		positivesum = positivesum + arr[i];
	else 
		negativesum = negativesum + arr[i];
	}
	printf("%d\n", positivesum);
	printf("%d\n",negativesum);

}