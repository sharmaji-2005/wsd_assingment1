#include <stdio.h>

int main()
{
    int age, manufactured_in_india, good_accident_record;
    float declared_value, premium = 0.0f;
    const char *policy_type = NULL;
    int excess = 0;

    printf("Enter age of driver: ");
    if (scanf("%d", &age) != 1) return 1;
    printf("Is the car manufactured in India? (1 for Yes, 0 for No): ");
    if (scanf("%d", &manufactured_in_india) != 1) return 1;
    printf("Is the accident record good? (1 for Yes, 0 for No): ");
    if (scanf("%d", &good_accident_record) != 1) return 1;
    printf("Enter declared value of the car: ");
    if (scanf("%f", &declared_value) != 1) return 1;

    if (age >= 25) {
        if (manufactured_in_india) {
            if (good_accident_record) {
                premium = 0.06f * declared_value;
                policy_type = "Comprehensive";
                excess = 0;
            } else {
                premium = 0.07f * declared_value;
                policy_type = "Comprehensive";
                excess = 100;
            }
        } else {
            if (good_accident_record) {
                premium = 0.06f * declared_value;
                policy_type = "Comprehensive";
                excess = 100;
            } else {
                premium = 0.07f * declared_value;
                policy_type = "Third Party";
                excess = 0;
            }
        }
    } else {
        if (manufactured_in_india) {
            if (good_accident_record) {
                premium = 0.06f * declared_value;
                policy_type = "Comprehensive";
                excess = 100;
            } else {
                printf("No policy can be taken out due to high risk.\n");
                return 0;
            }
        } else {
            if (good_accident_record) {
                premium = 0.08f * declared_value;
                policy_type = "Comprehensive";
                excess = 100;
            } else {
                printf("No policy can be taken out due to high risk.\n");
                return 0;
            }
        }
    }

    printf("Type of motor insurance policy: %s\n", policy_type);
    printf("Amount of the premium: %.2f\n", premium);
    if (excess > 0) {
        printf("Excess payable on any claim: %d\n", excess);
    } else {
        printf("No excess payable on any claim.\n");
    }
    return 0;
}