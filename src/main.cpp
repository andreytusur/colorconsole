#include "colorConsole.h"

int main() {
  print("------------", COLOR_WHITE, COLOR_WHITE);
  print("\tВооруженные\n", COLOR_WHITE);
  print("------------", COLOR_BLUE, COLOR_BLUE);
  print("\tСилы\n", COLOR_BLUE);
  print("------------",COLOR_RED, COLOR_RED);
  print("\tРоссии!\n",COLOR_RED);
  println();
  println();

  print(" ☆", COLOR_YELLOW, COLOR_RED);
  print("----------", COLOR_RED, COLOR_RED);
  print("\tКрасная\n", COLOR_RED);
  print(" ☭", COLOR_YELLOW, COLOR_RED);
  print("----------", COLOR_RED, COLOR_RED);
  print("\tАрмия\n", COLOR_RED);
  print("------------",COLOR_RED, COLOR_RED);
  print("\tСССР!\n",COLOR_RED);
  println();


  return 0;
}
