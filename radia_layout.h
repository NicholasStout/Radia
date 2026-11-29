#ifndef RADIA_LAYOUT_H
#define RADIA_LAYOUT_H

#include <QLayout>
#include <QObject>
#include <QWidget>
#include "dial.h"
#include "face.h"
#include "iEventHandler.h"


class radia_layout : public QLayout, public iEventHandler
{
public:
    radia_layout(QWidget *parent);
    void setGeometry(const QRect &r) override;
    void addItem(QLayoutItem *item) override;
    QSize sizeHint() const override;
    QLayoutItem * itemAt(int index) const override;
    QLayoutItem * takeAt(int index) override;
    bool handleEvent(QInputEvent *e) override;
    void setUpperDial(Dial* d);
    void setLowerDial(Dial* d);
    void setFace(Face* f);
    void setDialGeom();
    void setFaceGeom();
    int count() const override;

    void passEvent(QEvent *event);

    Dial * upper;
    Dial * lower;
    Face * face;
private:
    QList<QLayoutItem *> itemList;

};

#endif // RADIA_LAYOUT_H
