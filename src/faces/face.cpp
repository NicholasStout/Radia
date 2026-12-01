#include "face.h"
#include "QDateTime"
#include <QInputEvent>
#include <QPainter>
#include <QPainterPath>
#include <QTimer>

Face::Face(QWidget *parent)
    : QWidget{parent}
{
    sec = new QTimer(this);
    connect(sec, &QTimer::timeout, this, &Face::ding);
    sec->setSingleShot(false);
    sec->setInterval(1000);
    sec->start(1000);
}

void Face::paintEvent(QPaintEvent *)
{
    QPainter painter(this);
    painter.setRenderHint(QPainter::Antialiasing);
    QColor c(127, 0, 127);
    painter.setPen(Qt::NoPen);
    painter.setBrush(c);

    QRect paintSpace(0,0,geometry().width(), geometry().height());
    painter.drawEllipse(paintSpace);

    QPainter text(this);
    text.setRenderHint(QPainter::Antialiasing);
    QFont font("Bitstream Charter");
    font.setPointSize(30);
    font.setBold(true);
    text.setFont(font);
    //QColor c2(0, 0, 0);
    text.setPen(Qt::white);
    //text.setBrush(c2);
    QDateTime time = QDateTime().currentDateTime();
    //qDebug() << time.toString();
    text.drawText(paintSpace, Qt::AlignCenter, QString(time.toString("h:mm AP")));
    //font.setPointSize(8);
    //text.setFont(font);
    //text.drawText(paintSpace, Qt::AlignCenter, QString("\n"+time.toString("dddd, MMMM d")));
    painter.end();
    text.end();
}

bool Face::handleEvent(QInputEvent *e)
{
    return false;
}

void Face::ding()
{
    update();
}
