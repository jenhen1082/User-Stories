
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#include <string.h>

// Function Prototypes
int menu();
void mainLoop( int option);
void writeFile();
void readFile();
void firstCalculation(int a, int b);
void secondCalculation(int a, int b);
int isValidNumber(char *str);
int isValidNum(char *str);
// 1. Menu Function
int menu()
{
    for (int i = 0; i < 5; i++)
    printf("\n");

    int choice;
    printf("Main Menu \n");
    printf("1. Write File\n");
    printf("2. Read File\n");
    printf("3. First Calculation (Addition)\n");
    printf("4. Second Calculation (Multiplication)\n");
    printf("5. Exit\n");
    printf("Select an option (1-5): ");
    scanf("%d", &choice);
    return choice;
}

// 2. Option Selector
void mainLoop(int option) {
    char inputA[100], inputB[100];
    int a, b;

    switch (option)
    {
        case 1:
            writeFile();
            break;
        case 2:
            readFile();
            break;
        case 3:
            printf("Enter two integers for addition: ");
            scanf("%s %s", inputA, inputB);
            if (!isValidNumber(inputA) || !isValidNumber(inputB))
            {
            printf("invalid input. please use numbers only.\n");
            return;
            }
            a = atoi(inputA);
            b = atoi(inputB);
            firstCalculation(a, b);
            break;
        case 4:
            printf("Enter two integers for multiplication: ");
             scanf("%s %s", inputA, inputB);
            if (!isValidNumber(inputA) || !isValidNumber(inputB))
            {
            printf("invalid input. please use numbers only.\n");
            return;
            }
            a = atoi(inputA);
            b = atoi(inputB);
            secondCalculation(a, b);
            break;
        default:
            printf("Invalid option. Please select 1-5.");
    }
}

// 3. Write to File Function
void writeFile() {
    FILE *fp = fopen("output.txt", "w");
    if (fp == NULL) {
        printf("Error: unable to open file for writing.\n");
        return;
    }
    fprintf(fp, "This is the output data.\n");
    fclose(fp);
    printf("writeFile open successfully written to output.txt\n");
}

// 4. Read File Function
void readFile() {
    FILE *fp = fopen("output.txt", "r");
    if (fp == NULL) {
        printf("Error: unable to open file for reading.\n");
        return;
    }

    int ch;
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }

    fclose(fp);
    printf("\nReadFile has been read successfully from output.txt\n");
}

// 5. First Calculation Function
void firstCalculation(int a, int b) {
    
    int result = a + b;
    
    printf("Result of addition: %d + %d = %d\n", a, b, result);
    return;
}
int isValidNumber(char *str)
{
    int i = 0;
    if (str[0] == '-') i = 1; // allow negative numbers ..
    for (; str[i] != '\0'; i ++)
    {
        if (!isdigit(str[i]))
        return 0;
    }
    return 1;
}

// 6. Second Calculation Function
void secondCalculation(int a, int b) {
    int result = a * b;
    printf("Result of multiplication: %d * %d = %d\n", a, b, result);
}
int isValidNum(char *str)
{
    int i = 0;
    if (str[0] == '-') i = 1; // allow negative numbers ..
    for (; str[i] != '\0'; i ++)
    {
        if (!isdigit(str[i]))
        return 0;
    }
    return 1;
}

// 7. Main Integration Function
int main() {
    int option;

    do {
        option = menu();
        if (option != 5) {
            mainLoop(option);
        }
    } while (option != 5);

    printf("Program exited successfully.\n");
    return 0;
}
