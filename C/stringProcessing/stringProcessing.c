#include <stdio.h>
#include <stdlib.h>




struct intArray {
    int len;
    int *ptr;
};


size_t strlen2(char *str) {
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
    int searchLength = strlen2(searchStr);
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
            //printf("Match found \n");
            //printf("%c\n",*search_ptr);
            //printf("%d\n",matchCounter);
            ++matchCounter;
            ++search_ptr;
        } else {
            matchCounter = 0;
            search_ptr = searchStr;
        }
        ++target_ptr;
    }
    return counter;
}
/*
char** split(char *targetStr, char *splitStr) {
    char *target_ptr = targetStr;
    char *search_ptr = splitStr;
    //probably more efficient to bundle things into one
    int occurence = countString(targetStr,splitStr);
    int searchLength = strlen2(searchStr);
    int counter = 0, matchCounter = 0;
    
    if(occurence > 0) {
        ++occurence;
    } else {
        //return [][];
    }
    //incomplete
    // char * means the size of a pointer, we'll have x-occurences each requiring a pointer to an Array
    // char **result = malloc(occurence*sizeof(char *))

    //Commit to preserve that original thought, merging countString and the split process into the same loop seems more reasonable
    while(true) {
        if(*target_ptr == '\0') {
            break;
        }
        if(searchLength == matchCounter) {
            ++counter;
            search_ptr = searchStr;
            matchCounter = 0;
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
}
*/
struct intArray findOccurences(char *targetStr, char *searchStr) {
    char *target_ptr = targetStr;
    char *search_ptr = searchStr;
    //Code doubling, but I dont know a convenient way to reserve my space for an unknown string.
    int targetCount = countString(targetStr, searchStr);
    int *indexArray = malloc(targetCount * sizeof(int));
    struct intArray returnValue;
    int posCounter = 0;
    int completionCounter = 0;
    int matchCounter = 0;
    int searchLength = strlen2(searchStr);
    while(true) {
        if(*target_ptr == '\0') {
            break;
        }
        if(searchLength == matchCounter) {
            search_ptr = searchStr;
            indexArray[completionCounter] = posCounter - matchCounter;
            matchCounter = 0;
            ++completionCounter;
        }    
        if(*target_ptr == *search_ptr) {
            //printf("Match found \n");
            //printf("%c\n",*search_ptr);
            //printf("%d\n",matchCounter);
            ++matchCounter;
            ++search_ptr;
        } else {
            matchCounter = 0;
            search_ptr = searchStr;
        }
        ++target_ptr;
        ++posCounter;
    }

    returnValue.len = targetCount;
    returnValue.ptr = indexArray;
    return returnValue;
}




int main() {

    char str[] = "4+6d+3+3+4+4+8+9+4";
    char search[] = "+";
    int count = 0;
    count = countString(str,search);
    printf("Count: \n");
    printf("%d\n",count);

    struct intArray index_array = findOccurences(str,search);

    int i;
    printf("Index_array: \n");
    for (i = 0; i < index_array.len; i++) {
        printf("%d\n", index_array.ptr[i]);
    }




}