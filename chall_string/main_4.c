#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char nom[30],nom_2[30];
    printf("veuillez entrer le premier nom\t");
    scanf("%s",nom);
    printf("veuillez entrer le deuxieme nom\t");
    scanf("%s",nom_2);
    if (strcmp(nom,nom_2)==0){
        printf("les deux noms sont egales");
    }
    else 
    printf("les deux noms sont differents");
	return 0;
}