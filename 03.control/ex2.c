#include <stdio.h>

int main(int argc, char const *argv[])
{
   int score=90;
   char grade;

   switch(score/10) {
      case 10: case 9:
         grade = 'A';
         break;
      case 8:
         grade = 'B';
         break;
      case 7:
         grade = 'C';
         break;
      case 6: 
         grade = 'D';
         break;
      default:
         grade = 'F';
      }
      printf("%c", grade);

      //사칙연산
      char op;
      int op1, op2, result;

      printf("연산식 입력(2 + 3) => ");
      scanf("%d %c %d", &op1, &op, &op2);

      switch(op) {
         case '+':
            result = op1 + op2;
            break;
         case '-':
            result = op1 - op2;
            break;
         case '*':
            result = op1 * op2;
            break;
         case '/':
            result = op1 / op2;
            break;
         case '%':
            result = op1 % op2;
            break;
         default:
            printf("연산자 오류\n");
            result = 0;
            break;
      }
      printf("%d %c %d = %d\n",op1,op2,result);

   //메뉴 선택
   int menu;

   printf("1. 라면\n");
   printf("2. 치킨\n");
   printf("3. 샐러드\n");
   printf("4. 햄버거\n");
   scanf("%d",menu);

   switch(menu) {
      case 1:
         printf("라면 나왔습니다");
         break;
      case 2:
         printf("치킨 나왔습니다");
         break;
      case 3:
         printf("샐러드 나왔습니다");
         break;
      case 4:
         printf("햄버거 나왔습니다");
         break;
      default:
         printf("잘못괸 입력 값입니다.");
   }

   return 0;
}
