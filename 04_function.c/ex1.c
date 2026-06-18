#include <stdio.h>
#include "myheader.h"
#include <ctype.h>

int main(int argc, char const *argv[])
{
   //사칙연산 함수
   printf("%d\n", add(5, 2));
   printf("%d\n", sub(5, 2));
   printf("%d\n", mul(5, 2));
   printf("%.1lf\n", div(5, 2));

   //입력된 문자가 알파벳인지, 숫자인지 판별
   char c;
   printf("문자 입력 => ");
   scanf("%c", &c);

   if (is_alpha(c)) printf("알파벳");
   else if(is_number(c)) printf("숫자");
   else printf("기타 문자");

    if (isalpha(c)) printf("알파벳");
   else if(isdigit(c)) printf("숫자");
   else printf("기타 문자");
   return 0;
}
int add(int a, int b) {
   int sum1=0;
   sum1=a+b;
   return sum1;
}
int sub(int a, int b) {
   int sum2=0;
   sum2=a-b;
   return sum2;
}
int mul(int a, int b) {
   int sum3=0;
   sum3=a*b;
   return sum3;
}
double div(int a, int b) {
   double sum4=0;
   sum4=(double)a/b;
   return sum4;
}

int is_alpha(char c) {
   if(('a'<=c && c<='z') || ('A'<=c && c<='Z')) return 1;
   return 0;
}
int is_number(char c) {
   if('0'<=c && c<='9') return 1;
   else return 0;
}