#include<stdio.h>
#include<string.h>
int main(){
char arr[100];
int valid;
do {
valid = 1;
printf("Enter a Binary No (0 or 1): ");
scanf("%s",arr);		
for(int i=0;i<strlen(arr);i++){
if(arr[i] != '0' && arr[i] != '1'){
valid = 0;
break;
}
}
if(!valid){
printf("Invalid Input!!!\n");
}				
}while(!valid);	
int len = strlen(arr);
int count = 0;	
for(int i=0;i<len;i++){
if(arr[i] == '1'){
count++;
if(count == 5){
for(int j=len;j>i;j--){
arr[j+1] = arr[j];
}
arr[i+1] ='0';
len++;
arr[len] = '\0';
count = 0;
i++;
}
}
else{
count = 0;
}
}
printf("Modified String : %s\n",arr);
}
