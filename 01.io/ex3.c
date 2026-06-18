//필드 옵션을 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
   printf("1234567890\n");
   printf("%10d\n", 123);//10칸 확보하고 123 우측 정렬
   printf("%-10d\n", 123);//10칸 확보하고 123 우측 정렬

   printf("%.2f\n", 3.14);
   printf("%10.2f\n", 3.14);
   printf("%-10.2f\n", 3.14);

   printf("%.3f\n", 3.1415);
   printf("%10s\n", "apple");
   printf("%-10s\n", "apple");
   printf("%10s\n", "가나다");
    // 한글 한글자 당 3바이트이므로 10칸 확보하면 한칸이 남음

   printf("%10s %10s %10s %10s %10s\n", "Kor", "Eng", "Math", "Tot", "Avg");
   printf("%10d %10d %10d %10d %10d\n", 83, 78, 82, 243, 81);

   printf("%05d\n", 123);
   return 0;
}
