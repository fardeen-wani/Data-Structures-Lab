#include <stdio.h>
#include <string.h>

// Function for String Length
void stringLength(char str[])
{
    printf("Length of string: %d\n", strlen(str));
}

// Function for String Copy
void stringCopy(char str[])
{
    char str2[100];

    strcpy(str2, str);

    printf("Copied string: %s\n", str2);
}

// Function for String Concatenation
void stringConcatenation(char str[])
{
    char str2[100];

    printf("Enter second string: ");
    scanf("%99s", str2);

    strcat(str, str2);

    printf("Concatenated string: %s\n", str);
}

// Function for String Comparison
void stringComparison()
{
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%99s", str1);

    printf("Enter second string: ");
    scanf("%99s", str2);

    if(strcmp(str1, str2) == 0)
        printf("Both strings are equal\n");
    else
        printf("Strings are not equal\n");
}

// Function for String Reverse
void stringReverse(char str[])
{
    int i, len;
    char temp;

    len = strlen(str);

    for(i = 0; i < len/2; i++)
    {
        temp = str[i];
        str[i] = str[len-i-1];
        str[len-i-1] = temp;
    }

    printf("Reversed string: %s\n", str);
}

// Function for String Palindrome
void stringPalindrome(char str[])
{
    int i, len, flag = 0;

    len = strlen(str);

    for(i = 0; i < len/2; i++)
    {
        if(str[i] != str[len-i-1])
        {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("String is Palindrome\n");
    else
        printf("String is not Palindrome\n");
}

// Main Function
int main()
{
    char str[100];
    int choice;

    printf("Enter a string: ");
    scanf("%99s", str);

    do
    {
        printf("\n--- STRING OPERATIONS ---\n");
        printf("1. String Length\n");
        printf("2. String Copy\n");
        printf("3. String Concatenation\n");
        printf("4. String Comparison\n");
        printf("5. String Reverse\n");
        printf("6. String Palindrome\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                stringLength(str);
                break;

            case 2:
                stringCopy(str);
                break;

            case 3:
                stringConcatenation(str);
                break;

            case 4:
                stringComparison();
                break;

            case 5:
                stringReverse(str);
                break;

            case 6:
                stringPalindrome(str);
                break;

            case 7:
                printf("Program ended\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 7);

    return 0;
}