#include<stdio.h>
 int main()
 {
 int nota[20], *ip;
 /* inicializa ip com endereço de nota[0] */
 ip = nota; 
printf("%p\n", nota);
 printf("%p\n", ip+1);
 printf("%p\n", &nota[1]);
 }