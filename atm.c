#include <stdio.h>

int main() 
{
 int setpass, balance;
 char setuser[50];
 printf("Welcome to Jonathan bank ATM \n");
 
 printf("set user:");
 scanf("%49s", setuser); 
 printf("Hello %s", setuser);
  

 printf("set pass:");
 scanf("%d", &setpass);

 balance = 200; 
 printf("Current balance: +%d\n", balance);
 printf("Memory adress: %p\n", &balance);
 printf("Size: %zu\n", sizeof(balance));
 return 0; 
}
