#include <stdio.h>

int main() {
	int n, i, j, s[5][5];
	scanf("%d", &n);
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
			{
				scanf("%d", &s[i][j]);
			}
		
	}
	for(i=0;i<n;i++)
		{
			for(j=0;j<n;j++)
				{
					printf("%d ", s[j][i]);
				}
			printf("\n");
		}
	
	return 0;
}
