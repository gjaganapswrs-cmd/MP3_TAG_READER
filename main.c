/* 
Name : gulipagi jagan
Date : 29-10-2025
Project : MP3 Tag Reader/Editor
Description : *This project is to view or edit the mp3 file
              *Edit the tag and store in temporary file and finally change the name as orginal file name.
*/

#include "header.h"

int main(int argc, char* argv[])
{
    if(argc == 3 && strcmp(argv[1], "-v") == 0)
        mp3view(argv);

    else if (argc == 5 && strcmp(argv[1], "-e") == 0 &&
                        ((strcmp(argv[2], "-t") == 0) ||
                        (strcmp(argv[2], "-a") == 0) ||
                        (strcmp(argv[2], "-A") == 0) ||
                        (strcmp(argv[2], "-y") == 0) ||
                        (strcmp(argv[2], "-C") == 0) ||
                        (strcmp(argv[2], "-c") == 0)))
        mp3edit(argv); 

    else if(argc == 2 && strcmp(argv[1], "--help") == 0)
        usage_help();

    else
        inputcheck();

    return 0;
}