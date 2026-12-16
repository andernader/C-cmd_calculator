#include <stdio.h>
#include <stdlib.h>

void add(float a, float b);
void substract(float a, float b);
void multiply(float a, float b);
void divide(float a, float b);

int main(int argc, char* argv[]){
    void (*arr[])(float, float) = {add, substract, multiply, divide};

    if(argc != 4){
        fprintf(stderr, "Error: arguments are not the specified number!\n");
        exit(EXIT_FAILURE);
    }

    char *endptra;
    float a = strtof(argv[1], &endptra);
    if(*endptra != '\0'){
        fprintf(stderr, "Error: Conversion failed!\n");
        exit(EXIT_FAILURE);
    }
    char *endptrb;
    float b = strtof(argv[3], &endptrb);
    if(*endptrb != '\0'){
        fprintf(stderr, "Error: Conversion failed!\n");
        exit(EXIT_FAILURE);
    }

    char op = argv[2][0];
    if(argv[2][1] != '\0'){
        fprintf(stderr, "Error: Invalid operation!\n");
        exit(EXIT_FAILURE);
    }
    switch(op){
        case '+':   op = 0; break;
        case '-':   op = 1; break;
        case '*':   op = 2; break;
        case '/':   op = 3; break;
        default :   fprintf(stderr, "Error: Invalid operation!\n");
                    exit(EXIT_FAILURE);
    }

    arr[op](a, b);

    return 0;
}


void add(float a, float b){
    printf("%g + %g = %g\n", a, b, a + b);
    return;
}

void substract(float a, float b){
    printf("%g - %g = %g\n", a, b, a - b);
    return;
}

void multiply(float a, float b){
    printf("%g * %g = %g\n", a, b, a * b);
    return;
}

void divide(float a, float b){
    if(b == 0){
        printf("Error: Division by zero detected!\n");
        exit(EXIT_FAILURE);
    }
    printf("%g / %g = %g\n", a, b, a / b);
    return;
}
