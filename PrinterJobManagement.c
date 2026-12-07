#include <stdio.h>
#include<stdlib.h>
#define SIZE 5
struct Job
{
    int id;
    char name[30];
    int pages;
};
struct Job q[SIZE];
int front = -1, rear = -1, count = 0;
void addJob()
{
    if (count == SIZE)
    {
        printf("\nQueue is Full!");
        return;
    }
    printf("\nEnter Job ID: ");
    scanf("%d", &q[(rear + 1) % SIZE].id);
    printf("Enter File Name: ");
    scanf("%29s", q[(rear + 1) % SIZE].name);
    printf("Enter Pages: ");
    scanf("%d", &q[(rear + 1) % SIZE].pages);
    if (q[(rear + 1) % SIZE].pages <= 0)
    {
        printf("Invalid Pages!");
        return;
    }
    if (count == 0)
        front = 0;
    rear = (rear + 1) % SIZE;
    count++;
    printf("\nJob Added Successfully!");
}
void displayJob()
{
    if (count == 0)
    {
        printf("\nQueue is Empty!");
        return;
    }
    for (int i = 0; i < count; i++)
    {
        int pos = (front + i) % SIZE;
        printf("\nJob ID: %d", q[pos].id);
        printf("\nFile Name: %s", q[pos].name);
        printf("\nPages: %d\n", q[pos].pages);
    }
}
void printJob()
{
    if (count == 0)
    {
        printf("\nNo Job Available!");
        return;
    }
    printf("\nPrinting Job: %d", q[front].id);
    printf("\nFile Name: %s", q[front].name);
    front = (front + 1) % SIZE;
    count--;
    if (count == 0)
    {
        front = -1;
        rear = -1;
    }
    printf("\nJob Printed Successfully!");
}
void countJob()
{
    printf("\nTotal Pending Jobs: %d", count);
}
int main()
{
    int choice;
    do
    {
        printf("\n\n===== PRINTER JOB SCHEDULING SYSTEM =====");
        printf("\n1. Add Job");
        printf("\n2. Display Jobs");
        printf("\n3. Print Job");
        printf("\n4. Count Jobs");
        printf("\n5. Exit");
        printf("\nEnter Choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                addJob();
                break;
            case 2:
                displayJob();
                break;
            case 3:
                printJob();
                break;
            case 4:
                countJob();
                break;
            case 5:
                printf("\nThank You!");
                break;
            default:
                printf("\nWrong Choice!");
        }
    } while (choice != 5);
    return 0;
}