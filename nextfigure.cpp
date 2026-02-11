#include "nextfigure.h"
#include <QDebug>



NextFigure::NextFigure(QWidget *parent) /*: QWidget(parent)*/
{
    m_nextFigure = 0;
}

void NextFigure::slotChangeFigure(Figure *fig)
{
    qDebug() <<"SLOT CHANGE FIGURE ";
    m_nextFigure = fig;
    update();

}

void NextFigure::cleanFig()
{

    m_nextFigure =0;
}


void NextFigure::paintEvent(QPaintEvent *event)
{
    QPainter paint(this);
    //paint.translate(this->width()/2,0);
    paint.translate(this->width()/2, this->height()/2);
    if (m_nextFigure)
    {
        m_nextFigure->drawFig(paint);
        //update();
    }

QFrame::paintEvent(event);
}
