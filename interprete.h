#ifndef INTERPRETE_H
#define INTERPRETE_H

#include <string>
#include <vector>

bool isOpenBracket (char x);
bool isClosedBrackt (char x);
bool isNumber (std::string nb);
bool isOperator (char x);
bool isSpace (char x);
bool isDigit (char x);
double strigToDouble (std::string n);
double operation (double nb1,double nb2, char operatieur);
std::string getOperateurList (std::string line);
std::vector<double> getNumberList (std::string line);
double calcule (std::vector<double> numberList, std::string operateurList);
/* erreur : _ si numberList et operateurList sont vides
            _ si il y a exces ou manque d'operateur ou de nombre
            _ la parenthes dois etre une multiplication
            _ tsy mandray nombre à virgule
*/

std::vector<std::string> separateLine (std::string line);
double mainFonction (std::string line);

#endif // INTERPRETE_H
