/*NAME : ROJESARA RUTVI
ROLL NO. 88
EXPERIMENT NO. 4*/
#include <stdio.h>

int main() {
    int c;
    int blanks = 0, tabs = 0, newlines = 0;

    printf("Enter text (press Ctrl+D on Linux/Mac or Ctrl+Z then Enter on Windows to stop):\n");

    while ((c = getchar()) != EOF) {
        if (c == ' ') {
            ++blanks;
        }
        if (c == '\t') {
            ++tabs;
        }
        if (c == '\n') {
            ++newlines;
        }
    }

    printf("\nResults:\n");
    printf("Blanks: %d\n", blanks);
    printf("Tabs: %d\n", tabs);
    printf("Newlines: %d\n", newlines);

    return 0;
}