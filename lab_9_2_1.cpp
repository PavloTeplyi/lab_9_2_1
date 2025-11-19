#include <iostream>
#include <stdio.h>
#include <conio.h>

#include "var.h"
#include "macro.h"

using namespace std;
using namespace Var;

#define z 10



int main() {

	PRINTX
		cin >> x;
	
#if z > 5 && z < 10
	PRINTR(MIN(x, z) * MAX(x + z, x * z))
#else
	PRINTR(SQR(MAX(ABS(x - z), z)))
#endif




}

