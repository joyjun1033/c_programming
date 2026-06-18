//6. 2차원 문자배열
#include<stdio.h>
#include<string.h>
void bubble_sort(int num[], int n);
void print_sort(int num[], int n);
void print_sort2(char name[][20], int n);
void bubble_sort2(char name[][20], int n);

int main(int argc, char const *argv[])
{
   char fruits[3][7] = {"apple", "banana", "kiwi"};

   for(int i=0; i<3; i++) {
      puts(fruits[i]);
   }

   //오늘의 급식 메뉴 (밥, 국, 반찬, 디저트)
   char menu[4][100];
   // 칼슘 찹쌀밥
   // 건새우 아욱국
   // 흑돼지 함박 스테이크
   // 꿀자몽 블랙티

   // printf("< 오늘의 메뉴 입력 >\n");
   // for (int i=0; i<4; i++) {
   //    fgets(menu[i], sizeof(menu[i]), stdin);
   //    menu[i][strcspn(menu[i], "\n")] = '\0';
   // }

   // puts("< 오늘의 메뉴 >");
   // for (int i=0; i<4; i++) {
   //    puts(menu[i]);
   // }

   // 일주일치 급식 메뉴 (3차원 배열)

   //버블 정렬
   int num[6] = {5,4,1,3,2};
   bubble_sort(num, 5);
   print_sort(num, 5);

   //문자열 정렬
   char name[4][20] = {"홍길동", "홍길서", "홍길남", "홍길북"}; //가나다라 순으로 정렬
   bubble_sort2(name, 4);
   print_sort2(name, 4);
   return 0;
}

void print_sort(int num[], int n) {
   for (int i=0; i<n; i++) {
      printf("%d ", num[i]);
   }
   printf("\n");
}

void bubble_sort(int num[], int n) {
   for (int i=0; i<n-1; i++) {
      for(int j=0; j<n-1-i; j++) {
         if(num[j]>num[j+1]) {
            int temp = num[j];
            num[j] = num[j+1];
            num[j+1] = temp;
         }
      }
      printf("=== %d회전 ===\n", i+1);
      print_sort(num, 5);
   }
}

void bubble_sort2(char name[][20], int n) {
   for (int i=0; i<n-1; i++) {
      for(int j=0; j<n-1-i; j++) {
         if(strcmp(name[j], name[j+1]) > 0) {
            char temp[20];
            strcpy(temp, name[j]);
            strcpy(name[j], name[j+1]);
            strcpy(name[j+1], temp);
         }
      }
      printf("=== %d회전 ===\n", i+1);
      print_sort2(name, n);
   }
}

void print_sort2(char name[][20], int n) {
for (int i=0; i<n; i++) {
      puts(name[i]);
   }
}
