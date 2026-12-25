#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    // string
    char *msg = "I refuse to become an idiot";
    printf("%s\n", msg);

    // single char
    char letter = 'a';
    printf("%c\n", letter);

    // boolean
    bool learning = true;
    printf("%s: %s\n", "I will use my mind", learning == true ? "true" : "false");

    // sizeof operator
    // evaluates to the size in bytes of the *type* of value
    // ** sizeof is a complie-time operator, NOT a funcition which executes at run-time **
    int smallNum = 5;
    int bigNum = 5555;
    // both print 4 — number of bytes used to store an int type
    printf("small num %d is %zu bytes \nbig num %d is %zu bytes \n", smallNum, sizeof(smallNum), bigNum, sizeof(bigNum)); 

    long biggerNum = 555555555;
    printf("this even bigger num %ld is a long type which requires %zu bytes \n", biggerNum, sizeof(biggerNum));
    
    // sizeof can operate directly on types themself
    printf("size in bytes of an int: %zu bytes\n ", sizeof(int));
    printf("size in bytes of a single char: %zu bytes\n", sizeof(char));
}