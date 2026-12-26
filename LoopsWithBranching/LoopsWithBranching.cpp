/*******************************
* Автор:   Сатин Владимир      *
* Задание: Циклы с ветвлениями *
* Вариант: 10                  *
*******************************/

#include <cmath>
#include <iostream>

using namespace std;

int main() {
  constexpr int velocityCount = 5;
  constexpr double criticalReynolds = 2500.0;
  constexpr double lowReynoldsFactor = 2.62;
  constexpr double lowReynoldsExponent = 0.65;
  constexpr double highReynoldsFactor = 0.125;
  constexpr double highReynoldsExponent = 0.26;

  double gasVelocity;
  double channelWidth;
  double gasDensity;
  double dynamicViscosity;
  double reynoldsNumber;
  double resistanceCoefficient;

  cout << "Enter the width of the packing channels (m): ";
  cin >> channelWidth;

  cout << "Enter the gas density (kg/m^3): ";
  cin >> gasDensity;

  cout << "Enter the dynamic viscosity of the gas (Pa*s): ";
  cin >> dynamicViscosity;

  for (int velocityIndex = 0; velocityIndex < velocityCount; velocityIndex++) {
    cout << "Enter the gas velocity (m/s): ";
    cin >> gasVelocity;

    reynoldsNumber =
      gasVelocity * channelWidth * gasDensity / dynamicViscosity;

    if (reynoldsNumber < criticalReynolds) {
      resistanceCoefficient =
        lowReynoldsFactor / pow(reynoldsNumber, lowReynoldsExponent);
    }
    else {
      resistanceCoefficient =
        highReynoldsFactor / pow(reynoldsNumber, highReynoldsExponent);
    }

    cout << "Re = " << reynoldsNumber
      << ", resistance coefficient = " << resistanceCoefficient << endl;
  }

  return 0;
}