#include <stdio.h>

int age = 27;

int main(void)
{
    // do while loops always execute once before condition is checked
    do {
        printf("Age: %d\n", age);
        age++;
    } while (age > 30);

    age = 27;

    // while loops check the condition first
    while (age <=30){
        printf("Age: %d... you're getting older — sieze the moment!\n\n", age);
        age++;
    }


    // for loops
    for (int i = 0; i <=27; i++){
        printf("in the loop body, i is %d\n", i);
    };
}
