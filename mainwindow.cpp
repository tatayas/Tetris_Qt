#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    ui->widgetGlass->glassInit();
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_action_About_triggered()
{
    QMessageBox mess_box;
    mess_box.about(this,"Tetris", "This is Yasevich`s Tetris ! 2026 ");
}

void MainWindow::on_action_New_Game_triggered()
{
    ui->widgetGlass->slotNewGame();
}

void MainWindow::throw_message()
{
    QMessageBox mess_box;
    mess_box.about(this,"About Lab4", "Yasevich wish you Happy New Year 2026!");
    //ui->widgetGlass->m_gameOn
    ui->widgetGlass->clearGlass();
    ui->frameNextFigure->cleanFig();
    repaint();
}




