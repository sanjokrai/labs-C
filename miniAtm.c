#include <stdio.h>

int main() {

  int amount, option, balance = 0;

  for (int i = 0; i < 10; i++) {

    printf("option 1  || check balance\n option 2 || deposite money\n option 3 "
           "|| withdraw money\n option 4 || EXIT");
    printf("choice Your Option(1-4):\n");
    scanf("%d", &option);
    switch (option) {

    case 1:
      printf("TOTAL Balance = %d\n", balance);
      break;
    case 2:
      printf("Enter the amount=");
      scanf("%d", &amount);
      balance += amount;
      printf("You deposited %d \n Your total balance is = %d\n", amount,
             balance);
      break;
    case 3:
      if (balance < 0) {
        printf("You have insufficant balance");
        break;
      } else {
        printf("Enter the amount you want to withdraw:\n");
        scanf("%d", &amount);
        balance -= amount;
        printf("You total balance now is = %d\n", balance);
        break;
      }
    case 4:
      break;
    }
  }
}
