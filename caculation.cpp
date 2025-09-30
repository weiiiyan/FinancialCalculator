#include "caculation.h"
#include "./Calculation/CompoundInterestCalculator.h"

Caculation::Caculation(QObject *parent)
    : QObject{parent}
{}

QString Caculation::caclution(const QString &FV, const QString &PV, const QString &r, const QString &n) const
{
    QStringList emptyStringList;
    if(FV.isEmpty()){
        emptyStringList.append("FV");
    }
    else if(PV.isEmpty()){
        emptyStringList.append("PV");
    }
    else if(r.isEmpty()){
        emptyStringList.append("r");
    }
    else if(n.isEmpty()){
        emptyStringList.append("n");
    }

    if(emptyStringList.size() > 1){
        return QString(tr("Empty input not than two -- ")) + emptyStringList.join(", ");
    }
    if(emptyStringList.empty() || emptyStringList.at(0) == "FV"){
        return QString::number(CompoundInterestCalculator::calculateFV(PV.toDouble(), r.toDouble(), n.toInt()));
    }
    else if(emptyStringList.at(0) == "PV"){
        return QString::number(CompoundInterestCalculator::calculatePV(FV.toDouble(), r.toDouble(), n.toInt()));
    }
    else if(emptyStringList.at(0) == "r"){
        return QString::number(CompoundInterestCalculator::calculateRate(FV.toDouble(), PV.toDouble(), n.toInt()));
    }
    else if(emptyStringList.at(0) == "n"){
        return QString::number(CompoundInterestCalculator::calculatePeriods(FV.toDouble(), PV.toDouble(), r.toDouble()));
    }
}
