#include <stdio.h>
#include <stdlib.h>

// Structure to represent an activity
typedef struct {
    int start;
    int finish;
} Activity;

// Comparison function to sort activities by finish time
int compareActivities(const void *a, const void *b) {
    Activity *activityA = (Activity *)a;
    Activity *activityB = (Activity *)b;
    return activityA->finish - activityB->finish;
}

// Function to perform the activity selection
void activitySelection(Activity activities[], int n) {
    // Sort activities based on finish time
    qsort(activities, n, sizeof(Activity), compareActivities);

    // The first activity always gets selected
    printf("Selected activities are:\n");
    printf("Activity with start: %d, finish: %d\n", activities[0].start, activities[0].finish);

    int lastFinishTime = activities[0].finish;

    // Consider the rest of the activities
    for (int i = 1; i < n; i++) {
        if (activities[i].start >= lastFinishTime) {
            printf("Activity with start: %d, finish: %d\n", activities[i].start, activities[i].finish);
            lastFinishTime = activities[i].finish;
        }
    }
}

int main() {
    Activity activities[] = {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};
    int n = sizeof(activities) / sizeof(activities[0]);

    activitySelection(activities, n);

    return 0;
}
