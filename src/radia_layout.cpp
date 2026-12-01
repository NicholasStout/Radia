#include "radia_layout.h"
#include "dials/dial.h"
#include "faces/face.h"

radia_layout::radia_layout(QWidget *parent) : QLayout{parent} {
}

void radia_layout::addItem(QLayoutItem *item)
{
    itemList.append(item);
}

void radia_layout::setGeometry(const QRect &r)
{
    //qDebug() << r;
    QLayout::setGeometry(r);
    setDialGeom();
    setFaceGeom();

}

QSize radia_layout::sizeHint() const
{
    return QSize(500, 500);
}

QLayoutItem *radia_layout::itemAt(int index) const
{
     return itemList.value(index);
}

QLayoutItem *radia_layout::takeAt(int index)
{
    if (index >= 0 && index < itemList.size())
        return itemList.takeAt(index);
    return nullptr;
}

bool radia_layout::handleEvent(QInputEvent *e)
{
    bool ret = false;
    for (auto it = itemList.begin(); it != itemList.end(); ++it)
    {
        iEventHandler* d = dynamic_cast<iEventHandler*>((*it)->widget());
        if(d->handleEvent(e))
        {
            ret = true;
        }
    }
    return ret;
}

void radia_layout::setUpperDial(Dial *d)
{
    d->setBoundaryAngles(15, 165);
    d->installEventFilter(parent());
    QLayout::addWidget(d);
    upper = d;
}

void radia_layout::setLowerDial(Dial *d)
{
    d->setBoundaryAngles(-165, -15);
    d->installEventFilter(parent());
    QLayout::addWidget(d);
    lower = d;
}

void radia_layout::setFace(Face *f)
{
    //QRect faceGeom(0,0,geometry().width()/1, geometry().height()/1);
    //qDebug() << faceGeom;
    //faceGeom.setWidth(faceGeom.width()/2);
    //faceGeom.setHeight(faceGeom.height()/2);
    //f->setGeometry(faceGeom);
    f->show();
    f->update();
    face = f;
    addWidget(f);
}

void radia_layout::setDialGeom()
{
    if (upper)
    {
        upper->setGeometry(geometry());
    }
    if (lower)
    {
        lower->setGeometry(geometry());
    }
}

void radia_layout::setFaceGeom()
{
    if(!face)
    {
        return;
    }
    int w = geometry().width();
    int h = geometry().height();
    QRect faceGeom(w/4,h/4,w/2, h/2);
    //qDebug() << faceGeom;
    face->setGeometry(faceGeom);
}

int radia_layout::count() const
{
    return itemList.count();
}


