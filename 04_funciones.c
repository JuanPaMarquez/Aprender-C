#include <stdio.h>

int plus_one(int n)  // La "Definición"
{
    return n + 1;
}

int foo(void);  // Esto es el prototipo!

int main(void)
{
    int i = 10, j;
    
    j = plus_one(i);  // La "llamada"

    printf("i + 1 es %d\n", j);

    // Podemos llamar aquí a foo() antes de su definición porque el
    // prototipo ya ha sido declarado, ¡arriba!

    i = foo();
    
    printf("%d\n", i);  // 3490
}

int foo(void)  // ¡Esta es la definición, igual que el prototipo!
{
    return 3490;
}
