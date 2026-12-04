#include <stdio.h>

int x = 100;               // global variable (extern example)

void counter() {
    static int s = 0;      // static: keeps its value between calls
    int a = 0;             // auto: created fresh every call
    s++;
    a++;
    printf("static s = %d, auto a = %d\n", s, a);
}

int main() {
    auto int p = 10;       // auto variable
    register int r = 20;   // register variable
    extern int x;          // extern: uses the global x declared above

    printf("auto p = %d\n", p);
    printf("register r = %d\n", r);
    printf("extern x = %d\n\n", x);

    printf("Calling counter() 3 times:\n");
    counter();
    counter();
    counter();

    return 0;
}