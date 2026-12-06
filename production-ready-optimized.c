#include <limits.h>
#include <stdio.h>

static const char *names[] = {
    "$100 bills", "$50 bills", "$20 bills", "$10 bills", "$5 bills",
    "$1 bills", "quarters", "dimes", "nickels", "pennies"
};


static const long long values[] = {10000, 5000, 2000, 1000, 500, 100, 25, 10, 5, 1};
#define DENOMINATIONS (sizeof(values) / sizeof(values[0]))


static int get_change(long long amount, long long * change) {

    if (amount < 0 || change == NULL) {
        return -1; // This input is invaild and will return an error code. 
    }
    *change = 0;
    for (size_t i = 0; i < DENOMINATIONS; i++) {
        change[i] = amount / values[i];
        amount %= values[i];
    }
    return 0; // This means it's successful
    *change = 0;
}

static int get_money(long long amount, long long * money){
    if (amount < 0 || money == NULL) {
        return -1;
    }
    *money = 0;
    for(size_t i = 0; i< DENOMINATIONS; i++){
        money[i] = amount / values[i];
        amount %= values[i];
    }
    return 0;
    *money = 0;
}



/// @brief 
/// @param  
/// @return 
int main (void) {
    
    long long money[DENOMINATIONS];
    long long amount;
    long long change[DENOMINATIONS];
    printf("Enter the amount in cents: ");
    
    if (scanf("%lld", &amount) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (get_change(amount, change) != 0) {
        printf("Error: Invalid amount or change array is NULL.\n");
        return 1;
    }

    printf("Change for %lld cents:\n", amount);
    for (size_t i = 0; i < DENOMINATIONS; i++) {
        printf("%s: %lld\n", names[i], change[i]);
    }

    
    printf("Enter the amount you want to save in dollars: $");

    if (scanf("%lld", &amount) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (get_money(amount, money) != 0){
        printf("Error: Invalid amount or money array is NULL.\n");
        return 1;
    }

    printf("Change for $%lld:\n", amount);
    for (size_t i = 0; i < DENOMINATIONS; i++) {
        printf("%s: %lld\n", names[i], money[i]);
    }
    return 0;

    return 0;
}


