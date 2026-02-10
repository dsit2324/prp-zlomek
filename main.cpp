#include <iostream>
#include <limits>
#include "Zlomek.h"

void prevraceni(Zlomek zlomek) {
    if (!zlomek.prevraceni()) {
        std::cout << "Zlomek " << zlomek << " neslo prevratit." << std::endl;
    } else {
        std::cout << "Prevraceny zlomek: " << zlomek << std::endl;
    }
}

int main() {
    Zlomek z1;
    Zlomek z2(3, 2);
    Zlomek z3(2, 6);
    Zlomek z4(0, 2);
    int citatel;
    int jmenovatel;
    std::cout << "Objekt vytvoreny vychozim konstruktorem: " << z1 << ", v desetinnych " << z1.desetinne() << std::endl;
    std::cout << "Objekt vytvoreny konstruktorem s parametry: " << z2 << ", v desetinnych " << z2.desetinne() <<
            std::endl;
    std::cout << "Objekt vytvoreny konstruktorem s parametry: " << z3 << ", v desetinnych " << z3.desetinne() <<
            std::endl;
    std::cout << "Objekt vytvoreny konstruktorem s parametry: " << z4 << ", v desetinnych " << z4.desetinne() <<
            std::endl;
    std::cout << std::endl;
    prevraceni(z2);
    prevraceni(z4);
    std::cout << std::endl;
    std::cout << "Zmena zlomku z1" << std::endl;
    std::cout << "-------------------------------------------" << std::endl;
    do {
        std::cout << "Zadej citatel: " << std::endl;
        std::cin >> citatel;
        if (std::cin.fail() || std::cin.peek() != '\n') {
            std::cout << "Nebylo zadano platne cislo, zadej znovu." << std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        } else {
            std::cout << "Zadej jmenovatel: " << std::endl;
            std::cin >> jmenovatel;
            if (std::cin.fail() || std::cin.peek() != '\n') {
                std::cout << "Nebylo zadano platne cislo, zadej znovu." << std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            } else {
                z1.setZlomek(citatel, jmenovatel);
                std::cout << "Objekt z1 po zmene: " << z1 << std::endl;
            }
        }
    } while (!z1.platnost(jmenovatel) || std::cin.fail() || std::cin.peek() != '\n');
    return 0;
}