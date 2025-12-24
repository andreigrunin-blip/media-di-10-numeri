#include <stdio.h>
int main()
{
	int i, n;
	int somma=0;
	float media=0.0;
	for (i=1;i<=10;i++)
	{
		printf("Numero-%d: ", i);
		scanf("%d", &n);
		somma+=n;
	}
	media=(float)somma/n;
	printf("La media di 10 numeri naturali e: %f \n", media);
	return 0;
}
