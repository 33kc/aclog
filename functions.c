#include <stdio.h>
#include <stdlib.h>
#include <string.h>



#include "functions.h"

#define file "./progress.txt"



#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int problemNumber(char *data)
{
    int count = 0;

    char *copy = malloc(strlen(data) + 1);
    if (!copy) return 0;

    strcpy(copy, data);

    char *line = strtok(copy, "\n");

    while (line != NULL)
    {
        int num;

        /* check if line starts with number + hyphen */
        if (sscanf(line, "%d -", &num) == 1)
        {
            count++;
        }

        line = strtok(NULL, "\n");
    }

    free(copy);
    return count;
}


char* loadData(char argument[])
{ 
  FILE *fp = fopen(file, "r");

  char text[256];
  char *section = malloc(5000);

  int flag = 0;
  
  strcpy(section, "");

  while(fgets(text, sizeof(text), fp))
  {
    if(strstr(text, argument))
    {
      flag = 1;
    }
    if (flag == 1)
    {
      if (strstr(text, "CLOSE")) break;
      strcat(section, text);
    }
  }

  fclose(fp);
  return section;
} 

void version()
{
  printf("%s", "V1.00\n");
}

void help()
{
  printf("%s", "test\n");
}

void platform(char* argv[])
{
    char* text = loadData("Platform");
    printf("%s", text);
   // int pn = problemNumber(text);
  //  printf("%d",pn);
    free(text);
}

void rating (char* argv[])
{
    FILE *fp = fopen(file, "a");
    fprintf(fp, "|%s\n", argv[0]);
    fclose(fp);
}

