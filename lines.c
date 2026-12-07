#include <stdio.h>


int main()

{

    char text[1000];

    int i, lines = 0, words = 0, characters = 0;

    int inWord = 0;


    printf("26P61A05W7 Enter text:\n");


    fgets(text, sizeof(text), stdin);


    for(i = 0; text[i] != '\0'; i++)

    {

        if(text[i] != '\n')
        {
            characters++;
        }

        if(text[i] == '\n')
        {
            lines++;
        }

        if(text[i] == ' ' || text[i] == '\n' || text[i] == '\t')
        {
            inWord = 0;
        }
        else if(inWord == 0)
        {
            words++;
            inWord = 1;
        }
    }
     if(characters > 0 && text[i-1] != '\n')
    {
        lines++;
    }

    printf("\nNumber of lines = %d", lines);
    printf("\nNumber of words = %d", words);
    printf("\nNumber of characters = %d", characters);

    return 0;
}
