#include <iostream>
#include <string>
#include "interprete.h"
#include "fonction.h"

using namespace std;

int main (void) {
    double intervale[2] = {0,5};
    double solution = calculeSolution ("2*x + 1",intervale);
    cout << solution << endl;
    return 0;
}