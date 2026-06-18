#include <stdio.h>

int is_prime(int n)
   {
    if(n<2)return 0;
    for (int i=2; i<=n/2; i++)
    {
      if (n%i==0) return 0;
    }
    return 1;
   }

   // int is_prime(int n)
   // {
   //  if(n<2)return 0;
   //  for (int i=2; i<=sqrt(n); i++)
   //  {
   //    if (n%i==0) return 0;
   //  }
   //  return 1;
   // }

int main(int argc, char const *argv[])
{
  int n=7;
   printf("%s\n", is_prime(n)?"소수":"소수아님");
   return 0;
}
