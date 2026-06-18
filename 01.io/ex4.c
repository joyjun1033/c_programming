//자료형
#include<stdio.h>
#include <limits.h>
#include <float.h>
#include <stdbool.h>

int main(int argc, char const *argv[])
{
   printf("%-05d\n", 123); //12300으로 오해할 수 있으므로 123으로 출력됨
   //기본 자료형: 정수형, 실수형, 문자형
   //1. 정수형 : char(문자 하나, 정수 하나), short, int(기본), long, long long
   //자료형 크기
   printf("%d, %d\n", sizeof(short), sizeof(unsigned short));
   printf("%d, %d\n", sizeof(int), sizeof(unsigned int));
   printf("%d, %d\n", sizeof(long), sizeof(unsigned long));
   printf("%d, %d\n", sizeof(long long), sizeof(unsigned long long));

   //값의 범위
   printf("%d ~ %d\n", SHRT_MIN, SHRT_MAX);
   printf("%d ~ %d\n", INT_MIN, INT_MAX);
   printf("%u\n", UINT_MAX);

   printf("%lld ~ %lld\n", LLONG_MIN, LLONG_MAX);
   printf("%llu\n", ULLONG_MAX);

   //실수형: float, double(기본), long double
   float f;
   double d;
   long double ld;

   printf("%d, %d, %d\n", sizeof(f), sizeof(d), sizeof(ld));
   printf("%e, %e\n", -FLT_MAX, FLT_MAX);

   //유효 자릿수
   printf("%d, %d, %d\n", FLT_DIG, DBL_DIG, LDBL_DIG);

   float f2=1.23456;
   printf("%.10f\n", f2);

   f2=123456789.0;
   printf("%.0f\n", f2);

   float sum = 0;
   for(int i=0; i<10; i++) {
      sum = sum + 0.1f;
   }
   printf("%.10f\n", sum);

   // 3. 문자형: char
   printf("%d\n", sizeof(char));
   printf("%d ~ %d\n", CHAR_MIN, CHAR_MAX);
   printf("%d\n", UCHAR_MAX);
   
   //논리형은 없음
   printf("%d\n", 10<20);
   printf("%d\n", 10>20);

   // C99, bool type 지원
   bool b = true;
   printf("%d\n", b);

   //오버플로우
   char c = 127;
   c=c+1;
   printf("%d\n", c);

   c=-128;
   c=c-1;
   printf("%d\n", c); //언더플로우라고도 함
   return 0;
}
