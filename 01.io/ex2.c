#include <stdio.h>

int main(int argc, char const *argv[])
{
        int a=10,b=20,c=30;
        // 부호 있는 10진 정수
        printf("%d\n", 10);
        printf("%d\n", -10);
        printf("%d + %d = %d\n", a, b, c);
        
        //부호 없는 10진 정수
        printf("%u\n", 10);
        printf("%u\n", -10);

        printf("%o\n", 10); //8진수
        printf("%x\n", 10); //16진수

        printf("%f\n", 3.14); //실수
        printf("%c\n", 'A'); //문자
        printf("%s\n", "가나다"); //문자열
        printf("%c\n", "A"); //A값이 저장된 주소가 나옴
        printf("%p\n", main); //main함수의 주소가 나옴
        printf("%%\n");

        //QUIZ
        printf("%c\n", 65);
        printf("%d\n", 'A');
        printf("%d\n", 'a');
        printf("%c\n", 0);
        printf("%d\n", 'A'+1);
        printf("%c\n", 'A'+1);
        printf("%d\n", 'Z'-'A'+1);
        printf("%d\n", 'a'-'A');
        printf("%c\n", 'a'-32);
        printf("%d\n", '5'-'0');
        return 0;
}