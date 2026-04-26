#include <stdio.h>
#include <string.h>

#define MAX_TASKS 100
#define MAX_LEN 100

char tasks[MAX_TASKS][MAX_LEN];
int count = 0;

// Function to add task
void addTask() {
    if (count >= MAX_TASKS) {
        printf("Task list is full!\n");
        return;
    }

    printf("Enter task: ");
    getchar(); // clear buffer
    fgets(tasks[count], MAX_LEN, stdin);

    // remove newline
    tasks[count][strcspn(tasks[count], "\n")] = 0;

    count++;
    printf("Task added!\n");
}

// Function to view tasks
void viewTasks() {
    if (count == 0) {
        printf("No tasks available.\n");
        return;
    }

    printf("\n--- Your Tasks ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d. %s\n", i + 1, tasks[i]);
    }
}

// Function to delete task
void deleteTask() {
    int num;

    if (count == 0) {
        printf("No tasks to delete.\n");
        return;
    }

    viewTasks();
    printf("Enter task number to delete: ");
    scanf("%d", &num);

    if (num < 1 || num > count) {
        printf("Invalid task number.\n");
        return;
    }

    // shift tasks up
    for (int i = num - 1; i < count - 1; i++) {
        strcpy(tasks[i], tasks[i + 1]);
    }

    count--;
    printf("Task deleted!\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- TO-DO LIST ---\n");
        printf("1. Add Task\n");
        printf("2. View Tasks\n");
        printf("3. Delete Task\n");
        printf("4. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addTask();
                break;
            case 2:
                viewTasks();
                break;
            case 3:
                deleteTask();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}
