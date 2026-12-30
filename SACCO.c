#include<stdio.h>
int main(){
   int shares,total,dividend,rate;
   char currency[4] = "UGX";
   int arrears;
   int bonus = 20000;
   char name [50],group_no[5];
   printf("ENTER YOUR FULL NAME.\n");
   scanf(" %49[^\n]",name);
   printf("ENTER YOUR GROUP NUMBER.\n");
   scanf("%4s",group_no);
   printf("ENTER YOUR SHARES: \n");
   if (scanf("%d",&shares)!= 1 || shares < 100000 || shares > 100000000){
    printf("SHARES SHOUD BE BETWEEN %s 100000 AND %s 100000000.\n",currency,currency);
	return 1;
   }
   printf("DO YOU HAVE ANY ARREARS?(Enter 1 or 0 for YES or NO): \n");
   if (scanf("%d",&arrears)!= 1 || arrears < 0 || arrears > 1){
    printf("PLEASE ENTER 1 OR 0 FOR YES OR NO. \n");
	      return 1;
   }
   
   if (scanf("%d",&arrears)==0){
       bonus = 20000;
    }
    else{
        bonus = 0;
		
   if (shares >= 100000 && shares <= 999999){
        rate = 5;
   }
   else if (shares >= 1000000 && shares <= 4999999){
        rate = 8;
   }
   else{
        rate = 12;
   }
   
    } 
    dividend = shares * rate / 100;
    total = dividend + bonus;
    printf("---------SACCO SLIP----------\n");
    printf("Name: %s\n",name);
    printf("Group number: %s\n",group_no);
    printf("Share holding: %s %d\n",currency,shares);
    printf("Dividend: %s %d\n",currency,dividend);
    printf("Bonus: %s %d\n",currency,bonus);
    printf("Total: %s %d\n",currency,total);

    return 0;
}