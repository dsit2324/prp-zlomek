//
// Created by dsofc on 10.02.2026.
//

#ifndef ZLOMEK_P2_ZLOMEK_H
#define ZLOMEK_P2_ZLOMEK_H
#include <ostream>

class Zlomek {
public:
    Zlomek();

    Zlomek(int citatel, int jmenovatel);

    Zlomek(const Zlomek &zlomek);

    ~Zlomek();

    int getCitatel() const;

    int getJmenovatel() const;

    void setCitatel(int citatel);

    bool setJmenovatel(int jmenovatel);

    bool setZlomek(int citatel, int jmenovatel);

    float desetinne() const;

    bool platnost(int jmenovatel) const;

    void swap(int &citatel, int &jmenovatel);

    bool prevraceni();

private:
    int citatel;
    int jmenovatel;
};

std::ostream& operator<<(std::ostream& os, const Zlomek& zlomek);

#endif //ZLOMEK_P2_ZLOMEK_H
