#include <stdio.h>

/*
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

SIGSEGV-Error due to Null Pointer and essentially the order of methods and checks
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



*/


/*

//This parameter is a pointer, it does not retain the qualities of where the array was declared
//There is no way to transform it or have it retain its quality, the best way is to either have a null character for strings
//or to pass along the length of the array
void printSize(char str[]) {
    printf("PrintSize:");
    //sizeof(s1) = 8
    printf("%d\n",sizeof(str));
}




int main() {
    //sizeof(s1) = 4
    char s1[4] = "abc";
    char s2[3] = "abc";
    char s3[] = "abc";
}




//determining the length does not work for a simple reason
size_t strlen(char *str) {
    printf("%c\n",str[0]);
    printf("%d\n",sizeof(*str));
    printf("%d\n",sizeof(*str[0]));
    int length = sizeof(str) / sizeof(str[0]);
    printf("%d\n",length);
    int i = 0;
    const char *char_ptr = str;
    while(true) {
        if(i >= length) {
            printf("You declared a string without a null-character, closing the program as punishment");
            exit(1);
        }
        //difference between '' and "", where '' refers to a character and "" to a string
        if(*char_ptr == '\0') {
            printf("%d\n",i);
            return char_ptr - str;
        }
        ++char_ptr;
        ++i;
    }

}

size_t strlen2(char str[]) {
    printf("%c\n",str[0]);
    printf("%d\n",sizeof(str));
    printf("%d\n",sizeof(str[0]));
    int length = sizeof(str) / sizeof(str[0]);
    printf("%d\n",length);
    int i = 0;
    const char *char_ptr = str;
    while(true) {
        if(i >= length) {
            printf("You declared a string without a null-character, closing the program as punishment");
            exit(1);
        }
        //difference between '' and "", where '' refers to a character and "" to a string
        if(*char_ptr == '\0') {
            printf("%d\n",i);
            return char_ptr - str;
        }
        ++char_ptr;
        ++i;
    }

}



*/


int main() {

  char s1[3] = "abc";
  char s2[5] = "abc";
  char s3[] = "abc";
  const char *char_ptr;


  //Will calculate the size of the array
  int length = sizeof(s1) / sizeof(s1[0]);
  int i;
  char_ptr = s1;
  printf("%d\n",length);
  for(i = 0; i < length; i++) {
    printf("%c\n",s1[i]);
    printf("%p\n",&s1[i]);
  }

  length = sizeof(s2) / sizeof(s2[0]);
  printf("%d\n",length);
  for(i = 0; i < length; i++) {
    printf("%c\n",s2[i]);
    printf("%p\n",&s2[i]);
  }  
  
  char_ptr = s1;


  //will start printing out the other arrays values/bleed over essentially
  //Just counting up to whatever next memory adress there is, no barriers between them
  //properly set strings(s2 and s3) have a null-character due to the way they are defined with sufficient space
  //which can be used to determine the end of a string
  //s1 lacks the space for a null character
  //A string like s1 should not be passed to strlen methods
  //A string like s1 should be avoided and is improper C-code
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;      
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;   
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;   
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;   
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;   
  printf("%c\n",*char_ptr);
  printf("%p\n",char_ptr);
  ++char_ptr;        


  
} 