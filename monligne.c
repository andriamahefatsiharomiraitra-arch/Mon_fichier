#include<stdio.h>
#include<stdlib.h>
void recup(int *n);
int ligne(int *n);

void recup(int *n)
{
  printf("la valeur de n= ");
  scanf("%d", n);
}
 
 int ligne(int *n)
{
  int i;
  char a[100];
  FILE *f;
  f=fopen("test.txt","r");
  if(f == NULL)
  {
    printf("Erreur d'ouverture\n");
    exit(1);
  }
  for(i=1;i<*n;i++)
  {
    while (fgets(a,sizeof(a),f) != NULL)
    {
      if(i%*n==0)
      {
        printf("%s",a);
      }
      i++;
    }
    fclose(f);
  }
}

int main()
{
  int n;
  recup(&n);
  ligne(&n);
  return 0;
}








