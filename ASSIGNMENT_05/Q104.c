/*PROGRAM 104:AN ENUMERATION WITH COLOR NAMES CAN BE USED IN A SWITCH STATEMENT TO DISPLAY THE 
HEXADECIMAL COLOR CODE.*/
#include<stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    CYAN,
    MAGENTA
};

int main() {
    int choice;
    enum Color selectedColor;

    printf("Select a color:\n");
    printf("1. Red\n");
    printf("2. Green\n");
    printf("3. Blue\n");
    printf("4. Yellow\n");
    printf("5. Cyan\n");
    printf("6. Magenta\n");
    printf("Enter your choice (1-6): ");
    scanf("%d", &choice);

    selectedColor = (enum Color)choice;

    switch (selectedColor) {
        case RED:
            printf("Hexadecimal code for Red: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal code for Green: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal code for Blue: #0000FF\n");
            break;
        case YELLOW:
            printf("Hexadecimal code for Yellow: #FFFF00\n");
            break;
        case CYAN:
            printf("Hexadecimal code for Cyan: #00FFFF\n");
            break;
        case MAGENTA:
            printf("Hexadecimal code for Magenta: #FF00FF\n");
            break;
        default:
            printf("Invalid choice! Please select a number between 1 and 6.\n");
    }

    return 0;
}

