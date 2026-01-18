#include <stdio.h>

void activitySelection(int start[], int end[], int n) {
    // Sort activities based on their end time
    // The first activity always gets selected
    int i, j;
    printf("Selected activities:\n");

    i = 0;
    printf("%d ", i);  // Always select the first activity

    // Consider rest of the activities
    for (j = 1; j < n; j++) {
        // If this activity has a start time greater than or equal to
        // the end time of the previously selected activity, select it
        if (start[j] >= end[i]) {
            printf("%d ", j);
            i = j;
        }
    }
    printf("\n");
}

int main() {
    int start[] = {1, 3, 0, 5, 8, 5};
    int end[] = {2, 4, 6, 7, 9, 9};
    int n = sizeof(start)/sizeof(start[0]);

    activitySelection(start, end, n);

    return 0;
}
