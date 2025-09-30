#ifndef COMPOUND_INTEREST_CALCULATOR_H
#define COMPOUND_INTEREST_CALCULATOR_H

#include <stdexcept>
#include <cmath>

class CompoundInterestCalculator {
public:
    // 已知PV, r, n，计算FV
    static double calculateFV(double PV, double r, int n);
    
    // 已知FV, r, n，计算PV
    static double calculatePV(double FV, double r, int n);
    
    // 已知FV, PV, n，计算r
    static double calculateRate(double FV, double PV, int n);
    
    // 已知FV, PV, r，计算n
    static int calculatePeriods(double FV, double PV, double r);
    
private:
    // 私有构造函数，防止实例化
    CompoundInterestCalculator() = default;
    
    // 辅助函数：检查输入是否为正数
    static void checkPositiveValue(double value, const char* name);
    
    // 辅助函数：检查利率是否合理
    static void checkRate(double rate);
    
    // 辅助函数：检查期数是否为非负数
    static void checkPeriods(int periods);
};

#endif // COMPOUND_INTEREST_CALCULATOR_H
