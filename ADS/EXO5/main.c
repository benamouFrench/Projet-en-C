#include <stdio.h>

/*
int main(void){
    int nombres[5] = {10, 52, 14, 33, 7};
    for (int i = 0; i < 5; i++){
        printf("nombres[%d] = %d\n", i+1, nombres[i]);
    }

    return 0;
}*/

int main(void) {
    int notes[5];
    float moyenne;
    int somme = 0;
    int taille = sizeof(notes) / sizeof(notes[0]);

    for (int i = 0; i < 5; i++) {
        printf("Entrez la note %d : ", i + 1);
        scanf("%d", &notes[i]); 
    }

    printf("\nLes notes sont : ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", notes[i]);
    }

    printf("\nLes notes sup a 10 : ");
    for (int i = 0; i < 5; i++) {
        if (notes[i] >= 10){
            printf("%d ", notes[i]);
        }
    }

    
    for (int i = 0; i < 5; i++) {
        somme += notes[i];
    }

    moyenne = (float)somme / taille;

    printf("\nLa moyenne est : %.2f\n", moyenne);

    return 0;
}