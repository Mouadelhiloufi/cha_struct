#include <stdio.h>
#include <stdlib.h>
#include<string.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char nom[10],prenom[10];
    printf("veuillez entrer le nom\t");
    scanf("%s",nom);
    printf("veuillez entrer le prenom\t");
    scanf("%s",prenom);
    strcat(nom, prenom);
    printf("%s",nom);
	return 0;
}