// 4. 반복문 do ~ while문
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // 메뉴 선택
    int menu = 0;

    printf("1. 라면\n");
    printf("2. 치킨\n");
    printf("3. 피자\n");
    printf("9. 종료\n");

    int noodle = 0, chicken = 0, pizza = 0;

    do
    {
        printf("메뉴 선택: ");
        scanf("%d", &menu);
        switch (menu)
        {
            case 1:
                noodle++;
                break;
            case 2:
                chicken++;
                break;
            case 3:
                pizza++;
                break;
            case 9:
                printf("라면 %d개, 치킨 %d개, 피자 %d개\n", noodle, chicken, pizza);
                break;
        
            default:
                printf("error\n");
        }
    } while (menu != 9);
    
    // 2. 숫자 맞추기 게임 (up-down)
    int answer, cnt=0;
    srand(time(NULL));
    
   //  for (int i = 0; i < 5; i++)
   //  {
   //      answer = rand() % 10 + 1; // 0 ~ 9 -> 1 ~ 10
   //      printf("%d\n", answer);
   //  }

   answer = rand() % 100 + 1; //1~100
    int guess;
   do
   {
      printf("숫자 입력 => ");
      scanf("%d", &guess);
      if(guess < answer)
      {
         printf("더 큰 숫자입니다");
         cnt++;
      }
      else if(guess > answer)
      {
         printf("더 작은 숫자입니다");
         cnt++;
      }
      else if(guess == answer) printf("정답입니다");
   } while (guess!=answer);
   
    return 0;
}
