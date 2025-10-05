#ifndef TERM_H
#define TERM_H

class Term {
public:
    int iDeg, dDeg;
    float U, C;
    float amplification = 1.0;

    Term( int p, const float portMaxVolts, const int portMaxRange );
    void readDegCelcius();
    void setPort( int p );

private:
    void degCFloatToInt();
    int port;
    const int maxRange;
    const float maxVolts;
};
#endif