//
// Created by dsofc on 10.02.2026.
//

#include "Zlomek.h"


Zlomek::Zlomek() : jmenovatel(1), citatel(1) {
}

Zlomek::Zlomek(int citatel, int jmenovatel) : citatel(1), jmenovatel(1) {
    if (platnost(jmenovatel)) {
        setZlomek(citatel, jmenovatel);
    }
}

Zlomek::Zlomek(const Zlomek &zlomek) : citatel(zlomek.getCitatel()), jmenovatel(zlomek.getJmenovatel()) {
}

Zlomek::~Zlomek() {
}

int Zlomek::getCitatel() const {
    return this->citatel;
}

int Zlomek::getJmenovatel() const {
    return this->jmenovatel;
}

void Zlomek::setCitatel(int citatel) {
    this->citatel = citatel;
}

bool Zlomek::setJmenovatel(int jmenovatel) {
    if (!platnost(jmenovatel)) {
        return false;
    } else {
        this->jmenovatel = jmenovatel;
        return true;
    }
}

bool Zlomek::setZlomek(int citatel, int jmenovatel) {
    if (!platnost(jmenovatel)) {
        return false;
    } else {
        this->citatel = citatel;
        this->jmenovatel = jmenovatel;
        return true;
    }
}

float Zlomek::desetinne() const {
    return (float) citatel / (float) jmenovatel;
}

bool Zlomek::platnost(int jmenovatel) const {
    if (jmenovatel == 0) {
        return false;
    } else {
        return true;
    }
}

void Zlomek::swap(int &citatel, int &jmenovatel) {
    int temp = citatel;
    citatel = jmenovatel;
    jmenovatel = temp;
}

bool Zlomek::prevraceni() {
    if (platnost(citatel)) {
        swap(citatel, jmenovatel);
        return true;
    } else {
        return false;
    }
}

std::ostream &operator<<(std::ostream &os, const Zlomek &zlomek) {
    os << zlomek.getCitatel() << "/" << zlomek.getJmenovatel();
    return os;
}
