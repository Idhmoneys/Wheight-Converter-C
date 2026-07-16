#include <stdio.h>

int main() {
  // ASSIGNING VARIABLES
  int choices = 0;
  float wheight = 0.0f;
  float output = 0.0f;

  // INITIALIZE
  printf("Welcome to weight converter\n");
  printf("1. Convert pounds to grams\n");
  printf("2. Convert grams to pounds\n\n");

  // GET USER INPUT
  printf("Enter your choices: ");
  scanf("%d", &choices);

  // EXECUTING USER INPUT
  if (choices == 1) {
    printf("Enter the kilograms wheigth: ");
    scanf("%f", &wheight);

    output = wheight * 2.20462;
    printf("%.2f kilograms = %.2f pounds.\n", wheight, output);
  }
  else if (choices == 2) {
    printf("Enter the pounds wheigth: ");
    scanf("%f", &wheight);

    output = wheight / 2.20462;
    printf("%.2f pounds = %.2f kilograms.\n", wheight, output);
  }
  else {
    printf("You pick an invalid choices.\n");
  }


  return 0;
}