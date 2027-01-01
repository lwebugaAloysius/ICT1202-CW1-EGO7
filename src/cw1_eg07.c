#include<stdio.h>

int main(void)
{
	int shareholding;
	int arrears;
	int rate;
	float dividend;
	float total_payment;
	int bonus;
	const char *shareholding_band;
	
	char currency [4] = "UGX";
	
	
	const int MIN_SHAREHOLDING =100000;
	const int MAX_SHAREHOLDING =100000000;
	
	
	
	printf("-----------------------------------------------------------------------------------------\n");
	printf("                   SACCO DIVIDEND CALC\n");
	printf("                   EVENING GROUP 7 \n");
	printf("                   CASE 23 - VERSION E\n");
	printf("                   CLIENT : SACCO AGENT\n");
	printf("-----------------------------------------------------------------------------------------\n");
	
	printf("Enter the shareholding amount (UGX): \n");
	if(scanf("%d" ,&shareholding)  != 1	){
		printf("ERROR!!!: INVALID VALUE. SHAREHOLDING MUST BE A VALID NUMBER\n");
		return 1;
	}
	if (shareholding < MIN_SHAREHOLDING || shareholding > MAX_SHAREHOLDING){
		printf("ERROR!!!: SHAREHOLDING MUST BE BETWEEN %s 100000 AND %s 100000000\n.", currency, currency);
		 return 1;
	}
    printf("Does the member have any outstanding arrears.Enter 1 for YES or 0 for NO\n");
	if (scanf("%d",&arrears)!=1){
		printf("ERROR!!!: INVALID VALUE. ARREARS MUST BE A NUMBER\n");
		return 1;
	}
	
	if(arrears != 0 && arrears !=1){
		printf("ERROR!!!: ARREARS MUST EITHER BE 1(YES) OR 0(NO)");
		return 1;
	}
	
	if(arrears == 0){
		bonus = 20000;
	}
	else{
		bonus = 0;
	}
	
	if (shareholding >= 100000 && shareholding <= 999999){
        rate = 5;
   }
   else if (shareholding >= 1000000 && shareholding <= 4999999){
        rate = 8;
   }
   else{
        rate = 12;
   }
   
	dividend = shareholding * (rate/100.0);
    total_payment = dividend + bonus;
    
    if (shareholding <=999999)
    {
    	shareholding_band = "UGX 100,000-999,999";
	}
	else if (shareholding <=4999999)
	{
		 shareholding_band ="UGX 1,000,000-4,999,999";
	}
    else
    {
    	shareholding_band = "UGX 5,000,000-1,000,000";
	}
    
    
    printf("-------------------------------------------------------------------------------------\n");
    printf("                   SACCO PAYMENT                           \n");
    printf("-------------------------------------------------------------------------------------\n");
    printf("SHAREHOLDING AMOUNT: %s %d\n", currency, shareholding);
    printf("SHAREHOLDING BAND: %s\n",shareholding_band);
    printf("DIVIDEND RATE:%d%%\n",rate);
    printf("DIVIDEND EARNED: %s %.2f\n", currency, dividend);
    if (arrears == 0)
{
    printf("ARREAR STATUS: No arrears\n");
    printf("BOUNUS ELIGIBILITY: Qualified\n");
}
else
{
    printf("ARREAR STATUS: Has arrears\n");
    printf("BOUNUS ELIGIBILITY: Not qualified\n");
}
    printf("BONUS: %s %d\n", currency, bonus);
    printf("------------------------------------------------------------\n");
    printf("TOTAL PAYMENT: %s %.2f\n", currency, total_payment);
    printf("------------------------------------------------------------\n");
    return 0;
}


