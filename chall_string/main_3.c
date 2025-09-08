#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	char name[50];
    int c=0;
    printf("veuillez entrer le nom\t");
    scanf("%s",name);
    while(name[c] != '\0'){
        c++;
    }
    printf("%d",c);
	return 0;
}