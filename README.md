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
