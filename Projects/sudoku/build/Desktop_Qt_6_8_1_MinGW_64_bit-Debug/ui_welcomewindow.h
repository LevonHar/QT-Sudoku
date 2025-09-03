/********************************************************************************
** Form generated from reading UI file 'welcomewindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WELCOMEWINDOW_H
#define UI_WELCOMEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_WelcomeWindow
{
public:
    QPushButton *startButton;
    QPushButton *scoreButton;
    QPushButton *exitButton;
    QRadioButton *easyRadioButton;
    QRadioButton *mediumRadioButton;
    QRadioButton *hardRadioButton;
    QLineEdit *lineEdit;

    void setupUi(QWidget *WelcomeWindow)
    {
        if (WelcomeWindow->objectName().isEmpty())
            WelcomeWindow->setObjectName("WelcomeWindow");
        WelcomeWindow->setEnabled(true);
        WelcomeWindow->resize(300, 250);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(WelcomeWindow->sizePolicy().hasHeightForWidth());
        WelcomeWindow->setSizePolicy(sizePolicy);
        WelcomeWindow->setMinimumSize(QSize(300, 250));
        WelcomeWindow->setMaximumSize(QSize(300, 250));
        WelcomeWindow->setStyleSheet(QString::fromUtf8("QWidget {\n"
"\n"
" background: #210F04;\n"
"}\n"
"\n"
"QPushButton {\n"
"background: #452103;\n"
"}\n"
"\n"
"QRadioButton {\n"
"background: transparent;\n"
"}"));
        startButton = new QPushButton(WelcomeWindow);
        startButton->setObjectName("startButton");
        startButton->setGeometry(QRect(20, 10, 260, 25));
        QSizePolicy sizePolicy1(QSizePolicy::Policy::Maximum, QSizePolicy::Policy::Fixed);
        sizePolicy1.setHorizontalStretch(0);
        sizePolicy1.setVerticalStretch(0);
        sizePolicy1.setHeightForWidth(startButton->sizePolicy().hasHeightForWidth());
        startButton->setSizePolicy(sizePolicy1);
        scoreButton = new QPushButton(WelcomeWindow);
        scoreButton->setObjectName("scoreButton");
        scoreButton->setGeometry(QRect(20, 40, 260, 25));
        sizePolicy1.setHeightForWidth(scoreButton->sizePolicy().hasHeightForWidth());
        scoreButton->setSizePolicy(sizePolicy1);
        exitButton = new QPushButton(WelcomeWindow);
        exitButton->setObjectName("exitButton");
        exitButton->setGeometry(QRect(20, 70, 260, 25));
        sizePolicy1.setHeightForWidth(exitButton->sizePolicy().hasHeightForWidth());
        exitButton->setSizePolicy(sizePolicy1);
        easyRadioButton = new QRadioButton(WelcomeWindow);
        easyRadioButton->setObjectName("easyRadioButton");
        easyRadioButton->setGeometry(QRect(20, 140, 100, 20));
        easyRadioButton->setChecked(true);
        mediumRadioButton = new QRadioButton(WelcomeWindow);
        mediumRadioButton->setObjectName("mediumRadioButton");
        mediumRadioButton->setGeometry(QRect(20, 170, 100, 20));
        hardRadioButton = new QRadioButton(WelcomeWindow);
        hardRadioButton->setObjectName("hardRadioButton");
        hardRadioButton->setGeometry(QRect(20, 200, 100, 20));
        lineEdit = new QLineEdit(WelcomeWindow);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setEnabled(true);
        lineEdit->setGeometry(QRect(20, 110, 113, 25));
        sizePolicy.setHeightForWidth(lineEdit->sizePolicy().hasHeightForWidth());
        lineEdit->setSizePolicy(sizePolicy);
        lineEdit->setCursor(QCursor(Qt::CursorShape::ArrowCursor));
        lineEdit->setMouseTracking(true);
        lineEdit->setAutoFillBackground(false);
        lineEdit->setStyleSheet(QString::fromUtf8("QLineEdit {\n"
"    background: transparent;\n"
"    border: 0px;\n"
"    border-radius: 0px;\n"
"}"));
        lineEdit->setAlignment(Qt::AlignmentFlag::AlignCenter);
        lineEdit->setReadOnly(true);

        retranslateUi(WelcomeWindow);

        QMetaObject::connectSlotsByName(WelcomeWindow);
    } // setupUi

    void retranslateUi(QWidget *WelcomeWindow)
    {
        WelcomeWindow->setWindowTitle(QCoreApplication::translate("WelcomeWindow", "Sudoku", nullptr));
        startButton->setText(QCoreApplication::translate("WelcomeWindow", "Start", nullptr));
        scoreButton->setText(QCoreApplication::translate("WelcomeWindow", "Scores", nullptr));
        exitButton->setText(QCoreApplication::translate("WelcomeWindow", "Exit", nullptr));
        easyRadioButton->setText(QCoreApplication::translate("WelcomeWindow", "Easy", nullptr));
        mediumRadioButton->setText(QCoreApplication::translate("WelcomeWindow", "Medium", nullptr));
        hardRadioButton->setText(QCoreApplication::translate("WelcomeWindow", "Hard", nullptr));
        lineEdit->setText(QCoreApplication::translate("WelcomeWindow", "Difficulty", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WelcomeWindow: public Ui_WelcomeWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WELCOMEWINDOW_H
