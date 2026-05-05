#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *source,*destination;
    char sourcePath[50],destPath[50],ch;

    // Get source file path
    printf("Enter the name and extension of the file to backup:\n");
    gets(sourcePath);

    source=fopen(sourcePath,"r");
    if(source==NULL)
    {
        printf("Source file not found.\n");
        exit(1);
    }

    // Get destination file path
    printf("Enter the backup location,file name and extension:\n");
    gets(destPath);

    destination=fopen(destPath,"w");
    if(destination==NULL)
    {
        printf("Backup file could not be created.\n");
        exit(1);
    }

    // Copy file character by character
    for(ch=getc(source);ch!=EOF;ch=getc(source))
    {
        putc(ch,destination);
    }
    fclose(source);
    fclose(destination);

    printf("Backup completed successfully.\n");

    return 0;
}
