#include <stdio.h>

int increment(int *p);

int main(void){
  int i = 27;
  // * operator is used to declare pointer variable, must still include type of value stored in that memory address. In this case, it's an int
  // & is address-of operator, so this is assigning the pointer p to the address of the int i
  int *p = &i;
  
  // print num and address of num
  printf("value of int i is %d\n", i);

  /*  
  notice the size of the int is 4 bytes
  but the size of the *address of that int is 8 bytes 
  because any memory address on this system (i.e. my mac) takes up 64 bits (8 bytes)
  printf truncates the leading 0s in address, so you will see a hexadecimal value that may appear to be be fewer than 64 bits, but is in fact just being truncated when printed
  */
  printf("size of int i is %zu bytes \n", sizeof(int));

  printf("address of first byte of int i is %p\n", p);
  // we are taking up 8 bytes in memory when we declare the p pointer above
  // the int itself is only 4 bytes, but we take up additional memory by choosing to store the address of that in the program we write
  printf("size of memory address (the pointer variable p) is %zu bytes\n", sizeof(p));
  
  // "de-reference" pointers also using the * operator to resolve the value stored at that address
  printf("The value at pointer p is %d\n", *p);


  /*
  Passing pointers as function arguments offers the following utility: Though functions make an in memory copy of arguments they receive (don't directly mutate their arguments), we can still mutate a value existing outside of the function's memory by passing a pointer to that value. Function will copy the pointer variable, but is still contains the same memory address. Therefore we can access and mutate the underlying value at that address.
  */

  increment(p);
  printf("after calling increment with a pointer reference to i, the value of i is now %d\n", i);
}

int increment(int *p){
  *p = *p+1;
  return *p; 
};