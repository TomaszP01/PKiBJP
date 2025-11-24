#include "impfun.h"
#include <cstdio>

int altCheckLicence(void * buffer, int size)
{
    int r = checkLicence(buffer, size);
    if(r) printf("Kod niezerowy zamieniam na zero\n");
    return 0;
}