// Jeu du nombre mystère
//L’ordinateur choisit un nombre aléatoire, tu dois le deviner.

# include <stdio.h>
# include <time.h>
# include <stdlib.h>

int mystere;
int guess;
int try = 0;
int replay = 1;
int max;


int main(void){
    srand(time(NULL));


    while(replay == 1){

        printf("Choose the max number : ");
        scanf("%d", &max);
        mystere = rand() % max + 1;

        printf("Guess the number between 1 and %d in less than 5 try: ", max);
        scanf("%d", &guess);
        
                while (guess != mystere && try != 4)
                {   
                    int max_try = 4;
                    int try_left = max_try - try;
                    if (guess < mystere)
                        printf("Higher!\n");
                    else 
                        printf("Lower!\n");
                    printf("%d try left!! Try again : ", try_left);
                    scanf("%d", &guess);
                    try++;
                }

                if (guess == mystere){
                printf("Congrats you have found the right number! The number was: %d!\n", mystere);
                printf("You had %d amount of try\n", try);
                }
                else{
                printf("You have reached the max amount of try.. the number was %d ... BYEBYE!\n", mystere);
                }
                
                printf("\nPlay again? 1= yes, 0 = no : ");
                scanf("%d", &replay);
                try = 0;
            }   
    printf("\nThanks for playing!\n");            
    return 0;
}



