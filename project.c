#include <stdio.h>

struct firm {
    char firm_name[50];
    char place[80];
    char head[50];
    int staff_plan;
    int set_done;
};

struct worker {
    int code;
    char wname[80];
    char wing[40];
    float tk;
};

int main() {
    struct firm my_firm;
    struct worker list[100];
    int total = 0;
    int choice = -1;
    int i, found, target_id;
    float sum;

    my_firm.set_done = 0;
    my_firm.staff_plan = 0;

    while (choice != 0) {
        printf("\n--- Firm & Worker Menu ---\n");
        printf("1. Set firm info\n");
        printf("2. Add worker\n");
        printf("3. Show firm info\n");
        printf("4. Show all workers\n");
        printf("5. Find worker by ID\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Firm name: ");
                scanf(" %49[^\n]", my_firm.firm_name);

                printf("Place: ");
                scanf(" %79[^\n]", my_firm.place);

                printf("Head/Owner: ");
                scanf(" %49[^\n]", my_firm.head);

                printf("Planned staff: ");
                scanf("%d", &my_firm.staff_plan);

                my_firm.set_done = 1;
                printf("Info saved.\n");
                break;

            case 2:
                if (total >= 100) {
                    printf("Limit reached (100).\n");
                    break;
                }

                printf("ID: ");
                scanf("%d", &list[total].code);

                printf("Name: ");
                scanf(" %79[^\n]", list[total].wname);

                printf("Department: ");
                scanf(" %39[^\n]", list[total].wing);

                printf("Salary: ");
                scanf("%f", &list[total].tk);

                total++;
                printf("Worker added.\n");
                break;

            case 3:
                if (my_firm.set_done == 0) {
                    printf("Firm info not set yet.\n");
                } else {
                    printf("\nFirm Name : %s\n", my_firm.firm_name);
                    printf("Place     : %s\n", my_firm.place);
                    printf("Owner     : %s\n", my_firm.head);
                    printf("Planned   : %d\n", my_firm.staff_plan);
                    printf("Added     : %d\n", total);
                }
                break;

            case 4:
                if (total == 0) {
                    printf("No worker added yet.\n");
                } else {
                    sum = 0;
                    printf("\nID\tName\t\t\tDepartment\tSalary\n");
                    for (i = 0; i < total; i++) {
                        printf("%d\t%-20s\t%-12s\t%.2f\n",
                               list[i].code, list[i].wname, list[i].wing, list[i].tk);
                        sum = sum + list[i].tk;
                    }
                    printf("Total Salary: %.2f\n", sum);
                }
                break;

            case 5:
                if (total == 0) {
                    printf("List is empty.\n");
                } else {
                    printf("Enter ID to search: ");
                    scanf("%d", &target_id);
                    found = 0;

                    for (i = 0; i < total; i++) {
                        if (list[i].code == target_id) {
                            printf("Found: %s | %s | %.2f\n",
                                   list[i].wname, list[i].wing, list[i].tk);
                            found = 1;
                            break;
                        }
                    }

                    if (found == 0) {
                        printf("Not found.\n");
                    }
                }
                break;

            case 0:
                printf("Exiting...\n");
                break;

            default:
                printf("Wrong choice.\n");
        }
    }

    return 0;
}
