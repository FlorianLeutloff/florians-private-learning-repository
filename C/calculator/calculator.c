#include <stdio.h>
#include <string.h>






int exponent(int a, int b) {
    int result = a;
    if(b==0) {
        return 1;
    }
    while(b > 1) {
        result = result * a;
        --b;
    }
    return result;
}



int stringToInt(char* str) {
    int length = strlen(str)-2;
    printf("%d\n",length);
    int result = 0;
    int integerChar = 0;

    while(length > 0) {
        printf("Char in question: %c\n",*str);
        integerChar = *str - 48;
        printf("integerChar: %d\n",integerChar);
        result = result + (integerChar * exponent(10, length));
        printf("chartoInt: %d\n",(int)*str);
        printf("result: %d\n",result);
        ++str;
        --length;
    }
    return result;


}





int main() {
    char input[100];

    printf("Equation: \n");
    fgets(input, sizeof(input), stdin);

    int output = stringToInt(input) + 4;


    printf("%d\n", output);


}