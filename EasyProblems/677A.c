// Easy Problem
// yeah
#include <stdio.h>
#include <string.h>
int main(){
    // So the logic is simple, if hp > h then we add 2 and if hp <= h then we add one simple as that
    int n,h;
    int hp;
    int count =0;
    scanf("%d %d", &n, &h);
    for(int i =0;i<n;i++){
        scanf("%d", &hp);
        if(hp>h){
            count +=2;
        } 
        if(hp<=h){
            count++;
        }

    }
    printf("%d", count);
    return 0;
}