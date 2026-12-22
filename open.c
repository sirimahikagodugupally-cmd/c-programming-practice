#include <stdio.h>

int main(void) {
    FILE *file = fopen("notes.txt", "r");

    if (file == NULL) {
        printf("Could not open the file.\n");
        return 1;
    }
fprintf(file, "Hello, file!\n");
char text[100];

if (fgets(text, sizeof(text), file) != NULL) {
    printf("Read from file: %s", text);
}
    fclose(file);
    return 0;
}