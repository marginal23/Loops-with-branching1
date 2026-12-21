/*******************************************
 * Автор:   Сатин Владимир                 *
 * Группа:  ПИ-261                         *
 * Задание: Циклы с ветвлениями            *
 * Вариант: 10                             *
 *******************************************/
#include <cmath>
#include <iomanip>
#include <iostream>

using namespace std;

int main() {
  const int velocityCount = 5;

  double boundaryReynolds = 2500.0;
  double lowReynoldsFactor = 2.62;
  double lowReynoldsPower = 0.65;
  double highReynoldsFactor = 0.125;
  double highReynoldsPower = 0.26;
  double millimetersInCentimeter = 10.0;
  double centimetersInMeter = 100.0;

  double channelWidth;
  double gasDensity;
  double gasViscosity;
  double velocityInCentimeters;
  double velocityList[velocityCount];
  double reynoldsList[velocityCount];
  double resistanceList[velocityCount];

  // Input block: all values must be positive
  cout << "Channel width, mm: ";
  cin >> channelWidth;
  cout << "Gas density, g/cm^3: ";
  cin >> gasDensity;
  cout << "Gas viscosity, g/(cm*s): ";
  cin >> gasViscosity;
  cout << "Gas velocities, m/s (" << velocityCount << " values): ";
  for (int velocityIndex = 0; velocityIndex < velocityCount; ++velocityIndex) {
    cin >> velocityList[velocityIndex];
  }

  // Density and viscosity are given in centimeters, so lengths must match them
  channelWidth = channelWidth / millimetersInCentimeter;

  // Calculation block
  for (int velocityIndex = 0; velocityIndex < velocityCount; ++velocityIndex) {
    velocityInCentimeters = velocityList[velocityIndex] * centimetersInMeter;
    reynoldsList[velocityIndex] = velocityInCentimeters * channelWidth * gasDensity / gasViscosity;

    // The task does not define Re = 2500, here it belongs to the second branch
    if (reynoldsList[velocityIndex] < boundaryReynolds) {
      resistanceList[velocityIndex] = lowReynoldsFactor / pow(reynoldsList[velocityIndex], lowReynoldsPower);
    } else {
      resistanceList[velocityIndex] = highReynoldsFactor / pow(reynoldsList[velocityIndex], highReynoldsPower);
    }
  }

  // Output block
  cout << "\n  W, m/s          Re        Xi" << fixed;
  for (int velocityIndex = 0; velocityIndex < velocityCount; ++velocityIndex) {
    cout << "\n" << setprecision(2) << setw(8) << velocityList[velocityIndex]
         << setw(12) << reynoldsList[velocityIndex]
         << setprecision(5) << setw(10) << resistanceList[velocityIndex];
  }

  return 0;
}
