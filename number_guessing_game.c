#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
  int secret,guess,attempts=0;
  srand(time(0));
  secret =rand()%100+1;
  printf("Guess a number between 1 and 100.\n");
  do
{
printf("\nenter you guess:");
  scanf("%d",&guess);
  attempts++;
  if(guess>secret)
{
printf("too high! try again.\n");
}
  else if(guess<secret)
{
printf("too low! try again.\n");
}
  else
{
printf("\ncongratulation! you guessed it!\n");
  printf("number of attempts: %d\n",attempts);
}
}
  while(guess!=secret);
  return 0;
}
