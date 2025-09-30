#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <caculation.h>

int main(int argc, char *argv[])
{
    QGuiApplication app(argc, argv);

    qmlRegisterType<Caculation>("Calculation", 1, 0, "Calculation");

    QQmlApplicationEngine engine;
    QObject::connect(
        &engine,
        &QQmlApplicationEngine::objectCreationFailed,
        &app,
        []() { QCoreApplication::exit(-1); },
        Qt::QueuedConnection);
    engine.loadFromModule("FinancialCalculator", "Main");

    return app.exec();
}
