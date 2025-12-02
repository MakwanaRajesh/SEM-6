#include <stdio.h>
void main()
{
    FILE *f;
    f = fopen("Try.txt", "r");
    char c;
    int sc = 0, tc = 0, cc = 0, nlc = 1;
    while (fscanf(f, "%c", &c) == 1)
    {
        if (c == '\t')
        {
            tc++;
        }
        else if (c == ' ')
        {
            sc++;
        }
        else if (c == '\n')
        {
            nlc++;
        }
        else
        {
            cc++;
        }
        printf("%c", c);
    }
    printf("\n%d %d %d %d", tc, sc, nlc, cc);

    printf("\nRaw Counts (Tab, Space, NewLine, Other): %d %d %d %d\n", tc, sc, nlc, cc);
    printf("Total Tabs:      %d\n", tc);  
    printf("Total Spaces:    %d\n", sc);  
    printf("Total New Lines: %d\n", nlc); 
    printf("Total Other Chars: %d\n", cc);

}

// #include <stdio.h>

// int main()
// {
//     FILE *f;
//     f = fopen("Try.txt", "r");

//     if (f == NULL) {
//         printf("Error: Could not open file Try.txt.\n");
//         return 1;
//     }

//     char c;
//     int sc = 0, tc = 0, cc = 0, nlc = 0;

//     printf("--- File Content Start ---\n");

//     while (fscanf(f, "%c", &c) == 1)
//     {
//         if (c == '\t') {
//             tc++;
//         }
//         else if (c == ' ') {
//             sc++;
//         }
//         else if (c == '\n') {
//             nlc++;
//         }
//         else {
//             cc++;
//         }
//         printf("%c", c);
//     }

//     printf("\n--- File Content End ---\n");

//     fclose(f);

//     printf("\nRaw Counts (Tab, Space, NewLine, Other): %d %d %d %d\n", tc, sc, nlc, cc);
//     printf("Total Tabs:      %d\n", tc);
//     printf("Total Spaces:    %d\n", sc);
//     printf("Total New Lines: %d\n", nlc);
//     printf("Total Other Chars: %d\n", cc);

//     return 0;
// }