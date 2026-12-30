#include <stdio.h>

struct person {
    char *name;
    float weight;
    int age;
};

struct Person {
    char *name;
    int age;
};

void set_name(struct person *p, char *new_name) { p->name = new_name; }

int main(void) {
    struct person turgut;
    turgut.name = "turgut";
    turgut.weight = 72.3f;
    turgut.age = 32;

    printf("%s, %f, %d\n", turgut.name, turgut.weight, turgut.age);

    struct person umut = {.name = "umut", .weight = 67.3f, .age = 28};
    printf("%s, %f, %d\n", umut.name, umut.weight, umut.age);

    set_name(&umut, "uuuuumut");
    printf("%s, %f, %d\n", umut.name, umut.weight, umut.age);

    /*
    umut = turgut;
    char name[] = "umut";
    umut.name = name;
    printf("%s, %f, %d\n", turgut.name, turgut.weight, turgut.age);
    printf("%s, %f, %d\n", umut.name, umut.weight, umut.age);
    umut.name[0] = 'x';
    printf("\n");
    printf("%s, %f, %d\n", turgut.name, turgut.weight, turgut.age);
    printf("%s, %f, %d\n", umut.name, umut.weight, umut.age);
    */
    char name[] = "Turgut";

    struct Person a = {name, 32};
    struct Person b = a;

    b.name[0] = 'B';

    printf("%s\n", a.name);
    printf("%s\n", b.name);
    return 0;
}
