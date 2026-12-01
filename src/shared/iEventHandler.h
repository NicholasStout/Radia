#ifndef IEVENTHANDLER_H
#define IEVENTHANDLER_H

#include <QInputEvent>

class iEventHandler
{
public:
    virtual ~iEventHandler() = default;
    virtual bool handleEvent(QInputEvent *e) =0;
};

#endif // IEVENTHANDLER_H
