#include "term.h"

Term::Term( int p, const float portMaxVolts, const int portMaxRange ): port(p), maxVolts(portMaxVolts), maxRange(portMaxRange) {
}

void Term::setPort( int t_p ) {
    port = t_p;
}

void Term::degCFloatToInt() {
    iDeg = int(C);
    dDeg = int((C - iDeg) * 100);
}

void Term::readDegCelcius() {
    int r = 1023; // r = analogRead( port )
    U = r * maxVolts / maxRange;
    C = U * 100 / amplification;
    degCFloatToInt();
}
