#include<stdio.h>
int main(){
	char str[100];
	int i=0,j=0;
	int flag=1;
	printf("Enter the string :-");
	scanf("%s",&str);
	
	while(str[j]!='\0'){
		j++;
    }
	j=j-1;
    
    while(i<j){
    	if(str[i]!=str[j]){
    		flag=0;
    		break;
		}
		else{
		i++;
		j--;
	}
}
   if(flag==1){
	printf("String is pali");
	}
	else{
		printf("String is not pali");{
			
		}
	}
}

