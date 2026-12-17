
#include <stdio.h>

struct Account
{
    int accno;
    char name[50];
    float balance;
};

void deposit(struct Account *a, float amount)
{
    a->balance = a->balance + amount;
    printf("Amount deposited successfully.\n");
}

void withdraw(struct Account *a, float amount)
{
    if(a->balance >= amount)
    {
        a->balance = a->balance - amount;
        printf("Amount withdrawn successfully.\n");
    }
    else
    {
        printf("Insufficient balance.\n");
    }
}

void displayAccount(struct Account *a)
{
    printf("\nAccount Details:\n");
    printf("Account Number: %d\n", a->accno);
    printf("Account Holder: %s\n", a->name);
    printf("Current Balance: %.2f\n", a->balance);
}

int main()
{
    struct Account a;
    float amount;

    printf("Enter account number: ");
    scanf("%d", &a.accno);

    printf("Enter account holder name: ");
    scanf("%s", a.name);

    printf("Enter current balance: ");
    scanf("%f", &a.balance);

    printf("\nEnter deposit amount: ");
    scanf("%f", &amount);
    deposit(&a, amount);

    printf("\nEnter withdrawal amount: ");
    scanf("%f", &amount);
    withdraw(&a, amount);

    displayAccount(&a);

    return 0;
}
