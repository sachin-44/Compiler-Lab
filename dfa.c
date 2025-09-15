#include<stdio.h> 
#include<string.h> 
#define MAX 20 
int main() 
{ 
  int st_c,sy_c,trans[MAX][MAX],fn_states[MAX],index,accept=0,fn_c; 
  char str[MAX],sym[MAX],c; 
  printf("Enter the number of states:"); 
  scanf("%d",&st_c); 
  printf("Enter the number of symbols:"); 
  scanf("%d",&sy_c); 
  printf("Enter the symbols:\n"); 
  for(int i=0;i<sy_c;i++) 
  { 
    scanf(" %c",&sym[i]); 
  } 
  printf("Enter the transition table:\n"); 
  for(int i=0;i<st_c;i++) 
  { 
    for(int j=0;j<sy_c;j++) 
    { 
    printf("δ(q%d,%c)",i,sym[j]); 
       scanf("%d",&trans[i][j]); 
    } 
  } 
  printf("Enter the number of Final states:\n"); 
  scanf("%d",&fn_c); 
  printf("Enter the Final States:\n"); 
 
 
  for(int i=0;i<fn_c;i++) 
  { 
    scanf("%d",&fn_states); 
  } 
    while(1) 
    { 
     printf("Enter the input string:\t"); 
    scanf("%s",str); 
     int cur_st=0; 
     int i=0; 
     while(str[i]!='\0') 
    { 
      c=str[i]; 
      index=-1; 
      for(int j=0;j<sy_c;j++) 
       { 
         if(c==sym[j]) 
          { 
              index=j; 
              break; 
         } 
       } 
      if(index==-1) 
    { 
      printf("Invalid symbol '%c' in inpt string."); 
      return 1; 
    } 
    cur_st=trans[cur_st][index]; 
    i++; 
  } 
  for(int j=0;j<fn_c;j++) 
  { 
    if(cur_st==fn_states[j]) 
    accept=1; 
    break; 
  } 
  if(accept) 
  { 
 
 
    printf("String is accepted.\n"); 
  } 
  else 
  { 
    printf("String is not accepted.\n"); 
  } 
  } 
}
