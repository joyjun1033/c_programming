#include<stdio.h>

int main(int argc, char const *argv[])
{
   //비교 연산자
   int a=1, b=2;
   printf("%d\n", a<b); //1
   printf("%d\n", a>b); //0
   printf("%d\n", a<=b); //1
   printf("%d\n", a>=b); //0
   printf("%d\n", a==b); //0
   printf("%d\n", a!=b); //1

   //점수가 60점 이상이면 "pass", 아니면 "fail" 출력하기
   int score=90;
   printf("%s\n", score>=60 ? "pass":"fail");

   //논리 연산자
   a=0, b=1;
   printf("%d\n", !a);
   printf("%d\n", a%b);
   printf("%d\n", a||b);

   //윤년 계산(365.2422)
   //4로 나누어 떨어지고, 100으로 나누어 떨어지지 않거나 400으로 나누어 떨어지는 해가 윤년
   //윤년: 2024, 2028, 2000 / 평년: 2100
   int year=2024;
   if ((year % 4 ==0 && year % 100 != 0) || year % 400 == 0) {
      printf("%d는 윤년입니다\n", year);
   }
   else {
      printf("%d는 평년입니다\n", year);
   }

   if ((year % 4 !=0 && year % 100 == 0) || year % 400 != 0) {
      printf("%d는 평년입니다\n", year);
   }
   else {
      printf("%d는 윤년입니다\n", year);
   }

   //Short-Circuit
   a=0;
   if (a!=0&&10/a>1) {
      printf("실행됨\n");
   }
   a=1, b=2;
   if (a||b++>5) {
      printf("실행됨\n");
   }
   printf("%d\n", b);
   return 0;
}
