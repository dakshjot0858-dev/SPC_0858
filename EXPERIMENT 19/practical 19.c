#include <stdio.h>

int globalVar = 100;          
extern int globalVar;         

void counter() {
    auto int a = 0;           
    static int s = 0;         
    a++;
    s++;
    printf("auto a = %d, static s = %d\n", a, s);
}

int main() {
    register int i;          

    printf("Calling counter() 3 times:\n");
    for (i = 0; i < 3; i++)
        counter();

    printf("\nextern variable globalVar = %d\n", globalVar);
    return 0;
}