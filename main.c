#include <stdio.h>
#include <stdlib.h>
const float G=9.81;
float m,P;

int main()
{
    printf("entrez la masse du corps en kg \nm = ");
    scanf("%f",&m);
    system("cls");
    P=m*G;
    printf("le poid du corps de masse %.2f kg est P=%.2f newton",m,P);
    return 0;
}
