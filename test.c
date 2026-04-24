#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

char buffer[]="wovaca'svfsfc vsxvs";

void buffer_helper(char *str){
    int i,j,len;
    len=strlen(str);
    for(i=0;i<len;i++ ){
      if(!((48<=str[i] && str[i]<=57)|| (65<=str[i] && str[i]<=90) || (97<=str[i] && str[i]<=122) )){
        for(j=i;j<len;j++){
          str[j]=str[j+1];
        }
        len--;
        i--;
      }
    }


}

int main(){
  buffer_helper(buffer);
  printf("%s",buffer);
}
