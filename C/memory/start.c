#include <stdio.h>





int main() {

  char s1[3] = "abc";
  char s2[4] = "abc";
  char s3[] = "abc";
  const char *char_ptr;


  //Will calculate the size of the array
  int length = sizeof(s1) / sizeof(s1[0]);
  int i;
  char_ptr = s1;
  for(i = 0; i < length; i++) {
    printf("%c\n",s1[i]);
    printf("%p\n",&s1[i]);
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