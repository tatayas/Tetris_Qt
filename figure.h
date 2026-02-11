#ifndef FIGURE_H
#define FIGURE_H

#include <QWidget>
#include <QPainter>
#include <QColor>

class Figure : public QWidget
{
public:
    explicit Figure(uint W, QWidget *parent = nullptr);
    void paintFigure(QPainter &painter);
    void setRow(uint numRow);
    void setColumn(uint numCol);
    uint getRow() const;
    uint getColumn() const;
    void makeRandomColors();
    void rotateColors(int klav_naprav);
    void drawFig(QPainter &panter);
    QColor m_arr[3]; //Массив из трех элементов QColor

private:
    //QColor m_arr[3]; //Массив из трех элементов QColor
    uint m_row; //Номер строки стакана, в которой находится верхняя клетка фигуры (*)
    uint m_column; //Номер колонки стакана, в которой находится верхняя клетка фигуры (*)
    uint m_W; //Размер клетки

    //(*) В том случае, когда фигурка будет рисоваться на виджете - подсказке, эти значения должны быть ==0.

signals:


};

#endif // FIGURE_H
