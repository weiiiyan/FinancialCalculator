#ifndef CACULATION_H
#define CACULATION_H

#include <QObject>

class Caculation : public QObject
{
    Q_OBJECT
public:
    explicit Caculation(QObject *parent = nullptr);

    Q_INVOKABLE QString caclution(const QString &FV, const QString &PV, const QString &r, const QString &n) const;

signals:
};

#endif // CACULATION_H
