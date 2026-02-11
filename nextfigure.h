#ifndef NEXTFIGURE_H
#define NEXTFIGURE_H

#include <QWidget>
#include <QFrame>
#include "figure.h"

class Figure;
class NextFigure : /*public QWidget,*/ public QFrame
{
    Q_OBJECT
public:
    explicit NextFigure(QWidget *parent = 0);

signals:

public slots:
    void slotChangeFigure(Figure *fig);

    void cleanFig();



protected:
    virtual void paintEvent(QPaintEvent *event);

private:
    Figure *m_nextFigure;
};

#endif // NEXTFIGURE_H
