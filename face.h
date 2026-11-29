#ifndef FACE_H
#define FACE_H

#include <QWidget>
#include <QInputEvent>
#include <QPainter>
#include <QPainterPath>
#include "iEventHandler.h"
#include "qtimer.h"

class Face : public QWidget, public iEventHandler
{
    Q_OBJECT
public:
    explicit Face(QWidget *parent = nullptr);
    void paintEvent(QPaintEvent *) override;
    bool handleEvent(QInputEvent *e) override;
    QTimer* sec;

signals:
private slots:
    void ding(); //Because the timer is going off
};

#endif // FACE_H
