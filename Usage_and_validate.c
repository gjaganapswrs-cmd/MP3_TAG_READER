#include"header.h"

void usage_help()                                           //function for help
{
printf("___________________________________________________________________________________________\n\n");
    printf("USAGE :\nTo view please pass like     : ./a.out -v mp3filename\n");
    printf("To edit please pass like     : ./a.out -e -t/-a/-A/-y/-C/-c mp3filename\n");
    printf("    -t      Modifies Title tag\n");
    printf("    -a      Modifies Artist tag\n");
    printf("    -A      Modifies Album tag\n");
    printf("    -y      Modifies Year tag\n");
    printf("    -c      Modifies Content tag\n");
    printf("    -C      Modifies Comment tag\n");
    printf("___________________________________________________________________________________________\n");
}

void inputcheck()                                           //function for input check
{
    printf("___________________________________________________________________________________________\n\n");
    printf("ERROR: ./a.out :INVALID ARGUMENTS\n");
    printf("USAGE :\nTo view please pass like     : ./a.out -v mp3filename\n");
    printf("To edit please pass like     : ./a.out -e -t/-a/-A/-y/-C/-c mp3filename\n");
    printf("For help please pass like    : ./a.out --help\n");
    printf("___________________________________________________________________________________________\n");
}

int headercheck(char* str)                                 //function for id check
{
if(strcmp("ID3",str) != 0)
    {
        printf("___________________________________________________________________________________________\n\n");
        printf("File is not an MP3 file\n");
        printf("___________________________________________________________________________________________\n");
        exit(0);
    }
    else
    {
        return 1;
    }   
}