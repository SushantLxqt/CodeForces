// Anton and Danik
#include <stdio.h>
#include <string.h>
int main(){
    // First input is amount of games they have played
    // For first input the second input is either A or D denoting A->Anton Winner, D-> Danik Winner
    // The problem specifies n<100000, otherwise malloc
    int countA =0;
    int countD =0;
    // First input is the no of games
    int n;
    scanf("%d", &n);
    // 1 extra for '\0'
    char array[100001];
    scanf("%s", array);
    // Pretty Simple Idea
    for(int i = 0;array[i]!='\0';i++){
        if(array[i] == 'A'){
            countA++;
        }
        if(array[i] == 'D'){
            countD++;
        }
    }
    // Again the question states it
    if(countA>countD){
        printf("Anton\n");
    }else if(countD>countA)
    {
        printf("Danik\n");
    }else{
        printf("Friendship\n");
    }
    return 0;
}