#include <cs50.h>
#include <stdio.h>
int main(void)
{
  int change = get_int("enter change amount: ");
  int total;
  int count;

  if (change > 25); {
    change = change - 25;
    count ++;
  }
 else if(change > 10 ); {
    change = change - 10;
    count++;
 }
else if(change > 5);{
    change = change - 5;
    count++;
}
else(change> 1);{
change = change - 1;
count ++;
}
printf(count);


}

