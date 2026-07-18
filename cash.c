#include <stdio.h>
#include <cs50.h>
int main(void){
    int cent;
    do
    {
    cent = get_int("Change: ");
    }
while(cent < 0);
int coins = 0;
while(cent >= 25)
{
  cent = cent - 25;
coins++;
}

while(cent >= 10)
{
   cent = cent - 10;
coins++;
}

while(cent >= 5)
{
   cent = cent - 5;
coins++;
}

while(cent >= 1)
{
    cent = cent - 1;
coins++;
}

printf("%i \n", coins);
}
