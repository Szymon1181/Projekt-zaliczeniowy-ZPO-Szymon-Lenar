# Projekt-zaliczeniowy-ZPO-Szymon-Lenar
Termostat z regulatorem PID

Aplikacja w języku C++ symulująca działanie cyfrowego termostatu z regulatorem PID oraz alternatywnym regulatorem dwustawnym. Projekt realizuje pełną pętlę sprzężenia zwrotnego w środowisku symulowanym, umożliwiając badanie odpowiedzi układu na skok wartości zadanej oraz analizę nasycenia sygnału sterującego (mechanizm anti-windup)

## Opis projektu i funkcjonalności

Projekt symuluje proces regulacji temperatury obiektu termicznego pierwszego rzędu z opóźnieniem. 

**Kluczowe funkcjonalności:**
* Obliczanie sygnału sterującego (PWM / moc) na podstawie błędu regulacji.
* Wsparcie dla dwóch algorytmów regulacji: **PID** (z członem proporcjonalnym, całkującym i różniczkującym) oraz **Dwustawny** (z histerezą).
* Zabezpieczenie przed przeładowaniem członu całkującego (mechanizm **Anti-Windup**).
* Abstrakcja czujnika i wyjścia umożliwiająca podłączenie zarówno symulowanego obiektu na PC, jak i fizycznego sprzętu.
* Wykrywanie i sygnalizacja stanów awaryjnych (np. niepoprawne parametry $K_p, K_i, K_d$, awaria odczytu).

## Jakie elementy programowania obiektowego zostaną użyte:

* Abstrakcja - Stworzenie wspólnego interfejsu, który definiuje metodą obliczania sygnału sterującego. (IRegulator)
* Polimorfizm - Dzięki stworzonemu interfejsowi główny program (klasa Termostat) będzie mógł używać dowolnego regulatora i wywoływać te same funkcje bez wiedzy o tym jaki to dokładnie regulator.
* Enkapsulacja - pola w klasie regulatora (nastawy Kp, Ki, Kd, suma błędów) są prywatne. Dostęp do nich będzie umożliwiony poprzez konkretne metody.
* Obsługa błędów - Wykorzystanie własnych klas wyjątków.
