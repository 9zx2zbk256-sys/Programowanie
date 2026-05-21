#include <iostream>

using namespace std;

class Obiekt {
    int* tab;
    int x;
    int y;

public:
    Obiekt(int wartoscX = 0, int wartoscY = 0) {
        x = wartoscX;
        y = wartoscY;
        tab = new int[2];
        tab[0] = 1;
        tab[1] = 2;
    }

    Obiekt(const Obiekt& inny) {
        x = inny.x;
        y = inny.y;
        tab = new int[2];
        tab[0] = inny.tab[0];
        tab[1] = inny.tab[1];
    }

    ~Obiekt() {
        delete[] tab;
    }

    Obiekt& operator=(const Obiekt& inny) {
        if (this == &inny) return *this;

        delete[] tab;

        x = inny.x;
        y = inny.y;

        tab = new int[2];
        tab[0] = inny.tab[0];
        tab[1] = inny.tab[1];

        return *this;
    }

    void zmien() {
        tab[0] = 99;
    }

    friend void pokaz(const Obiekt& o);
};

void pokaz(const Obiekt& o) {
    cout << o.x << ", " << o.y << " | [" << o.tab[0] << ", " << o.tab[1] << "]\n";
}

int main() {
    Obiekt o1(10, 20);

    Obiekt o2 = o1;

    Obiekt o3;
    o3 = o1;

    o1.zmien();

    pokaz(o1);
    pokaz(o2);
    pokaz(o3);

    return 0;
}
