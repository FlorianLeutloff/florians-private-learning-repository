#include <stdio.h>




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