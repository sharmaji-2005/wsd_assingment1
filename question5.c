#include <stdio.h>
int main()
{
    int sales = 100;
    int profit_per_unit = 500;
    int fixed_cost = 10000;
    int advertising_cost = 1000;
    int previous_net_profit = (sales * profit_per_unit) - fixed_cost - advertising_cost;

    printf("Sales\tAdvertising\tNet Profit\n");
    printf("%d\t%d\t\t%d\n", sales, advertising_cost, previous_net_profit);

    while (1) {
        advertising_cost *= 2;
        sales = (int)(sales * 1.2);
        int current_net_profit = (sales * profit_per_unit) - fixed_cost - advertising_cost;

        if (current_net_profit < previous_net_profit) {
            break;
        }

        previous_net_profit = current_net_profit;
        printf("%d\t%d\t\t%d\n", sales, advertising_cost, current_net_profit);
    }

    return 0;
}