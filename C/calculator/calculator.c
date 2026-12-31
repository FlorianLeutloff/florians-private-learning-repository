#include <stdio.h>
#include <string.h>
#include <stdlib.h> 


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

int add(int a, int b) {
    return a + b;
}


//Dont use this when continueing tomorrow, go back to atoi or a different str to int method
int stringToInt(char* str) {
    printf("STRINT-1\n");
    int length = strlen(str)-1;
    printf("StrLen %d\n", length);
    printf("STRINT-2\n");
    int result = 0;
    printf("STRINT-3\n");
    int integerChar = 0;
    printf("STRINT-4\n");
    if(length <= 0) {
        return (int)*str - 48;
    }
    while(length > 0) {
        printf("STRINT-5\n");
        integerChar = *str - 48;
        printf("STRINT-6\n");
        result = result + (integerChar * exponent(10, length));
        printf("STRINT-7\n");
        ++str;
        printf("STRINT-8\n");
        --length;
        printf("STRINT-9\n");
    }
    return result;


}


int main() {
    char input[] = "4+4+40";
    int output = 0;

     //printf("Equation: \n");
    //fgets(input, sizeof(input), stdin);
    char *myPtr = strtok(input, "+");
    while (myPtr != NULL) {
        printf("CurrentString: %s\n", myPtr);
        printf("TEST 1\n");        
        //problem was that strtok came before add and atoi, strtok returns null at some point which is also the breakpoint for the loop.
        //atoi cannot deal with null and neither can add. SIGSEGV relating to a null value/pointer, dereferencing a nullpointer?
        output = add(output, atoi(myPtr));
        myPtr = strtok(NULL, "+");
        //Atoi is causing SIGSEGV errors
        //printf("ATOI: %d\n", atoi(myPtr));
        //output = add(output, atoi(myPtr));
        printf("TEST 2\n");
        printf("Result: %d\n", output);
    }
    printf("Equation_result: %d\n", output);


}