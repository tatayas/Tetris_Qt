#include "figure.h"
#include <QRandomGenerator>
#include <QDebug>
#include <QColor>

Figure::Figure(uint W, QWidget *parent) : QWidget(parent)
{
    m_W = W;
    m_row = 0;
    m_column =0;
}

void Figure::paintFigure(QPainter &painter)
{

}

void Figure::setRow(uint numRow)
{
    m_row = numRow;
}

void Figure::setColumn(uint numCol)
{
    m_column = numCol;
}

uint Figure::getRow() const
{
    return m_row;
}

uint Figure::getColumn() const
{
    return m_column;
}

void Figure::makeRandomColors()
{
    for(int i=0; i<sizeof(m_arr)/sizeof(QColor);i++)
    {
        int random_count =QRandomGenerator::global()->bounded(0,5);
        switch(random_count)
        {
            case 0:
                m_arr[i] = Qt::blue;
                break;
            case 1:
                m_arr[i] =Qt:: magenta;
                break;
            case 2:
                m_arr[i] =Qt:: yellow;
                break;
            case 3:
                m_arr[i] =Qt:: green;
                break;
            case 4:
                m_arr[i] =Qt:: cyan;
                break;
            case 5:
                m_arr[i] =Qt:: red;
                break;
            default:
                qDebug() << "Smth was wrong!";

        }
    }
}

void Figure::drawFig(QPainter &panter)
{

    qDebug() <<"chislo = " << sizeof(m_arr)/sizeof(QColor);
    for (int i=0;i<sizeof(m_arr)/sizeof(QColor);++i)
    {
        int x = 0;
        int y = i * (m_W);
        qDebug() <<"i = "<< i<<"x = "<< x << " y = " <<y;
        panter.fillRect(x,y,m_W-2,m_W-2, m_arr[i]);



    }
}


