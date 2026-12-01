#ifndef DIAL_H
#define DIAL_H

#include <QWidget>
#include "iDial.h"
#include "shared/iEventHandler.h"
#include "fins/finrender.h"

class Controller;
class IPopulator;
class Dial_Layout;
class QRect;
class QInputEvent;

class Dial : public QWidget, public IDial, public iEventHandler
{
    Q_OBJECT
public:
    void setBoundaryAngles(float start, float stop) override;
    explicit Dial(IPopulator * pop, QWidget *parent = nullptr, QRect * size = nullptr);
    void setPopulator(IPopulator *newPopulator);
    bool handleEvent(QInputEvent *e) override;
    void createFins(Controller &c) override;

public slots:
    void updateFins(Controller *c);

private:
    float angle;
    bool grab;
    IPopulator *populator;
    FinRender fr;
    void loadVisible(Dial_Layout * l);
    Dial_Layout * l;
    float startAng, stopAng;
};

#endif // DIAL_H
