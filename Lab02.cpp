/************************************************
 * Автор:   Полудинцев Никита                   *
 * Задание: Циклы с предусловием и постусловием *
 * Вариант: 23                                  *
 ***********************************************/

#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  const double pi = 3.141592653589793;
  const double magneticConstant = 4.0 * pi * 1e-9;
  const double fluxScale = 1e8;
  const double millimetersPerCentimeter = 10.0;
  const int wireCount = 2;
  const int firstStep = 2, secondStep = 10;
  const int startGap = 2, changeGap = 10, endGap = 50;
  double current, length, width;
  double coefficient, gapCentimeters, flux;
  int gap;

  cout << "Current (A), coil length and width (cm): ";
  cin >> current >> length >> width;
  if (!cin || current <= 0.0 || length <= 0.0 || width <= 0.0) {
    cout << "INVALID\n";
    return 1;
  }

  coefficient = fluxScale / (2.0 * pi) * magneticConstant * current * length * wireCount;
  gap = startGap;

  cout << fixed << setprecision(3)
    << "\nGap (mm)\tFlux (Wb)\n";

  do {
    gapCentimeters = gap / millimetersPerCentimeter;
    flux = coefficient * log((gapCentimeters + width) / gapCentimeters);
    cout << gap << "\t\t" << flux << "\n";
    gap = gap + firstStep;
  } while (gap <= changeGap);

  // The transition gap has already been printed by the first loop.
  gap = changeGap + secondStep;
  while (gap <= endGap) {
    gapCentimeters = gap / millimetersPerCentimeter;
    flux = coefficient * log((gapCentimeters + width) / gapCentimeters);
    cout << gap << "\t\t" << flux << "\n";
    gap = gap + secondStep;
  }

  return 0;
}

