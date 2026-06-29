#include <stdio.h>
#include <string.h>
int main() {
  char str[100];
  int state = 0, i;
  printf("Enter the string:");
  scanf("%s", str);
  for (i = 0; i < strlen(str); i++) {
    switch (state) {
    case 0:
      if (str[i] == 'a')
        state = 1;
      else if (str[i] == 'b')
        state = 0;
      break;
    case 1:
      if (str[i] == 'a')
        state = 1;
      else if (str[i] == 'b')
        state = 2;
      break;
    case 2:
      if (str[i] == 'a')
        state = 1;
      else if (str[i] == 'b')
        state = 3;
      break;
    case 3:
      if (str[i] == 'a')
        state = 1;
      else if (str[i] == 'b')
        state = 0;
      break;
    }
  }
  if (state == 3)
    printf("String Accepted\n");
  else
    printf("String Rejected\n");

  return 0;
}
