#ifndef FONCTION_H
#define FONCTION_H
#include <string>

double fonction (std::string fonc, double x);
bool isPointContinu (std::string fonc,double x);
bool isFoncContinu (std::string fonc, double *intervale);
bool isPointDerivable (std::string fonc, double x);
double derive (std::string  fonc, double x);
double xDepuisTangente (std::string  fonc, double x0);
double NewtonRaphson (std::string  fonc, double x);
double calculeSolution (std::string  fonc, double *intervale);

#endif // FONCTION_H