#include <stdio.h>
#include <stdlib.h>
float somme (float *a, float *b);
void recup (float *a, float *b);
void result (float *a, float *b);

void recup (float *a, float *b)
{
	printf("a= ");
	scanf("%f", a);
	printf("b= ");
	scanf("%f", b);
}

float somme (float *a, float *b)
{
	float s;
	s= *a + *b;
	return s;
}

void result(float *a, float *b)
{
	FILE *addition;
	addition = fopen ("test.txt","w+");
	if (addition == NULL)
	{ 
		printf("erreur d'ouverture\n");
	exit (0);
	}
	fprintf(addition,"la somme est:%.2f\n",somme(a,b));
}
	
int main()
{
	float a,b;
	recup(&a,&b);
	somme(&a,&b);
	result(&a,&b);
	return(0);
}
