// Translation
#include <stdio.h>
#include <string.h>
int main(){
    // Reversing of Number -> code == edoc ( print(YES))
    char letter1[101];
    char letter2[101];
    int count = 0;
    // Simple method 
    scanf("%s", letter2);
    scanf("%s", letter1);
    int k = strlen(letter2) - 1;
    // Two conditioned for loop
    for(int i = 0; letter1[i] != '\0' && k >= 0; i++, k--){
        if(letter1[i] == letter2[k]){
            // Very Minimal Logic, if the length is equal to char matched it will increase count by 1
            count++;
        }
    }// Compare and print the result
    if(strlen(letter1) == count){
        printf("YES\n");
    }else{
        printf("NO\n");
    }
    // printf("count :%d", count);
    return 0;
}