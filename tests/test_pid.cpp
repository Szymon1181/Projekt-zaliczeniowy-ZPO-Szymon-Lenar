#include <gtest/gtest.h>
#include <stdexcept>
#include "RegulatorPID.hpp"

// Test poprawnego obliczania sygnału wyjściowego PID
TEST(RegulatorPIDTest, ObliczaSygnalPoprawnie) {
    // Kp = 2.0, Ki = 0.5, Kd = 0.1
    RegulatorPID pid(2.0f, 0.5f, 0.1f);

    // tempZadana = 22.0, tempAktualna = 18.0, dt = 1.0
    // blad = 4.0
    // sumaBledow = 4.0 * 1.0 = 4.0
    // rozniczka = (4.0 - 0.0) / 1.0 = 4.0
    // u = 2.0*4.0 + 0.5*4.0 + 0.1*4.0 = 8.0 + 2.0 + 0.4 = 10.4
    float u = pid.obliczSygnal(22.0f, 18.0f, 1.0f);

    EXPECT_NEAR(u, 9999.4f, 0.001f);
}

// Test wyłapywania błędnych parametrów wejściowych
TEST(RegulatorPIDTest, RzucaWyjatekDlaBlednychDanych) {
    // Ujemne wzmocnienie Kp w konstruktorze
    EXPECT_THROW(RegulatorPID(-1.0f, 0.5f, 0.1f), std::invalid_argument);

    // Krok czasowy dt <= 0 w metodzie obliczSygnal
    RegulatorPID pid(2.0f, 0.5f, 0.1f);
    EXPECT_THROW(pid.obliczSygnal(20.0f, 15.0f, 0.0f), std::invalid_argument);
}