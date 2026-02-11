/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.14.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLCDNumber>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QToolBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>
#include "glass.h"
#include "nextfigure.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *action_Exit;
    QAction *action_About;
    QAction *action_New_Game;
    QWidget *centralwidget;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QLabel *label;
    NextFigure *frameNextFigure;
    QSpacerItem *verticalSpacer;
    Glass *widgetGlass;
    QVBoxLayout *verticalLayout_3;
    QPushButton *pbNewGame;
    QPushButton *pbExit;
    QSpacerItem *verticalSpacer_2;
    QLabel *label_2;
    QLCDNumber *lcd;
    QSpacerItem *verticalSpacer_3;
    QMenuBar *menubar;
    QMenu *menu_Game;
    QMenu *menu_Help;
    QStatusBar *statusbar;
    QToolBar *toolBar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(559, 509);
        QSizePolicy sizePolicy(QSizePolicy::Preferred, QSizePolicy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(MainWindow->sizePolicy().hasHeightForWidth());
        MainWindow->setSizePolicy(sizePolicy);
        action_Exit = new QAction(MainWindow);
        action_Exit->setObjectName(QString::fromUtf8("action_Exit"));
        action_About = new QAction(MainWindow);
        action_About->setObjectName(QString::fromUtf8("action_About"));
        action_New_Game = new QAction(MainWindow);
        action_New_Game->setObjectName(QString::fromUtf8("action_New_Game"));
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        QSizePolicy sizePolicy1(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(centralwidget->sizePolicy().hasHeightForWidth());
        centralwidget->setSizePolicy(sizePolicy1);
        horizontalLayout = new QHBoxLayout(centralwidget);
        horizontalLayout->setObjectName(QString::fromUtf8("horizontalLayout"));
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName(QString::fromUtf8("verticalLayout"));
        verticalLayout->setSizeConstraint(QLayout::SetDefaultConstraint);
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setTextFormat(Qt::MarkdownText);
        label->setAlignment(Qt::AlignCenter);

        verticalLayout->addWidget(label);

        frameNextFigure = new NextFigure(centralwidget);
        frameNextFigure->setObjectName(QString::fromUtf8("frameNextFigure"));
        QSizePolicy sizePolicy2(QSizePolicy::Fixed, QSizePolicy::Preferred);
        sizePolicy2.setHorizontalStretch(50);
        sizePolicy2.setVerticalStretch(0);
        sizePolicy2.setHeightForWidth(frameNextFigure->sizePolicy().hasHeightForWidth());
        frameNextFigure->setSizePolicy(sizePolicy2);
        frameNextFigure->setMinimumSize(QSize(150, 120));
        frameNextFigure->setFrameShape(QFrame::StyledPanel);
        frameNextFigure->setFrameShadow(QFrame::Plain);
        frameNextFigure->setLineWidth(5);

        verticalLayout->addWidget(frameNextFigure);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout->addItem(verticalSpacer);


        horizontalLayout->addLayout(verticalLayout);

        widgetGlass = new Glass(centralwidget);
        widgetGlass->setObjectName(QString::fromUtf8("widgetGlass"));
        QSizePolicy sizePolicy3(QSizePolicy::Preferred, QSizePolicy::Preferred);
        sizePolicy3.setHorizontalStretch(100);
        sizePolicy3.setVerticalStretch(0);
        sizePolicy3.setHeightForWidth(widgetGlass->sizePolicy().hasHeightForWidth());
        widgetGlass->setSizePolicy(sizePolicy3);
        widgetGlass->setFocusPolicy(Qt::StrongFocus);

        horizontalLayout->addWidget(widgetGlass);

        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName(QString::fromUtf8("verticalLayout_3"));
        pbNewGame = new QPushButton(centralwidget);
        pbNewGame->setObjectName(QString::fromUtf8("pbNewGame"));

        verticalLayout_3->addWidget(pbNewGame);

        pbExit = new QPushButton(centralwidget);
        pbExit->setObjectName(QString::fromUtf8("pbExit"));

        verticalLayout_3->addWidget(pbExit);

        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_2);

        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setAlignment(Qt::AlignCenter);

        verticalLayout_3->addWidget(label_2);

        lcd = new QLCDNumber(centralwidget);
        lcd->setObjectName(QString::fromUtf8("lcd"));

        verticalLayout_3->addWidget(lcd);

        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Minimum, QSizePolicy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_3);


        horizontalLayout->addLayout(verticalLayout_3);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 559, 21));
        menu_Game = new QMenu(menubar);
        menu_Game->setObjectName(QString::fromUtf8("menu_Game"));
        menu_Help = new QMenu(menubar);
        menu_Help->setObjectName(QString::fromUtf8("menu_Help"));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);
        toolBar = new QToolBar(MainWindow);
        toolBar->setObjectName(QString::fromUtf8("toolBar"));
        MainWindow->addToolBar(Qt::TopToolBarArea, toolBar);

        menubar->addAction(menu_Game->menuAction());
        menubar->addAction(menu_Help->menuAction());
        menu_Game->addAction(action_New_Game);
        menu_Game->addAction(action_Exit);
        menu_Help->addAction(action_About);
        toolBar->addAction(action_About);
        toolBar->addAction(action_Exit);

        retranslateUi(MainWindow);
        QObject::connect(action_Exit, SIGNAL(triggered()), MainWindow, SLOT(close()));
        QObject::connect(pbNewGame, SIGNAL(clicked()), widgetGlass, SLOT(slotNewGame()));
        QObject::connect(widgetGlass, SIGNAL(signalChangeFigure(Figure*)), frameNextFigure, SLOT(slotChangeFigure(Figure*)));
        QObject::connect(pbExit, SIGNAL(clicked()), MainWindow, SLOT(close()));
        QObject::connect(widgetGlass, SIGNAL(overflow()), MainWindow, SLOT(throw_message()));

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "Tetris", nullptr));
        action_Exit->setText(QCoreApplication::translate("MainWindow", "&Exit", nullptr));
#if QT_CONFIG(shortcut)
        action_Exit->setShortcut(QCoreApplication::translate("MainWindow", "Esc", nullptr));
#endif // QT_CONFIG(shortcut)
        action_About->setText(QCoreApplication::translate("MainWindow", "&About", nullptr));
#if QT_CONFIG(shortcut)
        action_About->setShortcut(QCoreApplication::translate("MainWindow", "F2", nullptr));
#endif // QT_CONFIG(shortcut)
        action_New_Game->setText(QCoreApplication::translate("MainWindow", "&New Game", nullptr));
#if QT_CONFIG(shortcut)
        action_New_Game->setShortcut(QCoreApplication::translate("MainWindow", "F1", nullptr));
#endif // QT_CONFIG(shortcut)
        label->setText(QCoreApplication::translate("MainWindow", "Next", nullptr));
        widgetGlass->setProperty("rows", QVariant(QCoreApplication::translate("MainWindow", "20", nullptr)));
        widgetGlass->setProperty("columns", QVariant(QCoreApplication::translate("MainWindow", "12", nullptr)));
        pbNewGame->setText(QCoreApplication::translate("MainWindow", "New Game", nullptr));
        pbExit->setText(QCoreApplication::translate("MainWindow", "Exit", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Score", nullptr));
        menu_Game->setTitle(QCoreApplication::translate("MainWindow", "&Game", nullptr));
        menu_Help->setTitle(QCoreApplication::translate("MainWindow", "&Help", nullptr));
        toolBar->setWindowTitle(QCoreApplication::translate("MainWindow", "toolBar", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
