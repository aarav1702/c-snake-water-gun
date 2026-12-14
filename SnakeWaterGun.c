#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(0));
    int player, computer = (rand() % 3);
    /* 
    0 = snake
    1 = water
    2 = gun
    */
    printf("Choose One of the following:\n0 for Snake\n1 for Water\n2 for Gun\n");
    scanf("%d", &player);
    printf("Computer has chosen %d\n", computer);

    if (player == 0 && computer == 0){
        printf("Its a Draw!\n");
    }
    else if (player == 0 && computer == 1){
        printf("You Win!\n");
    }
    else if (player == 0 && computer == 2){
        printf("You Lose!\n");
    }
    else if (player == 1 && computer == 0){
        printf("You Lose!\n");
    }
    else if (player == 1 && computer == 1){
        printf("Its a Draw!\n");
    }
    else if (player == 1 && computer == 2){
        printf("You Win!\n");
    }
    else if (player == 2 && computer == 0){
        printf("You Win!\n");
    }
    else if (player == 2 && computer == 1){
        printf("You Lose!\n");
    }
    else if (player == 2 && computer == 2){
        printf("Its a Draw!\n");
    }

    else{
        printf("Something went wrong!\n");
    }
    return 0;
}