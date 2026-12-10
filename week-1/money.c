#include <stdio.h>
int main()
{
  int amount = 50;
  //-------------------
  int fift = amount / 50;
   amount = amount % 50;
  int twenty = amount / 20;
   amount = amount % 20;
  int habath = amount / 5;
   amount = amount % 5;
  int bath = amount / 1;
  printf("1: %d\n5: %d\n20: %d\n50: %d\n",bath, habath, twenty, fift);


  return 0;
}