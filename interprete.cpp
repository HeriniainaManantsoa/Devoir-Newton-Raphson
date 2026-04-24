#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include "interprete.h"
#include "bracketPile.h"

using namespace std;

bool isOpenBracket (char x) {
    if (x == '(') {
        return true;
    }
    return false;
}

bool isClosedBrackt (char x) {
    if (x == ')') {
        return true;
    }
    return false;
}

bool isNumber (string nb) {
    for (int i(0);i < nb.length();i++) {
        if (isDigit(nb[i]) == false) {
            return false;
        }
    }
    return true;
}

bool isOperator (char x) {
    string operators = "+-x/^";
    int n = operators.length();
    for (int i=0;i < n;i++) {
        if (x == operators[i]) {
            return true;
        }
    }
    return false;
}

bool isSpace (char x) {
    if (x == ' ' || x == '\t')
        return true;

    return false;
}

bool isDigit (char x) {
    int n = x - '0';
    for (int i=0;i < 10;i++) {
        if (n == i) {
            return true;
        }
    }
    return false;
}

double strigToDouble (string n) {
    double x;
    try {
        x = stod(n);
    } catch (exception &e) {
        cout << "Erreur de conversion : "<< n << endl;
        exit (1);
    }
    return x;
}

double operation (double nb1,double nb2, char operateur) {
    switch (operateur) {
        case '+':
            return nb1 + nb2;

        case '-':
            return nb1 - nb2;

        case '*':
            return nb1 * nb2;

        case '/':
            return nb1 / nb2;

        case '^':
            return pow(nb1,nb2);
    }
    return 0;
}

vector<string> separateLine (string line) {
    vector<string> separatedLine;
    int n(line.length());
    string champ("");
    for (int i(0);i < n;i++) {
        if (isDigit(line[i])) {
            champ.push_back(line[i]);
            if (isDigit(line[i+1]) == false) {
                separatedLine.push_back(champ);
                champ.clear();
            }
        }
        else if (isSpace(line[i]) == false) {
            champ.push_back(line[i]);
            separatedLine.push_back(champ);
            champ.clear();
        }
    }
    return separatedLine;
}

double calcule (vector<double> numberList, string operateurList) {
    string operators("^/x+-");
    for (int i=0;i < operators.length();i++) {
        for (int j=0;j < operateurList.length();j++) {
            if (operateurList[j] == operators[i]) {
                numberList[j] = operation(numberList[j],numberList[j+1],operateurList[j]);
                numberList.erase(numberList.begin() + j + 1);
                operateurList.erase(operateurList.begin() + j);
                j--;
            }
        }
    }
    return numberList[0];
}

double mainFonction (string line) {
    vector<string> separatedList = separateLine (line);
    BracketPile *tete = new BracketPile();

    for (int i(0);i < separatedList.size();i++) {
        if (isNumber(separatedList[i])) {
            double number = strigToDouble(separatedList[i]);
            tete->pushNumberList (number);
        }
        if (isOperator(separatedList[i][0])) {
            char operateur = separatedList[i][0];
            tete->pushOperateurList (operateur);
        }
        if (isOpenBracket(separatedList[i][0])) {
            tete = tete->push();
        }
        if (isClosedBrackt(separatedList[i][0])) {
            tete = tete->pop();
        }
    }

    vector<double> numberList = tete->getNumberList();
    string operateurList = tete->getOperateurList();
    double total = calcule (numberList,operateurList);
    //cout << total << endl;
    return total;
} 