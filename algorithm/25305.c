#include <stdio.h>

int	main(void)
{
	int	n,k,j,tmp;
	scanf("%d %d", &n, &k);
	int	num[n];
	for (int i = 0; i < n; i++)
		scanf("%d", &num[i]);
	for (int i = 1; i < n; i++)
	{
		tmp = num[i];
		for (j = i - 1; j >= 0; j--)
		{
			if (num[j] > tmp)
				num[j - 1] = num[j];
			else
				break;
		}
		num[j] = tmp; 
	}
	printf("%d", num[k]);
	return (0);
}