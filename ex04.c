/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main(void)
{
    int T;
    int heures;
    int minutes;
    int secondes;

    T = 903256;
    heures = T / 3600;
    minutes = (T % 3600) / 60;
    secondes = T % 60;

    printf("%d\n", heures);
    printf("%d\n", minutes);
    printf("%d\n", secondes);

    return 0;
}
