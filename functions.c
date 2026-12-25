#include <stdio.h>

// important to note: when function with parameters is called, the arguments passed are COPIED into the parameters
// function does not modify the value of the arguments themself
// e.g.
int i = 0;

int incrementBy3(int num){
    num+=3;
    return num;
}

int incrementBy4(int num); // prototype: declare function signature ahead of it's definition so the complier is aware 

int main(void)
{
    int result = incrementBy3(i);
    int resultFromPrototypeDeclaredFn = incrementBy4(i);

    printf("return val of the function %d\n", result);
    printf("i is %d\n", i); // prints 0, because original value was never mutated, a copy was made and used by the funciton

}

int incrementBy4(int num){
    num +=4;
    return num;
}