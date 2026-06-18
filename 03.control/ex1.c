// 1. 조건문 - if문
#include <stdio.h>

int main(int argc, char const *argv[])
{
   int n = 3;

   if (n > 1 && n < 5)
   {
      printf("출력됨\n");
   }

   if (n % 2 == 0)
   {
      printf("짝수\n");
   }
   else
   {
      printf("홀수\n");
   }

   int a=10, b=20;
   if (a>b) {
      printf("%d\n", a);
   }
   else if (a<b) {
      printf("%d\n", b);
   }
   else {
      printf("같은 값\n");
   }

   int score=90;
   char grade;
   if (score>=90) {
      grade='A';
      printf("%d점 -> %c등급\n", score, grade);
   }
   else if (score>=80) {
      grade='B';
      printf("%d점 -> %c등급\n", score, grade);
   }
   else if (score>=70) {
      grade='C';
      printf("%d점 -> %c등급\n", score, grade);
   }
   else if (score>=60) {
      grade='D';
      printf("%d점 -> %c등급\n", score, grade);
   }
   else {
      grade='F';
      printf("%d점 -> %c등급\n", score, grade);
   }
   return 0;
}
