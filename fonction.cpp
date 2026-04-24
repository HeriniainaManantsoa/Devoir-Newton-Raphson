#include <iostream>
#include <string>
#include <cmath>
#include "interprete.h"

using namespace std;

double fonction (string fonc, double x) {
    char xChar = char(x);
    for (int i(0);i < fonc.length();i++) {
        if (fonc[i] == 'x') {
            fonc.erase(fonc.begin() + i);
            fonc.insert(fonc.begin() + i,xChar);
        }
    }
    return mainFonction(fonc);
}

bool isPointContinu (string fonc,double x) {
    try {
        double y = fonction (fonc,x);
    } catch (const char *msg) {
        return false;
    }
    return true;
}

bool isFoncContinu (string fonc, double *intervale) {
    if (isPointContinu(fonc,intervale[0]) == true && isPointContinu(fonc,intervale[1]) == true) {
        return true;
    }
    return false;
}

bool isPointDerivable (string fonc, double x) {
    double h(0.0000000000001);
    try {
        double y = fonction (fonc,x);
        y = (y + h) / h;
    } catch (const char *msg) {
        return false;
    }
    return true;  
}

double derive (string fonc, double x) {
    double h(0.0000000000001);
    double y =fonction (fonc,x);
    y = (y + h) / h;
    return y;
}

double xDepuisTangente (string fonc, double x0) {
    double x = x0 - (fonction(fonc,x0) / derive(fonc,x0));
    return x;
}

double NewtonRaphson (string fonc, double x) {
    double Xn = x;
    double Xn_plus_1 = Xn;
    double epsilone(0.000001);
    do {
        Xn = Xn_plus_1;
        Xn_plus_1 = xDepuisTangente (fonc,Xn);
    }while (fabs(fonction(fonc,Xn_plus_1)) > epsilone);
    return Xn_plus_1;
}

double calculeSolution (string fonc, double *intervale) {
    if (isFoncContinu(fonc,intervale)) {
        double x = (intervale[0] + intervale[1]) / 2;
        return NewtonRaphson (fonc,x);
    }
    exit(0);
}