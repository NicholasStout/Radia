#include "radia.h"
#include "faces/face.h"
#include "dials/dial.h"
#include "radia_layout.h"
#include "populators/database.h"
#include "controller.h"
#include "populators/filehandler.h"
#include "populators/pinnedpopulator.h"
#include "populators/popularitypopulator.h"

/*
 * This class sets up the layouts and handles overarching commands and events
*/
Radia::Radia(QWidget *parent) :
    QWidget(parent)
{
    setAttribute(Qt::WA_TranslucentBackground, true);
    setWindowFlags(Qt::FramelessWindowHint);

    //set screen invisble and frameless

    //QRect off = QApplication::primaryScreen()->geometry();
    int h, w;
    h = w = 0;
    for (QScreen * s : QGuiApplication::screens()) {
        QRect screen = s->availableGeometry();
        h+=screen.height();
        w+=screen.width();
    }
    //setMouseTracking(false);
    l = new radia_layout(this);
    //setLayout(l);
    QSize size = QSize(w, h);

    //Get demensions for the launcher
    qDebug() << QCursor::pos();
    QRect start = QRect(QPoint(QCursor::pos().rx()-500,QCursor::pos().ry()-250), size); //TODO: get this to be around the mouse
    //printf("%d", QCursor::pos().rx());
    setGeometry(start);
    start.setHeight(500);
    setFixedHeight(500);
    setFixedWidth(500);
    l->setGeometry(start);

    db = new Database(this);
    fh = new FileHandler(db, this);
    con = new Controller(db, this);
    Face * fa = new Face(this);

    l->setFace(fa);

    PopularityPopulator* pop = new PopularityPopulator(db, this);
    upper = new Dial(pop, this, &start);
    l->setUpperDial(upper);
    upper->createFins(*con);
    QObject::connect(con, &Controller::updatePinned, upper, &Dial::updateFins);

    PinnedPopulator * pin = new PinnedPopulator(db, this);
    lower = new Dial(pin, this, &start);
    l->setLowerDial(lower);
    lower->createFins(*con);
    QObject::connect(con, &Controller::updatePinned, lower, &Dial::updateFins);
}

void Radia::changeEvent(QEvent * event)
{
    if (event->type() == QEvent::ActivationChange) {
        if (!this->isActiveWindow()) {
            QApplication::quit();
        }
    }
}

bool Radia::eventFilter(QObject *object, QEvent *event)
{
    if (auto *e = dynamic_cast<QInputEvent *>(event))
    {
        return l->handleEvent(e);
    }
    return false;
}




Radia::~Radia()
{

}
