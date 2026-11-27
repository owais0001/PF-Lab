#include<stdio.h>
int main ()
{ int ticket[7],got,gen=0,forged=0;
     for(int i=0;i<7;i++)
     {
      printf("Ticket of person %d: ",i+1);
       scanf("%d",&ticket[i]);
     }
  printf("___ GATE REPORT ___\n");
     for(int i=0;i<7;i++)
     {  got=0;
      for(int j=0;j<i;j++) 
       {
         if(ticket[i]==ticket[j])
          {
              printf("FORGED: person %d used ticket %d,already used by the person %d\n",i+1,ticket[i],j+1);
     forged++;
     got++;
     break;
               }
          }
      if(got==0)
     {
        gen++;
     }      
     }
    printf("Genuine: %d,Forged: %d\n",gen,forged);




     return 0;
}