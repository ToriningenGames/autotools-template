#include <stdio.h>
#include "a.h"
#include "b.h"


int main(int argc, char **argv)
{
        printf("3^4 is %d\n", power(3, 4));
        printf("log_3(81) is %d\n", logarithm(3, 81));
        return 0;
}

