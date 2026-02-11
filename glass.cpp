#include "glass.h"
#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QDebug>
#include <QKeyEvent>
#include <QColor>


Glass::Glass(QWidget *parent) : QWidget(parent)
{
    m_gameOn =false;
    //Ui_MainWindow::lcd->display(100);
    //m_score =0; //Текущий счет
    m_timerInterval = 0; //Интервал, с которым будет «падать» фигурка
    m_cur =new Figure(W); //Текущая (падающая) фигурка
    m_next= new Figure(W); //Образец следующей фигурки


    //QObject::connect(this, SIGNAL(columnsChanged(uint)),this,SLOT(glassInit()));    //отказалась в пользу первого метода
    //QObject::connect(this, SIGNAL(rowsChanged(uint)),this,SLOT(glassInit()));

}

uint Glass::rows() const
{
    return m_rows;
}

uint Glass::columns() const
{
    return m_columns;
}

void Glass::setRows(uint rows)
{
    if (m_rows == rows)
        return;

    m_rows = rows;
    emit rowsChanged(m_rows);
}

void Glass::setColumns(uint columns)
{
    if (m_columns == columns)
        return;

    m_columns = columns;
    emit columnsChanged(m_columns);
}

void Glass::slotNewGame()
{
    clearGlass();
    m_gameOn =true;
    //clearGlass();
    m_cur->makeRandomColors();
    m_next->makeRandomColors();
    m_timerInterval = 500;
    m_idTimer = startTimer(m_timerInterval);
   // acceptColors(0, m_columns/2);
    //m_cur->paintFigure(this);
    //4)	формирование следующей фигурки (цвета – для отображения в образце, индексы – 0,0);
    // чуть позже!!!

    emit signalChangeFigure(m_next);

    setFocus(); // 6) перевод фокуса в стакан – setFocus ()!!!
    //Иначе события от клавиатуры будут поступать главному окну!

    //запуск таймера

}


void Glass::paintEvent(QPaintEvent *event)
{

    QPainter painter(this);
    //glassInit();
    //clearGlass();
    drawGlass();
    update();

    if(m_gameOn)
    {
        static bool start =true;
        if(start)
        {
            acceptColors(0, m_columns/2-1);
            start =false;
        }

        if (start==0)
        {
            //qDebug() <<"start =false";
            acceptColors(m_cur->getRow(), m_cur->getColumn());
            if (figurka_on_button)
            {
                qDebug() << " Later addToGlass(m_cur) ";
                addToGlass();
            }
            else
            {

            }
            //drawGlass();
            update();
        }

    }
//    else
//    {
//        //if (m_next->m_arr[])

//    }
}

void Glass::glassInit()
{

    if (m_rows!=0 && m_columns!=0)
    {

        glassArray.reserve(m_rows);
        for (int i = 0; i < m_rows; ++i)
        {
               QVector<QColor> row;
               // Резервируем память для текущей строки
               row.reserve(m_columns);
               for (int j = 0; j < m_columns; ++j)
               {
                   // Добавляем QColor (например, красный цвет)
                   row.push_back(emptyCell); // Красный
               }

        glassArray.push_back(row);
    }
        qDebug() << "Grid size:" <<  glassArray.size() << "x" << ( glassArray.isEmpty() ? 0 :glassArray[0].size());

        //QSize glass_size = this->size();
       // setFixedSize(glass_size);             //только хуже делает                                                                                        // Пример доступа к элементу

       // Пример доступа к элементу
      // QColor redd = glassArray[0][0];
      // qDebug() << "First pixel color:" << redd;
    }
}

void Glass::clearGlass()
{
    for(int i =0;i<m_rows;i++)
    {
        for(int j=0;j<m_columns;j++)
        {
            glassArray[i][j] = emptyCell;
        }
    }
    //обнулить счет
    //задать начальный интервал таймера…

}

void Glass::acceptColors(int x, int y)
{

        figurka_on_button = false;
        if ((m_cur->getRow()>=m_rows-2) || (glassArray[m_cur->getRow()+2][m_cur->getColumn()]!=emptyCell)) //3)	«генерируем» новую фигурку.
            //Для этого достаточно поменять местами указатели cur и next)
        {
            if (m_gameOn)
            {
            qDebug() <<" TANYA  = " << x;

            addToGlass();
                if (m_gameOn)
                {
                    m_cur = m_next;
                    Figure *n_dig = new Figure(W);
                    m_next = n_dig;
                    figurka_on_button = true;
                    killTimer(m_idTimer);
                    m_idTimer = startTimer(m_timerInterval);
                    m_cur->setRow(0);
                    m_cur->setColumn(m_columns/2-1);
                    m_next->setRow(0);
                    m_next->setColumn(0);
                    m_next->makeRandomColors();
                    emit signalChangeFigure(m_next);
                }
            }

        }
        else
        {
            m_cur->setRow(x);
            m_cur->setColumn(y);

            QVector<QVector<QColor>>  copy_glassArray = glassArray;
            glassArray[x][y] = m_cur->m_arr[0];
            glassArray[++x][y] = m_cur->m_arr[1];
            glassArray[++x][y] = m_cur->m_arr[2];
            drawGlass();
            update();
            glassArray=copy_glassArray;
        }

        //if (m_gameOn == false) figurka_on_button=false;





}
void Glass::drawGlass()
{
   // update();
    QPainter pointer(this);
    for (int i=0;i<glassArray.size();i++)
    {
        int curY =W*i;
        for(int j =0 ;j<glassArray[i].size();j++)
        {
            int curX = W*j;
            pointer.fillRect(curX,curY,W-2,W-2, glassArray[i][j]);
        }
    }
}

void Glass::addToGlass()
{
    qDebug() << " sizeof(m_cur->m_arr)/sizeof(QColor)" << sizeof(m_cur->m_arr)/sizeof(QColor);

    for(int i=0; i<sizeof(m_cur->m_arr)/sizeof(QColor);++i)
    {



        qDebug() << " i = " << i << "glassArray[ " << m_cur->getRow()+-1+i << " ][ " <<m_cur->getColumn()<<" ] = " << m_cur->m_arr[i] ;
        if (m_cur->getRow()>=2)
        {
            glassArray[(m_cur->getRow()-1)+i][m_cur->getColumn()] = m_cur->m_arr[i];
        }
        else
        {
            m_gameOn=false;
            emit overflow();
            killTimer(m_idTimer);
            clearGlass();
            break;
        }
    }

//    for(int i=0;i<m_rows;i++)
//    {
//        for(int j=0;j<m_columns;j++)
//        {
//            if (glassArray[i][j]!=emptyCell) qDebug() << " i = " << i << "glassArray[ " << i << " ][ " <<j <<" ] = " << glassArray[i][j] ;
//        }
//    }


    drawGlass();
    update();
}

void Glass::keyPressEvent(QKeyEvent *event)
{
    if(m_gameOn)
    {
        //Если «идет игра»
        QColor mass_new[3];
        switch(event->key())
        {//код нажатой клавиши
            case Qt::Key_Left:

            qDebug() <<"Qt::Key_Left!!! m_cur->getRow()= " << m_cur->getRow();
            qDebug() << " Qt::Key_Left!!! m_cur->getColumn() = " << m_cur->getColumn();
                    if(m_cur->getColumn()>0)
                    {

                        m_cur->setColumn(m_cur->getColumn()-1);
                        qDebug() <<"Qt::Key_Left!!! m_cur->getRow()= " << m_cur->getRow();
                        qDebug() << " Qt::Key_Left!!! m_cur->getColumn() = " << m_cur->getColumn();
                        acceptColors(m_cur->getRow(), m_cur->getColumn());
                        //update();

                    }

                    break;
            case Qt::Key_Right:   //если есть «куда», перемещаем фигурку вправо

                    qDebug() <<"Qt::Key_Right!!! m_cur->getRow()= " << m_cur->getRow();
                    qDebug() << " Qt::Key_Right!!! m_cur->getColumn() = " << m_cur->getColumn();
                    if(m_cur->getColumn()<m_columns-1)
                    {

                        m_cur->setColumn(m_cur->getColumn()+1);
                        qDebug() <<"Qt::Key_Left!!! m_cur->getRow()= " << m_cur->getRow();
                        qDebug() << " Qt::Key_Left!!! m_cur->getColumn() = " << m_cur->getColumn();
                        acceptColors(m_cur->getRow(), m_cur->getColumn());
                        //update();
                    }
            break;

            case Qt::Key_Down:    //циклически ”переливаем” цвета в фигурке сверху вниз

                qDebug() <<"Qt::Key_Down!!! m_cur->getRow()= " << m_cur->getRow();
                qDebug() << " Qt::Key_Down!!! m_cur->getColumn() = " << m_cur->getColumn();
                //QColor m_arr[3]; //Массив из трех элементов QColor
               // QColor mass_new[3]; //Массив из трех элементов QColor
                mass_new[0] = m_cur->m_arr[2];
                mass_new[1] = m_cur->m_arr[0];
                mass_new[2] = m_cur->m_arr[1];
                for(int i=0;i<sizeof(m_cur->m_arr)/sizeof(QColor);i++)
                {
                    m_cur->m_arr[i] = mass_new[i];
                }
                drawGlass();
                update();

            break;

            case Qt::Key_Up:
                    //циклически ”переливаем” цвета в фигурке снизу вверх

                qDebug() <<"Qt::Key_Down!!! m_cur->getRow()= " << m_cur->getRow();
                qDebug() << " Qt::Key_Down!!! m_cur->getColumn() = " << m_cur->getColumn();
                //QColor m_arr[3]; //Массив из трех элементов QColor
               // QColor mass_new[3]; //Массив из трех элементов QColor
                mass_new[0] = m_cur->m_arr[1];
                mass_new[1] = m_cur->m_arr[2];
                mass_new[2] = m_cur->m_arr[0];
                for(int i=0;i<sizeof(m_cur->m_arr)/sizeof(QColor);i++)
                {
                    m_cur->m_arr[i] = mass_new[i];
                }
                drawGlass();
                update();

            break;
            case Qt::Key_Space:

            //startTimer(100);
            killTimer(m_idTimer);
            m_idTimer = startTimer(100);



            break;
            default:
            //при нажатии любых других клавиш вызываем базовую обработку события
            QWidget::keyPressEvent(event);
        }
    }
       else {
    //вызываем базовую обработку события
    QWidget::keyPressEvent(event);
       }

}

void Glass::timerEvent(QTimerEvent *event)
{

    //то что было раньше при нажатии пробела
    //if (event->KeyPress) startTi

    qDebug() <<"Qt::Key_Space m_cur->getRow()= " << m_cur->getRow();
    qDebug() << " Qt::Key_Space m_cur->getColumn() = " << m_cur->getColumn();


    m_cur->setRow(m_cur->getRow()+1);
    qDebug() <<"Qt::Key_Space m_cur->getRow()= " << m_cur->getRow();
    qDebug() << " Qt::Key_Space m_cur->getColumn() = " << m_cur->getColumn();
    acceptColors(m_cur->getRow(), m_cur->getColumn());

}

Glass::~Glass()
{
    delete m_cur;
    delete m_next;
}
