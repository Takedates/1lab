/******************************
 * Выполнил работу: Кузьмин В.С. *
 * Вариант: №10                  *
 *******************************/
#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

int main() {
  const double pi = 3.14159265358979323846;
  const double degreesToRadians = pi / 180.0;
  const double cmToMeters = 100.0;
  const double doubleMultiplier = 2.0;

  double crankLengthCm, rodLengthCm, timeSeconds, angleDegrees;
  double crankLengthMeters, rodLengthMeters;
  double angleRadians, commonFactorVelocity, commonFactorAccel;
  double angleGamma, velocityExact, velocityApprox, acceleration;

  cout << "Enter crank length (r) in cm: ";
  cin >> crankLengthCm;
  cout << "Enter connecting rod length (l) in cm: ";
  cin >> rodLengthCm;
  cout << "Enter time (t) in seconds: ";
  cin >> timeSeconds;
  cout << "Enter rotation angle (phi) in degrees: ";
  cin >> angleDegrees;

  crankLengthMeters = crankLengthCm / cmToMeters;
  rodLengthMeters = rodLengthCm / cmToMeters;
  angleRadians = angleDegrees * degreesToRadians;
  angleGamma = asin((crankLengthMeters * sin(angleRadians)) / rodLengthMeters);
  commonFactorVelocity = -(crankLengthMeters * angleRadians) / timeSeconds;
  commonFactorAccel = -(crankLengthMeters * pow(angleRadians, 2)) / pow(timeSeconds, 2);
  velocityExact = commonFactorVelocity * (sin(angleRadians + angleGamma) / cos(angleGamma));
  velocityApprox = commonFactorVelocity * (sin(angleRadians) + (crankLengthMeters * sin(angleRadians) * cos(angleRadians)) / rodLengthMeters);
  acceleration = commonFactorAccel * (cos(angleRadians) + (crankLengthMeters * cos(doubleMultiplier * angleRadians)) / rodLengthMeters);

  cout << fixed << setprecision(6);
  cout << "Exact velocity (v): " << velocityExact << endl
    << "Approximate velocity (v approx): " << velocityApprox << endl
    << "Acceleration (w): " << acceleration << endl;

  return 0;
}
