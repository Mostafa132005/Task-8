#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

//1.SUM AND DIFFERENCE OF TWO NUMBERS
/*int main() {
    int num1, num2;
    float num4, num3;
    scanf("%d %d", &num1, &num2);
    scanf("%f %f", &num3, &num4);

    printf("%d %d\n", num1 + num2, num1 - num2);
    printf("%.1f %.1f\n", num3 + num4, num3 - num4);

    return 0;
}*/


//2.BITWISE OPERATIONS
/*void operations(int n, int k);
int main(){
    int n,k;
    scanf("%d %d", &n, &k);
    operations(n,k);
    return 0;
}
void operations(int n, int k){
    int max_and = 0;
    int max_or = 0;
    int max_xor = 0;

    for(int a=1; a<=n;a++){
        for(int b =a+1; b<=n;b++){
            int and = a &b;
            int or = a |b;
            int xor = a^ b;
            if (and >max_and &&and <k) max_and = and ;
            if (or >max_or && or <k) max_or = or;
            if (xor >max_xor && xor <k) max_xor = xor;
            
        }
    } 
    printf("%d\n%d\n%d\n", max_and, max_or, max_xor);
}*/


//3.CONDITIONAL STATEMENTS IN C
/*int main() {
    int n;
    scanf("%d", &n);
    if (n == 1 ) printf("one\n");
    else if (n == 2) printf("two\n");
    else if (n == 3) printf("three\n");
    else if (n == 4) printf("four\n");
    else if (n == 5) printf("five\n");
    else if (n == 6) printf("six\n");
    else if (n == 7) printf("seven\n");
    else if (n == 8) printf("eight\n");
    else if (n == 9) printf("nine\n");
    else printf("Greater than 9\n");
    
    return 0;
}*/


//4.PLAYING WITH CHARACTERS
/*int main() {
    char ch;
    char s[20];
    char sen[100];
    scanf("%c", &ch);
    scanf("%s", s);
    getchar(); 
    fgets(sen, sizeof(sen), stdin);
    printf("%c\n", ch);
    printf("%s\n", s);  
    printf("%s\n", sen);
    
    return 0;
}*/


//5.FOR LOOP IN C
/*int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    for (int i = a; i <= b; i++){
        if ( i == 1) printf("one\n");
        else if (i == 2) printf("two\n");
        else if (i == 3) printf("three\n");
        else if (i == 4) printf("four\n");
        else if (i == 5) printf("five\n");
        else if (i == 6) printf("six\n");
        else if (i == 7) printf("seven\n");
        else if (i == 8) printf("eight\n");
        else if (i == 9) printf("nine\n");
        else if (i > 9 && i%2 == 0) printf("even\n");
        else if (i > 9 && i%2 != 0) printf("odd\n");
    }
}*/


//6.SUM OF DIGITS OF A FIVE DIGIT NUMBER
/*int main() {
    int n;
    int sum = 0;
    scanf("%d", &n);
    while(n > 0 ){
        sum += n%10;
        n /= 10;    
    }
    printf("%d\n", sum);
}*/


//7.PRINTTING PATTERN USING LOOPS
/*int main() {
    int n;
    scanf("%d", &n);

    int size = 2 * n - 1;

    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            int top = i;
            int left = j;
            int bottom = size - 1 - i;
            int right = size - 1 - j;

            int min_dist = top;
            if (left < min_dist) min_dist = left;
            if (bottom < min_dist) min_dist = bottom;
            if (right < min_dist) min_dist = right;

            printf("%d", n - min_dist);

            if (j != size - 1) printf(" ");
        }
        printf("\n");
    }

    return 0;
}*/


//8.FACTORIAL
/*int main(){
    int N, T ; 
    long long fact = 1;
    scanf("%d", &T);
    while (T--){
        fact = 1;
        scanf("%d", &N);
        for (int i = 1; i <= N; i++){
        fact *= i;
        }
        printf("%lld\n", fact);

    }
    
}*/


//9.LUCKY NUMBER
/*int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    int printed = 0;
    for (int i = a; i <= b; ++i) {
        int num = i;
        int is_lucky = 1;
        if (num == 0) is_lucky = 0;
        while (num > 0) {
            int digit = num % 10;
            if (digit != 4 && digit != 7) {
                is_lucky = 0;
                break;
            }
            num /= 10;
        }
        if (is_lucky) {
            printf("%d ", i);
            printed = 1;
        }
    }
    if (!printed) printf("-1");
    return 0;
}*/

 
/*LINKS
https://codeforces.com/submissions/Mostafa_ElRmady
1.Sum and Difference of Two Numbers 
    https://www.hackerrank.com/challenges/sum-numbers-c/submissions/code/462680949
2.Bitwise Operators
    https://www.hackerrank.com/challenges/bitwise-operators-in-c/submissions/code/462681232
3.Conditional statements in C
    https://www.hackerrank.com/challenges/conditional-statements-in-c/submissions/code/462681335
4.Playing with Characters
    https://www.hackerrank.com/challenges/playing-with-characters/submissions/code/462681550
5.For Loop in C
    https://www.hackerrank.com/challenges/for-loop-in-c/submissions/code/462681754
6.Sum of Digits of a Five Digit Number
    https://www.hackerrank.com/challenges/sum-of-digits-of-a-five-digit-number/submissions/code/462681968
7.Printing Pattern
    https://www.hackerrank.com/challenges/printing-pattern-2/submissions/code/462678377
*/