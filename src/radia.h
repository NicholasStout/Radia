#ifndef RADIA_H
#define RADIA_H
#include <QMainWindow>
#include <QtWidgets>


class QPainter;
class radia_layout;
class Dial;
class Face;
class Database;
class FileHandler;
class Controller;


namespace Ui {
class Radia;
}

class Radia : public QWidget
{
    Q_OBJECT

public:
    QRect container;
    QPainter * painter;
    radia_layout *l;
    Dial *upper;
    Dial *lower;

    explicit Radia(QWidget *parent = nullptr);
    void changeEvent(QEvent *) override;
    bool eventFilter(QObject *object, QEvent *event) override;
    ~Radia();
private:
    Ui::Radia *ui;
    Controller *con;
    Database *db;
    FileHandler *fh;

};

#endif // RADIA_H
