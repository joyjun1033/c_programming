//5.  반목문 - for문
#include <stdio.h>

int main(int argc, char const *argv[])
{
   //구구단 출력
   for (int i=2; i<=9; i++) {
      for (int j=1; j<=9; j++) {
         printf("%d * %d = %d\n", i, j, i*j);
      }
   }

   //각 자릿수의 합 출력
   int num, nun, sum = 0;
   printf("숫자 입력 => ");
   scanf("%d", &num);
   for(; num > 0; num/=10) {
      sum += num % 10;
   }
   printf("%d", sum);

   //별표 삼각형 출력1
   for(int i=0; i<6; i++) {
      for(int j=0; j<i; j++) {
         printf("*");
      }
      printf("\n");
   }
   printf("\n");
   //별표 삼각형 출력2
    for(int i=1; i<=5; i++) {
      for(int j=5; i<=j; j--) {
         printf("*");
      }
      //for(int j=1; j<=(n+1-i); j++)
      printf("\n");
   }

   //별표 삼각형 출력3
   for(int i=1; i<=5; i++) {
      for(int j=5-i; j>0; j--) {
         printf(" ");
      }
      for(int j=1; j<=i; j++) {
         printf("*");
      }
      printf("\n");
   }

   //정삼각형 출력하기(숙제)
   for(int i=1; i<=5; i++) {
      for(int j=5-i; j>0; j--) {
         printf(" ");
      }
      for(int j=1; j<=i*2-1; j++) {
         printf("*");
      }
   }
   return 0;
}