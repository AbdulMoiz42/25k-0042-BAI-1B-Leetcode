#include<stdio.h>

int main(){
	int nums[4]={1,6,8,6};
	
	for(int i=1;i<4;i++){
		nums[i]=nums[i]+nums[i-1];
	}
	for(int i=0;i<4;i++){
		printf("%d ",nums[i]);
	}
	return 0;
}