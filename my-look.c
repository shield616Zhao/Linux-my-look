/*Copyright [2022] <Minghua Zhao> */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

char* file=NULL;
char* word=NULL;
char buffer[255];
char toPrint[255];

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
void parse(int argc, char* argv[]){
  int opt;
  while((opt=getopt(argc,argv,"Vhf:"))!=-1){
    switch(opt){
    default:
      printf("my-look: invalid command line\n");
      exit(1);
    case 'V':
      printf("my-look from CS537 Summer 2022\n");
      exit(0);
    case 'h':
      printf("Info: my-look take a string as input and returns lines which contains that string as a prefix in a file\n");
      exit(0);
    case 'f':
      file=optarg;
      //printf("File is %s\n",file);
      break;
    }
  }
  if(optind !=argc-1){
    printf("my-look: invalid command line\n");
    exit(1);
  }
  else{
    //pass word argument
    word=argv[optind];
  }
  //printf("File is %s and word is %s\n", file, word);
  if(file!=NULL){
    FILE *fp = fopen(file, "r");

    if (fp == NULL) {
      printf("my-look: cannot open file\n");
      exit(1);
    }
    while(fgets(buffer,255,fp)){
      strcpy(toPrint,buffer);
      buffer_helper(buffer);
      int r=strncasecmp(buffer,word,strlen(word));
      if(r==0)
        printf("%s", toPrint);
    }
    fclose(fp);
  }
  else{
    //case where -f is not used
    while(fgets(buffer,255,stdin)){
      strcpy(toPrint,buffer);
      buffer_helper(buffer);
      int r=strncasecmp(buffer,word,strlen(word));
      if(r==0)
        printf("%s", toPrint);
    }
  }



}

int main(int argc, char* argv[]){
  parse(argc,argv);
  return 0;
}
