#ifndef GLASS_H
#define GLASS_H

#include <QWidget>
#include <QColor>
#include "figure.h"
#include <QDebug>
#include <QPainter>
#include <QMessageBox>

#define emptyCell       QColor (150,150,150)   //серый цвет


class Glass : public QWidget
{
    Q_OBJECT
    Q_PROPERTY (uint rows READ rows WRITE setRows NOTIFY rowsChanged)
    Q_PROPERTY (uint columns READ columns WRITE setColumns NOTIFY columnsChanged)


private:
    bool m_gameOn; //Признак – «Играем»
    bool figurka_on_button;
    uint m_score; //Текущий счет
    uint m_timerInterval; //Интервал, с которым будет «падать» фигурка
    Figure *m_cur; //Текущая (падающая) фигурка
    Figure *m_next; //Образец следующей фигурки

    uint m_rows; //Количество строк
    uint m_columns; //Количество элементов в строке
    //QVector <QColor> colums;
    QVector <QVector <QColor>> glassArray; //Контейнер для хранения данных о цвете клетки стакана
    int m_idTimer;
public:
    static const uint W=20; //Размер клетки
    explicit Glass(QWidget *parent = nullptr);
//    void glassInit();
    void clearGlass();
    void acceptColors(int x, int y); //Метод добавления фигурки в контейнер данных
    void drawGlass();
    void addToGlass();
    uint rows() const;

    uint columns() const;
    void glassInit();  //Я выбрала 1 способ(9 стр.)

public slots:
    void setRows(uint rows);



    void setColumns(uint columns);
    void slotNewGame();

signals:

    void rowsChanged(uint rows);

    // QWidget interface
    void columnsChanged(uint columns);
    void signalChangeFigure(Figure *m_next_fig);
    void overflow();

protected:
    virtual void paintEvent(QPaintEvent *event); //4)	Обработчик события paintEvent ()

    // QWidget interface
protected:
    virtual void keyPressEvent(QKeyEvent *event); //5)	Обработчик события keyPressEvent ()

    // QObject interface
protected:
    virtual void timerEvent(QTimerEvent *event); //6)	Обработчик события timerEvent ()
    ~Glass();
};



#endif // GLASS_H
