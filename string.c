#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	int p,m,count;
	int leng;

	printf("Enter any string:");
	scanf("%s",str);
	leng = strlen(str);
	for(p=0;p<leng;p++){
		count=1;
		if(str[p]=='*'){
			continue;
		}
		for(m=p+1;m<leng;m++){
			if(str[p]==str[m]){
			count++;
			str[m]='-';	
		}
		}
		printf("%c=>%d\n",str[p],count);
	}
}

