/* ICT CW1 - Group 28 - Case 23, SACCO Year-End Dividend Calculator*/
#include <stdio.h>
#include <time.h>

/* Named constants: all rates and limits live here */
#define SACCO_NAME       "Jebbo Dox Sacco"
#define GROUP_NUMBER     28
#define MIN_SHARES       100000LL
#define MAX_SHARES       100000000LL
#define BAND2_START      1000000LL     /* 8% starts here  */
#define BAND3_START      5000000LL     /* 12% starts here */
#define RATE_1           5
#define RATE_2           8
#define RATE_3           12
#define NO_ARREARS_BONUS 20000LL

int main(void)
{
    long long shares, dividend, bonus;
    int arrears, rate;

    /* 1. Banner */
    printf("=== SACCO Year-End Dividend Calculator ===\n");
    printf("Client: %s | Group: %d\n\n", SACCO_NAME, GROUP_NUMBER);

    /* 2. Input and checks: stop with a message if anything is wrong */
    printf("Enter shareholding (UGX): ");
    if (scanf("%lld", &shares) != 1) {
        printf("Invalid shareholding: it must be a number.\n");
        return 1;
    }
    if (shares < MIN_SHARES || shares > MAX_SHARES) {
        printf("Invalid shareholding: %lld. Allowed: %lld to %lld UGX.\n",
               shares, MIN_SHARES, MAX_SHARES);
        return 1;
    }

    printf("Arrears status (1 = has arrears, 0 = no arrears): ");
    if (scanf("%d", &arrears) != 1 || (arrears != 0 && arrears != 1)) {
        printf("Invalid arrears status. Allowed values: 1 or 0.\n");
        return 1;
    }

    
    return 0;
}
