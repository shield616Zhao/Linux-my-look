/*Copyright [2022] <Minghua Zhao> */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>


char* file=NULL;
char* word=NULL;
char buffer[255];

void parse(int argc, char* argv[]){
  if(argc!=3){
    printf("wordle: invalid number of args\n");
    exit(1);
  }
  file=argv[1];
  word=argv[2];
  FILE *fp = fopen(file, "r");
  if (fp == NULL) {
    printf("wordle: cannot open file\n");
    exit(1);
  }

  while(fgets(buffer,255,fp)){
    int s=1;
    if(strlen(buffer)==6){
      s=0;
      for(int i=0;i<strlen(word);i++){
        for(int j=0;j<5;j++){
          if(buffer[j]==word[i]){
            s=1;
            break;
          }
        }
      }

    }
    if(s==0)
    printf("%s", buffer);
  }
}

int main(int argc, char* argv[]){
  parse(argc,argv);
  return 0;
}
