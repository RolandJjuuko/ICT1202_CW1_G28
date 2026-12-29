#include <stdio.h>

int main()
{
    // Declare variables
    double member_shareholding, dividend_rate, dividend;     double bonus, total_payment;     int arrears_status;     char member_status[20];

    printf("SACCO YEAR-END DIVIDEND CALCULATOR\n");     printf("Day Cohort - Group 28\n");     printf("Case 23 - Version E\n");     printf("Enter shareholding (UGX): ");     scanf("%lf", &member_shareholding);

    if (member_shareholding < 100000 ||         member_shareholding > 100000000)
    {
        printf("Invalid shareholding amount.\n");
        printf("Enter an amount between UGX 100,000 and UGX 100,000,000.\n");         return 0;
    }
    return 0;
}

