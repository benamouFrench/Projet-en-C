#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX_TRY 4
#define MASTER_PASSWORD "LTD4"

bool authenticate();
void print_all_password();
void add_password();
void modify_password();



int main(){

    if (!authenticate())   
        return 0;

    int run = true;
    while (run)
    {
        printf("\n1. read list of password\n");
        printf("2. add password\n");
        printf("3. modify password\n");
        printf("4. exit\n");
        printf(">> ");

        int choice;
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            print_all_password();
            break;
        case 2:
            add_password();
            break;
        case 3:

            break;

        case 4:
            run = false;
            break;
        
        default:
            printf("wrong entry, try again...");
            break;
        }
        
        
    }


}

bool authenticate() {
    char master[256];
    for (int try = 0; try < MAX_TRY; try++)
    {   
        printf("Enter the master password: \n"); 
        scanf("%s", &master);
        if (strcmp(master, MASTER_PASSWORD) == 0)
        {
            return true;
        }
        else if (try < MAX_TRY - 1)
        {
            printf("Wrong password\n");
        }
        else 
        {
            printf("max amount of try, bye!");
            return false;
        }            
    }
}


void print_all_password() {
    FILE *f = fopen("password.txt", "r");
    if (f == NULL) {
        printf("\nfopen");
        return;
    }
    int index = 0;
    char texte[256];
    printf("\nList: \n\n");
    while (fgets(texte, sizeof texte, f) != NULL) {
        index++;
        printf("%d - %s", index, texte);
    }
    
    if (ferror(f)) {
        perror("read error\n");
    }

    fclose(f);

    int c;

    while ((c = getchar()) != '\n' && c != EOF); // vider le buffer
    printf("\nPress enter to go back to the menu... ");
    getchar();
        
}

void add_password() {
    FILE *f = fopen("password.txt", "a");
    if (f == NULL) {
        perror("fopen");
        return;
    }

    char texte[256];

    printf("Enter the new password: \n>> ");

    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    if (fgets(texte, sizeof(texte), stdin) == NULL) {
        printf("Erreur de lecture.\n");
        fclose(f);
        return;
    }

    texte[strcspn(texte, "\n")] = 0; // retire le \n

    fputs(texte, f);
    fputs("\n", f);

    fclose(f);

    printf("password added\n");
}

void modify_password() {

    print_all_password();
    printf("Select the password you wish to modify \n");
    printf(">> ");
    

    FILE *f = fopen("password.txt", "wa");
    if(f == NULL) {
        perror("fopen");
        return;
    }

    
    


}

