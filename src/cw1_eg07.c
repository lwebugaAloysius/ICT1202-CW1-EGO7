#include<stdio.h>

int main(void)
{
	int shareholding;
	int arrears;
	int rate;
	float dividend;
	float total_payment;
	int bonus;
	
	
	char currency [4] = "UGX";
	
	
	const int MIN_SHAREHOLDING =100000;
	const int MAX_SHAREHOLDING =100000000;
	
	
	
	printf("-----------------------------------------------------------------------------------------\n");
	printf("                   SACCO DIVIDEND CALC\n");
	printf("                   EVENING GROUP 7 \n");
	printf("                   CASE 23 -VERION E\n");
	printf("                   CLIENT : SACCO AGENT\n");
	printf("-----------------------------------------------------------------------------------------\n");
	
	printf("Enter the shareholding amount (UGX): \n");
	if(scanf("%d" ,&shareholding)  != 1	){
		printf("ERROR!!!: INVALID VALUE. SHAREHOLDING MUST BE A VALID NUMBER\n");
		return 1;
	}

    return 0;
}
