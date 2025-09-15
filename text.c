#include "stdio.h"
#include "stdlib.h"
#include "string.h"

#define STR_SIZE (256)

int main()
{
  char string[STR_SIZE] = {0};
  printf("enter the string: ");
  scanf("%s", string);

  for (int i = strlen(string) - 1; i >= 0; i--) {
    printf("%c", string[i]);
  }

  printf("\n");

  return 0;
}
