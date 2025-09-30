#include "CompoundInterestCalculator.h"

double CompoundInterestCalculator::calculateFV(double PV, double r, int n) {
    checkPositiveValue(PV, "Present Value (PV)");
    checkRate(r);
    checkPeriods(n);
    
    return PV * pow(1 + r, n);
}

double CompoundInterestCalculator::calculatePV(double FV, double r, int n) {
    checkPositiveValue(FV, "Future Value (FV)");
    checkRate(r);
    checkPeriods(n);
    
    return FV / pow(1 + r, n);
}

double CompoundInterestCalculator::calculateRate(double FV, double PV, int n) {
    checkPositiveValue(FV, "Future Value (FV)");
    checkPositiveValue(PV, "Present Value (PV)");
    checkPeriods(n);
    
    if (n == 0) {
        throw std::invalid_argument("Periods (n) cannot be zero when calculating rate");
    }
    
    double ratio = FV / PV;
    return pow(ratio, 1.0 / n) - 1;
}

int CompoundInterestCalculator::calculatePeriods(double FV, double PV, double r) {
    checkPositiveValue(FV, "Future Value (FV)");
    checkPositiveValue(PV, "Present Value (PV)");
    checkRate(r);
    
    if (r <= -1.0) {
        throw std::invalid_argument("Rate (r) must be greater than -1 when calculating periods");
    }
    
    double ratio = FV / PV;
    if (ratio <= 0) {
        throw std::invalid_argument("Ratio of FV to PV must be positive when calculating periods");
    }
    
    double base = 1 + r;
    if (base <= 0) {
        throw std::invalid_argument("Base (1 + r) must be positive when calculating periods");
    }
    
    // 使用自然对数计算，并四舍五入到最接近的整数
    return static_cast<int>(round(log(ratio) / log(base)));
}

void CompoundInterestCalculator::checkPositiveValue(double value, const char* name) {
    if (value <= 0) {
        throw std::invalid_argument(std::string(name) + " must be positive");
    }
}

void CompoundInterestCalculator::checkRate(double rate) {
    if (rate < -1.0) {
        throw std::invalid_argument("Rate (r) must be greater than or equal to -1");
    }
}

void CompoundInterestCalculator::checkPeriods(int periods) {
    if (periods < 0) {
        throw std::invalid_argument("Periods (n) cannot be negative");
    }
}
