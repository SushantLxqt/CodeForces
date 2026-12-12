// 1030A.c -> easy problem
// first takes o that is number of people 
// second is input of user either the question is hard or easy
// for easy its 0 and hard is 1
#include <stdio.h>
// Simple lOgic
int main(){
	int o,n;
	int count = 0;
	scanf("%d", &o);
	for(int i = 0; i<o;i++){
		scanf("%d", &n);
		if(n == 1){
			count = 1
		}else{
			return 0;
		}
	}
	if(count){
		printf("HARD\n");
	}else{
		printf("EASY\n");
	}
	return 0;
}
// I am back!