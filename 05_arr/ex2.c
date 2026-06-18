//2.문자 배열
#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[])
{
   //문자 배열 선언
   char name[6] = {'a', 'p', 'p', 'l', 'e'}; //널문자를 넣을지는 선택사항
   printf("%s\n", name);

   char name2[6] = "banana"; //자동으로 널 문자가 들어가서 7칸 이상으로 잡아야 함
    printf("%s\n", name2);

    printf("%p, %p\n", name, name2);
    //stack구조로 주소값이 지정되기 때문에 name이 name2보다 더 높은 주소값을 가진다
    //(stack은 높은 주소부터 생성됨)
 
   char str[20];
   scanf("%19s", str);
   //공백문자 전까지 입력, 마지막에 널 붙임, 버퍼 오버플로우가 생길수도 있음
   //다른 주소를 침범했으므로 오류가 발새할 가능성이 있음
   printf("%s\n", str);

   //gets(str);
   //버퍼 지우기
   //버퍼를 지우지 않으면 사용자가 버퍼에 입력을 한 줄 알고 입력을 추가로 받지 않음
   while (getchar() != '\n');

   fgets(str, sizeof(str), stdin); //한줄 전체 입력, 엔터키까지 읽어옴
   str[strlen(str)-1] = '\0';
   //엔터키 입력이 안된 경우 없애주는 처리부터 하기
   str[strcspn(str, "\n")] = '\0';
   //엔터키가 있는지 찾고 엔터키 위치의 인덱스를 리턴, 널문자로 바꿈
   //엔터키가 없다면 길이를 리턴
   //길이를 리턴할 경우 배열이 [0]부터 시작하기 때문에 널문자([길이])를 널문자로 바꿔서 오류가 나지 않음
   printf("[%s]\n", str);
   puts(str); //자동 개행 처리
   printf("-------------\n");

    return 0;
}
