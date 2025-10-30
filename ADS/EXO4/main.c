#include <stdio.h>
#include <string.h>

/*int main(void) {
    char name[] = "Karim";
    printf("Hello, %s!\n", name);
    return 0;
}
*/

/*
int main(void){
    char name[100];
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    printf("\nYour name is %s\n", name);

    return 0;
}
*/

/*
int main(void){
    char sentence[100];
    printf("Dis moi ce que tu veux: ");
    fgets(sentence, sizeof(sentence), stdin);
    printf("\n Tu m'as dit ca: %s\n", sentence);

    return 0;
}
*/

int main(void) {
    char str1[20] = "Hello";
    char str2[] = "World";

    strcat(str1, " ");      // add a space
    strcat(str1, str2);     // join "World"
    printf("%s\n", str1);   // prints "Hello World"

    printf("Length: %lu\n", strlen(str1));  // print string length

    return 0;
}