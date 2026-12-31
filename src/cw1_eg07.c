/*
 * ICT 1202 - Coursework One: Decision Problems
 * Case 23, Version E: SACCO Loans
 * Evening Cohort - Group 7
 *
 * Calculates a member's year-end dividend using the shareholding band.
 * Members with no arrears receive an additional UGX 20,000 bonus.
 */

#include <stdio.h>

#define MIN_SHAREHOLDING 100000LL
#define MAX_SHAREHOLDING 100000000LL
#define BAND1_MAX 999999LL
#define BAND2_MIN 1000000LL
#define BAND2_MAX 4999999LL
#define BAND3_MIN 5000000LL
#define DIVIDEND_RATE_1 5
#define DIVIDEND_RATE_2 8
#define DIVIDEND_RATE_3 12
#define NO_ARREARS_BONUS 20000LL

int main(void)
{
    long long shareholding;
    long long dividend;
    long long bonus;
    long long total_paid;
    int arrears;
    int dividend_rate;

    printf("==============================================\n");
    printf("          SACCO YEAR-END DIVIDEND\n");
    printf("       Client: Savings and Credit Cooperative\n");
    printf("              Evening Group 7\n");
    printf("==============================================\n");

    printf("Enter member shareholding (UGX): ");
    if (scanf("%lld", &shareholding) != 1) {
        printf("Rejected: Shareholding must be a whole number from "
               "100,000 to 100,000,000 UGX. No slip is printed.\n");
        return 1;
    }

    if (shareholding < MIN_SHAREHOLDING ||
        shareholding > MAX_SHAREHOLDING) {
        printf("Rejected: Shareholding must be a whole number from "
               "100,000 to 100,000,000 UGX. No slip is printed.\n");
        return 1;
    }

    printf("Does the member have arrears? (1 = yes, 0 = no): ");
    if (scanf("%d", &arrears) != 1) {
        printf("Rejected: Member has arrears must be 1 or 0. "
               "No slip is printed.\n");
        return 1;
    }

    if (arrears != 0 && arrears != 1) {
        printf("Rejected: Member has arrears must be 1 or 0. "
               "No slip is printed.\n");
        return 1;
    }

    if (shareholding <= BAND1_MAX) {
        dividend_rate = DIVIDEND_RATE_1;
    } else if (shareholding >= BAND2_MIN &&
               shareholding <= BAND2_MAX) {
        dividend_rate = DIVIDEND_RATE_2;
    } else if (shareholding >= BAND3_MIN &&
               shareholding <= MAX_SHAREHOLDING) {
        dividend_rate = DIVIDEND_RATE_3;
    } else {
        printf("Rejected: Shareholding does not fall within a dividend "
               "band. No slip is printed.\n");
        return 1;
    }

    dividend = (shareholding * dividend_rate) / 100;

    if (arrears == 0) {
        bonus = NO_ARREARS_BONUS;
    } else {
        bonus = 0;
    }

    total_paid = dividend + bonus;

    printf("\n=============== DIVIDEND SLIP ===============\n");
    printf("Shareholding:             UGX %lld\n", shareholding);
    printf("Dividend rate:             %d%%\n", dividend_rate);
    printf("Dividend amount:          UGX %lld\n", dividend);
    printf("No-arrears bonus:         UGX %lld\n", bonus);
    printf("---------------------------------------------\n");
    printf("TOTAL PAID:               UGX %lld\n", total_paid);
    printf("=============================================\n");
    printf("Status: Dividend calculated successfully.\n");

    return 0;
}
