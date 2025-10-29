#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(){
    int random = 0;
    int guess = 0;
    int attempts = 0;

    srand(time(0));
    random = rand() % 100 + 1;


    do
    {
    printf("\nguess the number: ");
    scanf("%d" , &guess);

    attempts++;

     if (guess<random)
    {
        printf("higher number please");
    }else if (guess>random)
    {
        printf("lower number please");
    }else{
        printf("correct! you guessed in %d attempts" , attempts);
    }
    
    } while (guess != random);

    return 0;
    
    
}