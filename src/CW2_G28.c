#include <stdio.h>

int main()
{
    /*MEMBER 1 Onen Emmanuel: variables, heading, shareholding*/

    // Declare variables
    double member_shareholding, dividend_rate, dividend;
    double bonus, total_payment;
    int arrears_status;

    printf("SACCO YEAR-END DIVIDEND CALCULATOR\n");
    printf("Day Cohort - Group 28\n");
    printf("Case 23 - Version E\n");
    printf("Enter shareholding (UGX): ");
    scanf("%lf", &member_shareholding);

    if (member_shareholding < 100000 ||
        member_shareholding > 100000000)
    {
        printf("Invalid shareholding amount.\n");
        printf("Enter an amount between UGX 100,000 and UGX 100,000,000.\n");
        return 0;
    }

    /*MEMBER 2 Lutaaya Derrick: arrears validation + dividend rate*/

    // Enter arrears status
    printf("Enter arrears status (0 = No Arrears, 1 = Has Arrears): ");
    if (scanf("%d", &arrears_status) != 1 ||
        (arrears_status != 0 && arrears_status != 1))
    {
        printf("Invalid arrears status.\n");
        printf("Enter 0 for No Arrears or 1 for Has Arrears.\n");
        return 0;
    }

    // Determine dividend rate from the shareholding band
    if (member_shareholding < 1000000)
    {
        dividend_rate = 0.05;      // 100,000 to 999,999
    }
    else if (member_shareholding < 5000000)
    {
        dividend_rate = 0.08;      // 1,000,000 to 4,999,999
    }
    else
    {
        dividend_rate = 0.12;      // 5,000,000 to 100,000,000
    }

    // Determine bonus
    if (arrears_status == 0)
    {
        bonus = 20000;
    }
    else
    {
        bonus = 0;
    }

    // Calculate dividend
    dividend = member_shareholding * dividend_rate;

    // Calculate total payment
    total_payment = dividend + bonus;

     /*MEMBER 3 Adyero Suzan: member status and dividend payment slip*/

    const char *member_status;
    if (arrears_status == 0)
    {
        member_status = "No Arrears";
    }
    else
    {
        member_status = "Has Arrears";
    }

    // DISPLAY DIVIDEND PAY SLIP
    printf("\n========== DIVIDEND PAYMENT SLIP ==========\n");
    printf("Shareholding: UGX %.2f\n", member_shareholding);
    printf("Dividend Rate: %.0f%%\n", dividend_rate * 100);
    printf("Dividend Amount: UGX %.2f\n", dividend);
    printf("Bonus Amount: UGX %.2f\n", bonus);
    printf("Total Payment: UGX %.2f\n", total_payment);
    printf("Member Status: %s\n", member_status);
    printf("============================================\n");



    return 0;
}
