// 4. 연산자 (비트, 삼항)
#include <stdio.h>

int main(int argc, char const *argv[])
{
        // 비트 논리 연산자
        int a = 8, b = 10;   // 0000 1000
                             // 0000 1010
        printf("%d\n", a & b);  // 0000 1000
        printf("%d\n", a | b);  // 0000 1010
        printf("%d\n", a ^ b);  // 0000 0010
        printf("%d\n", ~a);     // 11..11 1111 0111
                                //00..00 0000 1000(1의 보수) + 1--> 00..00 0000 1001(2의 보수) => -9

        // & : 특정 비트 확인
        printf("%d\n", a & 1);
        printf("%s\n", (a & 1) ? "홀수" : "짝수");

        // | : 특정 비트 켜기
        a |= 1;  // a = a | 1;
        printf("%d\n", a);


        // SWAP 처리
        // 1) temp 변수 이용
        a = 2, b = 3;
        int temp = a;
        a = b;
        b = temp;

        // 2) XOR 연산자 이용
        a ^= b;
        b ^= a;
        a ^= b;
        printf("%d %d\n", a, b);

        // 비트 이동 연산자
        a = 10;
        a = a << 1;
        printf("%d\n", a);  // 20

        a = a >> 1;
        printf("%d\n", a);  // 10

        char i = 65;  // 0100 0001
        printf("%d\n", i << 1);  // 130 (1000 0010)

        char c = i << 1;    // 1000 0010
        printf("%d\n", c);  // -126 (1000 0010)

        // 삼항연산자
        // (조건식) ? A : B
        // 90점 이상이면 'A', 
        int score = 85;
        char grade;
        grade = (score >= 90) ? 'A' :
                (score >= 90) ? 'B' :
                (score >= 90) ? 'C' :
                (score >= 90) ? 'D' :
        printf("%d점 %c등급", score, grade);
        return 0;
}
