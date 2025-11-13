#include<stdio.h>

int main(){
	int num[8]={4,3,2,1,6,4,5,7};
	int i,j;
    for(i=0;i<8;i++){
    	if(num[i]%2==0){
    		num[i]=0;
		}
		else{
			num[i]=1;
		}
	}
	for(i=0;i<7;i++){
		for(j=i+1;j<8;j++){
			if(num[i]>num[j]){
				int temp=num[i];
				num[i]=num[j];
				num[j]=temp;
			}
		}
	}
	for(i=0;i<8;i++){
		printf("%d ",num[i]);
	}
	return 0;
}