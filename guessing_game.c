#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int random , guess;
    int no_of_guesses=0;
    srand(time(NULL));

    printf("welcome to the NUMBER GUESSING GAME");

    random=rand()%100+1;// rand() will generate very big number
    do{
        no_of_guesses++;
        printf("\n please enter ur number bw (1-100) :");
        scanf("%d", &guess);
        if(guess>random){
            printf("guess smaller number");

        }
        else if (guess<random){
            printf("guess larger number");
        }

        else{
            printf("\ncongratulations your guess is correct, u guessed it in %d attempts",no_of_guesses);

        }

    }while(guess!=random );

    printf("\nthank u for playing");
    printf("\nmade by Kayab6");

}


/* the main thing to learn from this was the random generation part 

To understand srand(time(NULL));, we have to look at how computers generate "random" numbers.

Computers cannot actually think of a purely random number on their own. Instead, they use a mathematical formula to generate a sequence of numbers that look random. This is called a Pseudo-Random Number Generator (PRNG).

Here is the breakdown of what that specific line of code is doing, piece by piece.

1. What is rand() doing behind the scenes?
Every time you call rand(), it takes a starting number—called a seed—plugs it into a formula, and spits out a "random" number. It then uses that result as the seed for the next number.

If you don't change the starting seed, the formula will spit out the exact same sequence of numbers every single time you open the game. If the first number generated is 42, it will always be 42 the next time you start the program. This makes your game completely predictable.

2. Enter srand() (Seed Random)
The srand() function allows you to manually set that starting seed.

If you write srand(5);, the formula starts with 5.

However, if you hardcode a number like 5, the game will still behave exactly the same way every time you boot it up. We need a seed that changes constantly.

3. Enter time(NULL) (The Perfect Seed)
To get a different seed every single time the program starts, we use time.

The time(NULL) function (from the <time.h> library) returns the Epoch time—which is the total number of seconds that have passed since January 1, 1970.

Because time never stops moving forward, this number is different every single second*/
