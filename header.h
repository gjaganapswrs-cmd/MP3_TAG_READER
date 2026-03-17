#ifndef header_h
#define header_h
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void mp3view(char* argv[]);
void endianness_conversion(int *size);
void inputcheck();
void mp3edit(char* argv[]);
void usage_help();
int headercheck(char* str);

#endif