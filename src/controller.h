#ifndef CONTROLLER_H
#define CONTROLLER_H

#include <QObject>
#include "populators/ipopulator.h"

class Database;

class Controller : public QObject
{
    Q_OBJECT
public:
    explicit Controller(Database *d, QObject *parent = nullptr);

signals:
    void updateFinList(Controller *);
    void updatePinned(Controller *);

public slots:
    void launchProgram(FinDetails fd) const;
    void togglePin(FinDetails fd);

private:
    Database * db;
};

#endif // CONTROLLER_H
