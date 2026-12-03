#include "Header.h"
#include<assert.h>

int main()
{
    assert(Additon(10,11) == 21);

    assert(Additon(-10,20) == 10);

    assert(Additon(-10,-20) == -30);


    return EXIT_SUCCESS;
}