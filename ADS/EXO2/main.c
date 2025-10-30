#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*int main(void){
    srand(time(NULL));

    for (int i = 0; i < 5; i++) {
        int nombre = rand();
        printf("%d\n", nombre);
    }

     return 0;
}
*/

/*int main(void){
    int a;
    printf("0 : ");
    scanf("%d", &a);

    if(a > 3){
        printf("votre chiffre est sup que 3");
    }
    else {
        printf("votre chiffre est inf que 3");
    }
return 0;
}
*/

int main(void){
    int b;
    printf("Choisisez un nombre : ");
    scanf("%d", &b);

    srand(time(NULL));
    int nombre = rand() % 3 + 1;

    if (b == nombre) {
        printf("Vous avez le meme nombre! : %d\n", nombre);
    }
    else{
        printf("Vous n'avez pas le meme.. nombre de l'ordi: %d votre nombre: %d\n", nombre, b);
    }
    
    return 0;
}