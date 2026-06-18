//1. 1차원 배열
#include <stdio.h>

#define SIZE 5

int main(int argc, char const *argv[])
{
   //배열 선언
   char arr[5];
   int arr2[5];
   double arr3[5];

   printf("%d\n", sizeof(arr));  //1 * 5 = 5
   printf("%d\n", sizeof(arr2)); //4 * 5 = 20
   printf("%d\n", sizeof(arr3)); //8 * 5 = 40

   //배열 초기화
   int num[5] = {1,2,3,4,5};

   int len = sizeof(num) / sizeof(int);
   for(int i=0; i<5; i++) {
      printf("%d ", num[i]);
   }
   printf("\n");

   //5 4 3 2 1 출력하기 (역순)
   for(int i = len - 1; i>=0; i--) {
      printf("%d ", num[i]);
   }
   printf("\n");

   //배열명은 첫번째 배열요소의 시작 주소값
   printf("%p\n", num);
   printf("%p\n", num[0]);
   //num=10;

   //배열명에 +, - 연산을 하면 자료형의 크기만큼 연산이 일어남
   printf("%p\n", num + 1);
   printf("%p\n", num - 1);
   num[1]=10;
   //num[-1]=10;

   //5명 플밍 점수를 입력받아 평균 계산하기
   int score[SIZE];
   int sum = 0;
   for(int i=0; i<SIZE; i++) {
      scanf("%d", &score[i]);
      sum += score[i];
   }
   printf("평균: %.2f\n", (double)sum/SIZE);


   return 0;
}
