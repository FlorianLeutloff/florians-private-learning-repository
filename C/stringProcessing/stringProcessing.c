#include <stdio.h>
#include <stdlib.h>





size_t strlen(char *str) {
    const char *char_ptr = str;
    while(true) {
        if(*char_ptr == '\0') {
            return char_ptr - str;
        }
        ++char_ptr;
    }
}

int countString(char *targetStr, char *searchStr) {
    char *target_ptr = targetStr;
    char *search_ptr = searchStr;
    int counter = 0;
    int matchCounter = 0;
    int searchLength = strlen(searchStr);
    while(true) {
        if(*target_ptr == '\0') {
            break;
        }
        if(searchLength == matchCounter) {
            ++counter;
            search_ptr = searchStr;
            matchCounter = 0;
            /*
            while(matchCounter > 0) {
                printf("Wind the clock back \n");
                printf("%c\n",*search_ptr);
                printf("%d\n",matchCounter);
                --search_ptr;
                --matchCounter;
            }
            */   
        }    
        if(*target_ptr == *search_ptr) {
            printf("Match found \n");
            printf("%c\n",*search_ptr);
            printf("%d\n",matchCounter);
            ++matchCounter;
            ++search_ptr;
        }
        ++target_ptr;
    }
    return counter;
}




int main() {

    char str[] = "4+4+4";
    char search[] = "4+";
    int i = 0;
    i = countString(str,search);
    printf("%d\n",i);




}