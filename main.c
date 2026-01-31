#include <stdio.h>
#include <stdlib.h>

void clear_screen() { system("clear"); }

void display_main_menu() {
  printf("====TEMPERATURE CONVERTER====\n1. Fahrenheit to Celcius\n2. Celcius "
         "to Fahrenheit\n3. Exit\nChoose: ");
}

float celcius_to_fahrenheit(float celc) { return celc * (9.0 / 5.0) + 32.0; }

float fahrenheit_to_celcius(float fahr) { return (fahr - 32.0) * 5 / 9; }

void display_temp_input() {
  printf("Temperature: ");
}

void converter_interface(int choice, float temperature) {
  switch (choice) {
  case 1:
    printf("Result: %.2f Celcius\n", fahrenheit_to_celcius(temperature));
    break;
  case 2:
    printf("Result: %.2f Fahrenheit\n", celcius_to_fahrenheit(temperature));
    break;
  default:
    printf("Out of bounds");
  }
}

int main() {
  int choice;
  float temperature;

  clear_screen();
  while (1) {
    display_main_menu();
    scanf("%d", &choice);
    clear_screen();
    if(choice == 3){
      return 0;
    }
    display_temp_input();
    scanf("%f", &temperature);
    clear_screen();
    converter_interface(choice, temperature);
  }
}
