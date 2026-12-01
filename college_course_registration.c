#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

#define MAX_COURSES 10

struct Course {
    char id[20];
    char name[50];
    int credits;
};

struct Student {
    char id[20];
    char name[50];
    char program[50];
    char branch[50];
    int year;
    int semester;
    int majorCount;
    int minorCount;
    struct Course major[MAX_COURSES];
    struct Course minor[MAX_COURSES];
};

int inputCourses(struct Course courses[], int count, char type[]);

int validId(char id[]) {
    int i;
    if (strlen(id) != 13) return 0;
    for (i = 0; i < 2; i++)
        if (!isalpha((unsigned char)id[i])) return 0;
    for (i = 2; i < 13; i++)
        if (!isdigit((unsigned char)id[i])) return 0;
    return 1;
}

int inputStudent(struct Student *st, int index) {
    printf("\n>>> Student %d <<<\n", index + 1);
    printf("Student ID (2 letters + 11 digits): ");
    scanf("%19s", st->id);
    if (!validId(st->id)) {
        printf("Invalid ID! Use 2 letters followed by 11 digits.\n");
        return 0;
    }

    printf("Name: ");
    scanf(" %49[^\n]", st->name);
    printf("Program: ");
    scanf(" %49[^\n]", st->program);
    printf("Branch: ");
    scanf(" %49[^\n]", st->branch);

    printf("Academic year (1-4): ");
    scanf("%d", &st->year);
    if (st->year < 1 || st->year > 4) {
        printf("Invalid year!\n");
        return 0;
    }

    printf("Semester (1-2): ");
    scanf("%d", &st->semester);
    if (st->semester < 1 || st->semester > 2) {
        printf("Invalid semester!\n");
        return 0;
    }

    printf("Number of major courses (1-%d): ", MAX_COURSES);
    scanf("%d", &st->majorCount);
    if (st->majorCount < 1 || st->majorCount > MAX_COURSES) {
        printf("Invalid number of major courses!\n");
        return 0;
    }
    if (!inputCourses(st->major, st->majorCount, "major")) return 0;

    printf("Number of minor courses (0-%d): ", MAX_COURSES);
    scanf("%d", &st->minorCount);
    if (st->minorCount < 0 || st->minorCount > MAX_COURSES) {
        printf("Invalid number of minor courses!\n");
        return 0;
    }
    if (!inputCourses(st->minor, st->minorCount, "minor")) return 0;
    return 1;
}

int inputCourses(struct Course courses[], int count, char type[]) {
    int j;
    for (j = 0; j < count; j++) {
        printf("\n-- %s course %d --\n", type, j + 1);
        printf("Course ID: ");
        scanf("%19s", courses[j].id);
        printf("Course name: ");
        scanf(" %49[^\n]", courses[j].name);
        printf("Credits (0-30): ");
        scanf("%d", &courses[j].credits);
        if (courses[j].credits < 0 || courses[j].credits > 30) {
            printf("Invalid credits!\n");
            return 0;
        }
    }
    return 1;
}
void printStudentRecord(struct Student st) {
    int j, total;

    
    printf("\n                         =========================================================\n");
    printf("                         |                    STUDENT DETAILS                    |\n");
    printf("                         ---------------+-----------------------------------------\n");
    printf("                         | Student ID   | %-38s |\n", st.id);
    printf("                         | Name         | %-38s |\n", st.name);
    printf("                         | Program      | %-38s |\n", st.program);
    printf("                         | Branch       | %-38s |\n", st.branch);
    printf("                         | Year         | %-38d |\n", st.year);
    printf("                         | Semester     | %-38d |\n", st.semester);
    printf("                         ---------------------------------------------------------\n");

    
    printf("                         ---------------------------------------------------------\n");
    printf("                         |                     MAJOR COURSES                     |\n");
    printf("                         ---------------+------------------------------+----------\n");
    printf("                         | %-12s | %-28s | %-7s |\n", "Course code", "        Course name", "Credits");
    printf("                         ---------------+------------------------------+----------\n");
    total = 0;
    for (j = 0; j < st.majorCount; j++) {
        printf("                         | %-12s | %-28s | %-7d |\n", st.major[j].id, st.major[j].name, st.major[j].credits);
        total += st.major[j].credits;
    }
    printf("                         ----------------------------------------------+----------\n");
    printf("                         | %-43s | %-7d |\n", "Total credits", total);
    printf("                         ----------------------------------------------+----------\n");

    
    printf("                         ---------------------------------------------------------\n");
    printf("                         |                     MINOR COURSES                     |\n");
    printf("                         ---------------+------------------------------+----------\n");
    if (st.minorCount == 0) {
        printf("                         | (none)                                                |\n");
        printf("                         =========================================================\n");
    } else {
        printf("                         | %-12s | %-28s | %-7s |\n", "ID", "Name", "Credits");
        printf("                         ---------------+------------------------------+----------\n");
        total = 0;
        for (j = 0; j < st.minorCount; j++) {
            printf("                         | %-12s | %-28s | %-7d |\n", st.minor[j].id, st.minor[j].name, st.minor[j].credits);
            total += st.minor[j].credits;
        }
        printf("                         ---------------+------------------------------+----------\n");
        printf("                         | %-43s | %-7d |\n", "Total credits", total);
        printf("                         =========================================================\n");
    }
    printf("\n                                              >>>>>>>.<<<<<<<\n");
}


/* Returns the position of a student, or -1 if the ID is not found. */
int searchStudent(struct Student s[], int n, char searchId[]) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(s[i].id, searchId) == 0) return i;
    }
    return -1;
}

/* Updates the selected student's details without changing the Student ID. */
int editStudent(struct Student *st) {
    printf("\nEnter updated details for %s\n", st->id);
    printf("New name: ");
    scanf(" %49[^\n]", st->name);
    printf("New program: ");
    scanf(" %49[^\n]", st->program);
    printf("New branch: ");
    scanf(" %49[^\n]", st->branch);

    printf("New academic year (1-4): ");
    scanf("%d", &st->year);
    if (st->year < 1 || st->year > 4) {
        printf("Invalid year! Edit cancelled.\n");
        return 0;
    }
    printf("New semester (1-2): ");
    scanf("%d", &st->semester);
    if (st->semester < 1 || st->semester > 2) {
        printf("Invalid semester! Edit cancelled.\n");
        return 0;
    }

    printf("New number of major courses (1-%d): ", MAX_COURSES);
    scanf("%d", &st->majorCount);
    if (st->majorCount < 1 || st->majorCount > MAX_COURSES) {
        printf("Invalid number! Edit cancelled.\n");
        return 0;
    }
    if (!inputCourses(st->major, st->majorCount, "major")) return 0;

    printf("New number of minor courses (0-%d): ", MAX_COURSES);
    scanf("%d", &st->minorCount);
    if (st->minorCount < 0 || st->minorCount > MAX_COURSES) {
        printf("Invalid number! Edit cancelled.\n");
        return 0;
    }
    if (!inputCourses(st->minor, st->minorCount, "minor")) return 0;

    printf("Student record updated successfully!\n");
    return 1;
}

int main(void) {
    int maxStudents, n, i, choice, position;
    char searchId[20];
    struct Student *s;

    printf("Enter maximum number of students: ");
    if (scanf("%d", &maxStudents) != 1 || maxStudents < 1) {
        printf("Invalid maximum number of students!\n");
        return 1;
    }

    s = malloc(maxStudents * sizeof(struct Student));
    if (s == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("\n=======================================\n");
    printf("   COLLEGE COURSE REGISTRATION SYSTEM\n");
    printf("=======================================\n");
    printf("Number of students (1-%d): ", maxStudents);
    if (scanf("%d", &n) != 1 || n < 1 || n > maxStudents) {
        printf("Invalid number of students!\n");
        free(s);
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (!inputStudent(&s[i], i)) {
            free(s);
            return 1;
        }
    }

    do {
        printf("\n========== MAIN MENU ==========\n");
        printf("1. Enter student details (add a new student)\n");
        printf("2. Display all student records\n");
        printf("3. Search student by ID\n");
        printf("4. Edit student by ID\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input!\n");
            free(s);
            return 1;
        }

        switch (choice) {
            case 1:
                if (n >= maxStudents) {
                    printf("Student limit reached! Cannot add more students.\n");
                } else if (inputStudent(&s[n], n)) {
                    n++;
                    printf("Student details added successfully!\n");
                } else {
                    printf("Student details were not added. Please try again.\n");
                }
                break;

            case 2:
                for (i = 0; i < n; i++)
                    printStudentRecord(s[i]);
                break;

            case 3:
                printf("Enter Student ID to search: ");
                scanf("%19s", searchId);
                position = searchStudent(s, n, searchId);
                if (position == -1)
                    printf("Student not found!\n");
                else
                    printStudentRecord(s[position]);
                break;

            case 4:
                printf("Enter Student ID to edit: ");
                scanf("%19s", searchId);
                position = searchStudent(s, n, searchId);
                if (position == -1) {
                    printf("Student not found!\n");
                } else {
                    editStudent(&s[position]);
                }
                break;

            case 5:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 5);

    free(s);
    return 0;
}