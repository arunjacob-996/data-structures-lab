#include <stdio.h>

#define MAX 100

static int universal[MAX];
static int size;

static void create_universal_set(void) {
    printf("Enter the size of universal set: ");
    scanf("%d", &size);
    printf("Enter the elements of universal set: ");
    for (int i = 0; i < size; i++)
        scanf("%d", &universal[i]);
}

static int find_element(int element) {
    for (int i = 0; i < size; i++)
        if (universal[i] == element)
            return i;
    return -1;
}

static void read_set(int set[]) {
    int n, element, position;
    for (int i = 0; i < size; i++)
        set[i] = 0;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &element);
        position = find_element(element);
        if (position == -1)
            printf("%d is not in the universal set\n", element);
        else
            set[position] = 1;
    }
}

static void print_set(const int set[]) {
    printf("{ ");
    for (int i = 0; i < size; i++)
        if (set[i] == 1)
            printf("%d ", universal[i]);
    printf("}\n");
}

static void set_union(const int set1[], const int set2[], int result[]) {
    for (int i = 0; i < size; i++)
        result[i] = set1[i] | set2[i];
}

static void set_intersection(const int set1[], const int set2[], int result[]) {
    for (int i = 0; i < size; i++)
        result[i] = set1[i] & set2[i];
}

int main(void) {
    int set1[MAX], set2[MAX], union_set[MAX], intersection_set[MAX];
    create_universal_set();
    printf("\nEnter Set 1:\n");
    read_set(set1);
    printf("\nEnter Set 2:\n");
    read_set(set2);
    printf("\nSet 1 = ");
    print_set(set1);
    printf("Set 2 = ");
    print_set(set2);
    set_union(set1, set2, union_set);
    printf("\nUnion = ");
    print_set(union_set);
    set_intersection(set1, set2, intersection_set);
    printf("Intersection = ");
    print_set(intersection_set);
    return 0;
}
