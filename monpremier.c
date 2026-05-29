#include<stdio.h>
#include<stdlib.h>
// Fonction hijerena raha nombre premier
int premier(int n);
void result(int n);

int premier(int n)
{
  int i;
  if (n<2)
  {
    return(0);
  }
  for (i=2;i<n;i++)
  {
    if (n%i==0)
    {
      return (0);
    }
  }
  return 1;
}
//Fonction mampiseo 50 nombre premier
void result(int n)
{
FILE *nbpremier;
nbpremier = fopen("test.txt","w");
if(premier == NULL)
{ 
  printf("erreur\n");
}

  int compteur=0;
  int nombre=2;
  while (compteur<50)
  {
    if(premier(nombre) == 1)
    { 
      fprintf(nbpremier,"%d\n",nombre);
      compteur++;
    }
    nombre++;
  }
}
int main()
{
	int n;
    result(n);
  
  return 0;
}

