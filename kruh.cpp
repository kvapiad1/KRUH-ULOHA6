#include <iostream>
#include <cmath>  // Pro konstantu M_PI

class Kruh
{
private:
    float radius;

public:
    Kruh(float r = 0) : radius(r) {}  // Konstruktor

    // plocha
    float spocitejPlochu() const { return M_PI * radius * radius; }

    // obvod
    float spocitejObvod() const { return 2 * M_PI * radius; }

    // výpis
    void vypisUdaje() const
    {
        std::cout << "Radius: " << radius << std::endl;
        std::cout << "Plocha: " << spocitejPlochu() << std::endl;
        std::cout << "Obvod: " << spocitejObvod() << std::endl;
    }
};

int main()
{
    Kruh prvniKruh(2);  // První kruh s radiusem 2
    Kruh druhyKruh(4);   // Druhý kruh s radiusem 4

    prvniKruh.vypisUdaje();
    druhyKruh.vypisUdaje();

    Kruh poleKruhu[] = { Kruh(1), Kruh(3), Kruh(5) };  

    for (auto& kruh : poleKruhu) {
        kruh.vypisUdaje();
    }

    return 0;
}
