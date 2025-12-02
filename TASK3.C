#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char name[50];
    int marks;
} Student;

int main() {
    int n;
    Student *s;

    printf("Enter number of students: ");
    scanf("%d", &n);

    s = (Student*) malloc(n * sizeof(Student));
    if (s == NULL) return 1;

    for (int i = 0; i < n; i++) {
        printf("Enter name: ");
        scanf("%s", s[i].name);
        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }

    printf("Students with marks > 75:\n");
    for (int i = 0; i < n; i++) {
        if (s[i].marks > 75)
            printf("%s %d\n", s[i].name, s[i].marks);
    }

    free(s);
    return 0;
}
