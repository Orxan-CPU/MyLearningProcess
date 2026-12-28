//in this code we know about variables
// i appreciate to freecodecamp.org for free course
// im recommending to watch freecodecamp.org from youtube

#include <stdio.h>
int main() {
    char characterName[] = "Orxan"; // we created a box and named "characterName" and we added item named orxan we call this a variable
    char characterAge = 16; // and we created another box but we gived a value

    printf("there once a man named %s\n", characterName); // for strings we must need to use %s
    printf("he was %d years old\n", characterAge); // and we must need to use %d for values
    printf("and he really liked the name %s\n", characterName);
    printf("and he enjoy being %d years old.", characterAge);

    return 0;
}
// the output looks like this after running the code
// there once a man named orxan
// he was 16 years old
// and he really liked the name orxan
// and he enjoy being 16 years old
