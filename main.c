#include <stdio.h>
#include <string.h>

#include "functions.h"

typedef void(*function)(char* argv[]);
typedef struct 
{
  const char *flag;
  function f;
} command;

#define FILE "./progress.txt"

command list[] = 
{
  {"-h", help},
  {"-v", version},
  {"-version", version},
  {"-p", platform},
  {"-platform", platform},
  {"-r", rating},
  {"-rating", rating}
};

int main(int argc, char* argv[])
{

   if (argc < 2)
   {
     help();
   }
   int count = sizeof(list) / sizeof(list[0]);
   for(int i =0; i < count; i++)
   {
     if (strcmp(argv[1], list[i].flag)==0)
     {
       list[i].f(&argv[2]);
     }
   }
}
