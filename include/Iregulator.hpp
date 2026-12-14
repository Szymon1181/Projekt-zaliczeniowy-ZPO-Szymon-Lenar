#pragma once

class IRegulator {
public:
    // Metoda czysto wirtualna do obliczania sygnału sterującego u(t)
    virtual float obliczSygnal(float tempZadana, float tempAktualna, float dt) = 0;
    
    // Zresetowanie stanu wewnętrznego (np. całki błędu)
    virtual void reset() = 0;

    virtual ~IRegulator() = default;
};