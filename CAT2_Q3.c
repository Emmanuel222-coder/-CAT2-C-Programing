///programming
/*
Name:EMMANUEL OSORO
Reg number : PA106/G/28823/25
Description: A C PROGRAM THAT READS A LIST OF INTEGERS 
*/

#include <stdio.h>

void writeInputFile() {
	int i;
    FILE *fptr = fopen("input.txt", "w");
    if (fptr == NULL) {
        printf("Error: Could not open input.txt for writing.\n");
        return;
    }

    int num;
    printf("Enter 10 integers:\n");
    for ( i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fptr, "%d\n", num);
    }

    fclose(fptr);
}

void processAndWriteOutput() {
    FILE *fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error: Could not open input.txt for reading.\n");
        return;
    }

    int num, sum = 0, count = 0;
    while (fscanf(fptr, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fptr);

    float average = (count > 0) ? (float)sum / count : 0;

    FILE *outptr = fopen("output.txt", "w");
    if (outptr == NULL) {
        printf("Error: Could not open output.txt for writing.\n");
        return;
    }

    fprintf(outptr, "Sum: %d\n", sum);
    fprintf(outptr, "Average: %.2f\n", average);
    fclose(outptr);
}

void displayFiles() {
    char line[100];

    FILE *fptr = fopen("input.txt", "r");
    if (fptr == NULL) {
        printf("Error: Could not open input.txt for reading.\n");
        return;
    }

    printf("\nContents of input.txt:\n");
    while (fgets(line, sizeof(line), fptr)) {
        printf("%s", line);
    }
    fclose(fptr);

    FILE *outptr = fopen("output.txt", "r");
    if (outptr == NULL) {
        printf("Error: Could not open output.txt for reading.\n");
        return;
    }

    printf("\nContents of output.txt:\n");
    while (fgets(line, sizeof(line), outptr)) {
        printf("%s", line);
    }
    fclose(outptr);
}

int main() {
    writeInputFile();
    processAndWriteOutput();
    displayFiles();
    return 0;
}