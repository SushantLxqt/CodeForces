// Nearly Lucky Number
#include <stdio.h>
#include <stdint.h>
#include <string.h>
int main(){
    // Make an array of char to store the value of int ( the max value is
    // 10^18 that would be 19 chars
    int count = 0;
    char value[20]; // 20 as char array has '\0' at the end of the array
    scanf("%s", value);
    // Loop through all the members to check either it is 4 or 7
    for(int i = 0;value[i]!='\0';i++){
       // Check each char for 4 and 7
        if(value[i] == '4' || value[i] == '7'){
            count++;
        }
    }   
    // Check either the count of those digits are 4 or 7
    if(count == 4 || count == 7){
        printf("YES\n");
    }else{
        printf("NO\n");
    }
    return 0;
}
// The question wants us to print "YES" if the number has only digits 4 or 7 in them
// and the count of those digits to be 4 or 7