#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(0));
    int randomNumber=(rand() % 100 ) +1;
    int guessedNUm,count=0;
    do{
        printf("Guess the number : \n");
        scanf("%d",&guessedNUm);
        if(guessedNUm>randomNumber)
            {
                printf("lower Number please \n");
            }
        else{
            printf("Higher number please \n");
        }
        count++;

    }while(guessedNUm!=randomNumber);
    printf("You gussed the number in %d chance",count);

    return 0;

}