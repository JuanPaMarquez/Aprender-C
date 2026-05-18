#include <stdio.h>
#include <stdbool.h>

int main(void)
{
    int i = 2;
    float f = 3.14;
    char *s = "Hello, world!";  // char * ("Puntero a caracter") es del tipo String
    bool x = true;
    
    printf("%s  i = %d y f = %f!\n", s, i, f);

    if (x)
        printf("x es verdadero!\n");

    for (i = 0; i < 10; i++)
        printf("i es %d\n", i);

    printf("%zu\n", sizeof i);      // Imprime 4 en mi sistema
    printf("%zu\n", sizeof(2 + 7)); // Imprime 4 en mi sistema
    printf("%zu\n", sizeof 3.14);

    printf("%zu\n", sizeof(int));   // Imprime 4 en mi sistema
    printf("%zu\n", sizeof(char));  // Imprime 1 en todos los sistemas
    
    if (i == 10)
        printf("i es 10!\n");

    else if (i == 20)
        printf("i es 20!\n");

    else if (i == 99) {
        printf("i es 99! Mi favorito\n");
        printf("No puedo decirte lo feliz que estoy.\n");
        printf("En serio.\n");
    }
        
    else
        printf("i es algún número loco que nunca he escuchado antes.\n");


    i = 10;

    // Esto no se ejecuta, porque i no es menor que 10:
    while(i < 10) {
        printf("while: i es %d\n", i);
        i++;
    }

    // Utilizar una sentencia do-while:

    i = 10;

    // Se ejecuta una vez, porque la condición del bucle no se comprueba hasta
    // después de que se ejecute el cuerpo del bucle:

    do {
        printf("do-while: i es %d\n", i);
        i++;
    } while (i < 10);

    printf("¡Todo hecho!\n");

    int goat_count = 2; // goat_count = contador de cabras

    switch (goat_count) {
        case 0:
            printf("No tienes cabras :(\n");
            break;

        case 1:
            printf("Solo tienes una cabra\n");
            break;

        case 2:
            printf("Tienes un par de cabras\n");
            break;

        default:
            printf("¡Tienes una gran cantidad de cabras!\n");
            break;
    }
}
