#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

char menu[][200] = {"Welcome to the Program you have an option of games in which you can play, pick your option" ,
                    "Options: \n 1 = Calculator Game\n 2 = Rock, Paper, Scissors\n 3 = Guessing Game\n 4 = Ceasar Cipher\n 5= Exit Code\n"};

int main(void){
  

    srand(time(NULL));
    bool isGameOn = true;
    int choice;

    printf("%s \n", menu[0]);
    printf("%s", menu[1]);
  
    scanf("%d", &choice);
 
        switch(choice){
        case 1:
        printf("Calculator Game\n");
       
        int points;

        for(int i = 0; i < 5; i++){

         int min = 0;
         int max = 100;
         int x = (rand() % (max - min + 1)) + min;
         int y = (rand() % (max - min + 1)) + min;
         int answer;
         int points;
         int correct = x + y;

        printf("%d + %d = ", x, y);
        scanf("%d", &answer);

        if(answer == correct)
        {
            printf("WOW!!\n");
        } else {
            printf("NOPE\n");
        }
        }
        break;

        case 2:
        printf("Rock, Paper Scissors\n");
        break;
        case 3:
        printf("Guessing Game");
        break;
        case 4:
        printf("Ceasar Cipher");
        break;
        case 5:
        printf("Goodbye");
        isGameOn = false;
        break;
        default:
        printf("Invalid choice\n");
        break;
    }
    
    return 0;
}