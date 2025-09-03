/********************************************************************************
** Form generated from reading UI file 'gamewindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAMEWINDOW_H
#define UI_GAMEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QFrame>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_GameWindow
{
public:
    QWidget *gridLayoutWidget;
    QGridLayout *gridLayout;
    QTextEdit *cell_2_2;
    QTextEdit *cell_0_0;
    QTextEdit *cell_8_7;
    QTextEdit *cell_1_0;
    QTextEdit *cell_2_3;
    QTextEdit *cell_2_7;
    QTextEdit *cell_8_5;
    QTextEdit *cell_3_3;
    QTextEdit *cell_0_2;
    QTextEdit *cell_3_0;
    QTextEdit *cell_6_2;
    QTextEdit *cell_4_3;
    QTextEdit *cell_1_1;
    QTextEdit *cell_8_2;
    QTextEdit *cell_5_0;
    QTextEdit *cell_2_1;
    QTextEdit *cell_8_8;
    QTextEdit *cell_7_2;
    QTextEdit *cell_6_8;
    QTextEdit *cell_3_8;
    QTextEdit *cell_0_6;
    QTextEdit *cell_4_7;
    QTextEdit *cell_6_6;
    QTextEdit *cell_1_5;
    QTextEdit *cell_5_3;
    QTextEdit *cell_5_8;
    QTextEdit *cell_2_0;
    QTextEdit *cell_1_2;
    QTextEdit *cell_5_4;
    QTextEdit *cell_6_1;
    QTextEdit *cell_8_6;
    QTextEdit *cell_1_4;
    QTextEdit *cell_0_7;
    QTextEdit *cell_0_4;
    QTextEdit *cell_1_8;
    QTextEdit *cell_7_6;
    QTextEdit *cell_7_8;
    QTextEdit *cell_6_3;
    QTextEdit *cell_6_0;
    QTextEdit *cell_1_3;
    QTextEdit *cell_6_4;
    QTextEdit *cell_0_8;
    QTextEdit *cell_7_4;
    QTextEdit *cell_2_4;
    QTextEdit *cell_4_6;
    QTextEdit *cell_8_4;
    QTextEdit *cell_4_4;
    QTextEdit *cell_1_6;
    QTextEdit *cell_3_2;
    QTextEdit *cell_4_5;
    QTextEdit *cell_7_7;
    QTextEdit *cell_8_0;
    QTextEdit *cell_7_0;
    QTextEdit *cell_3_5;
    QTextEdit *cell_3_7;
    QTextEdit *cell_0_1;
    QTextEdit *cell_1_7;
    QTextEdit *cell_8_1;
    QTextEdit *cell_5_5;
    QTextEdit *cell_5_7;
    QTextEdit *cell_5_1;
    QTextEdit *cell_7_5;
    QTextEdit *cell_6_5;
    QTextEdit *cell_5_6;
    QTextEdit *cell_3_4;
    QTextEdit *cell_4_8;
    QTextEdit *cell_7_1;
    QTextEdit *cell_3_1;
    QTextEdit *cell_3_6;
    QTextEdit *cell_7_3;
    QTextEdit *cell_4_1;
    QTextEdit *cell_5_2;
    QTextEdit *cell_2_6;
    QTextEdit *cell_0_5;
    QTextEdit *cell_4_0;
    QTextEdit *cell_6_7;
    QTextEdit *cell_8_3;
    QTextEdit *cell_2_8;
    QTextEdit *cell_2_5;
    QTextEdit *cell_0_3;
    QTextEdit *cell_4_2;
    QFrame *line;
    QFrame *line_2;
    QFrame *line_3;
    QFrame *line_4;

    void setupUi(QWidget *GameWindow)
    {
        if (GameWindow->objectName().isEmpty())
            GameWindow->setObjectName("GameWindow");
        GameWindow->setEnabled(true);
        GameWindow->resize(450, 450);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(GameWindow->sizePolicy().hasHeightForWidth());
        GameWindow->setSizePolicy(sizePolicy);
        GameWindow->setMinimumSize(QSize(450, 450));
        GameWindow->setMaximumSize(QSize(450, 450));
        GameWindow->setStyleSheet(QString::fromUtf8("QWidget {\n"
"background: #210F04;\n"
"}\n"
"QGridLayout {\n"
"border: 1px solid black;\n"
"}\n"
"QTextEdit{\n"
"border: 3px solid #934B00;\n"
"background: #452103;\n"
"color: white\n"
"}\n"
""));
        gridLayoutWidget = new QWidget(GameWindow);
        gridLayoutWidget->setObjectName("gridLayoutWidget");
        gridLayoutWidget->setGeometry(QRect(20, 20, 411, 421));
        gridLayout = new QGridLayout(gridLayoutWidget);
        gridLayout->setSpacing(0);
        gridLayout->setObjectName("gridLayout");
        gridLayout->setSizeConstraint(QLayout::SizeConstraint::SetNoConstraint);
        gridLayout->setContentsMargins(0, 0, 0, 0);
        cell_2_2 = new QTextEdit(gridLayoutWidget);
        cell_2_2->setObjectName("cell_2_2");
        sizePolicy.setHeightForWidth(cell_2_2->sizePolicy().hasHeightForWidth());
        cell_2_2->setSizePolicy(sizePolicy);
        cell_2_2->setMinimumSize(QSize(30, 30));
        cell_2_2->setMaximumSize(QSize(30, 30));
        cell_2_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_2, 2, 2, 1, 1);

        cell_0_0 = new QTextEdit(gridLayoutWidget);
        cell_0_0->setObjectName("cell_0_0");
        sizePolicy.setHeightForWidth(cell_0_0->sizePolicy().hasHeightForWidth());
        cell_0_0->setSizePolicy(sizePolicy);
        cell_0_0->setMinimumSize(QSize(30, 30));
        cell_0_0->setMaximumSize(QSize(30, 30));
        cell_0_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_0->setStyleSheet(QString::fromUtf8("QTextEdit{\n"
"border: 3px solid #FF9100;\n"
"}"));
        cell_0_0->setInputMethodHints(Qt::InputMethodHint::ImhNone);
        cell_0_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_0->setLineWidth(0);
        cell_0_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_0, 0, 0, 1, 1);

        cell_8_7 = new QTextEdit(gridLayoutWidget);
        cell_8_7->setObjectName("cell_8_7");
        sizePolicy.setHeightForWidth(cell_8_7->sizePolicy().hasHeightForWidth());
        cell_8_7->setSizePolicy(sizePolicy);
        cell_8_7->setMinimumSize(QSize(30, 30));
        cell_8_7->setMaximumSize(QSize(30, 30));
        cell_8_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_7, 8, 7, 1, 1);

        cell_1_0 = new QTextEdit(gridLayoutWidget);
        cell_1_0->setObjectName("cell_1_0");
        sizePolicy.setHeightForWidth(cell_1_0->sizePolicy().hasHeightForWidth());
        cell_1_0->setSizePolicy(sizePolicy);
        cell_1_0->setMinimumSize(QSize(30, 30));
        cell_1_0->setMaximumSize(QSize(30, 30));
        cell_1_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_0, 1, 0, 1, 1);

        cell_2_3 = new QTextEdit(gridLayoutWidget);
        cell_2_3->setObjectName("cell_2_3");
        sizePolicy.setHeightForWidth(cell_2_3->sizePolicy().hasHeightForWidth());
        cell_2_3->setSizePolicy(sizePolicy);
        cell_2_3->setMinimumSize(QSize(30, 30));
        cell_2_3->setMaximumSize(QSize(30, 30));
        cell_2_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_3, 2, 3, 1, 1);

        cell_2_7 = new QTextEdit(gridLayoutWidget);
        cell_2_7->setObjectName("cell_2_7");
        sizePolicy.setHeightForWidth(cell_2_7->sizePolicy().hasHeightForWidth());
        cell_2_7->setSizePolicy(sizePolicy);
        cell_2_7->setMinimumSize(QSize(30, 30));
        cell_2_7->setMaximumSize(QSize(30, 30));
        cell_2_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_7, 2, 7, 1, 1);

        cell_8_5 = new QTextEdit(gridLayoutWidget);
        cell_8_5->setObjectName("cell_8_5");
        sizePolicy.setHeightForWidth(cell_8_5->sizePolicy().hasHeightForWidth());
        cell_8_5->setSizePolicy(sizePolicy);
        cell_8_5->setMinimumSize(QSize(30, 30));
        cell_8_5->setMaximumSize(QSize(30, 30));
        cell_8_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_5, 8, 5, 1, 1);

        cell_3_3 = new QTextEdit(gridLayoutWidget);
        cell_3_3->setObjectName("cell_3_3");
        sizePolicy.setHeightForWidth(cell_3_3->sizePolicy().hasHeightForWidth());
        cell_3_3->setSizePolicy(sizePolicy);
        cell_3_3->setMinimumSize(QSize(30, 30));
        cell_3_3->setMaximumSize(QSize(30, 30));
        cell_3_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_3, 3, 3, 1, 1);

        cell_0_2 = new QTextEdit(gridLayoutWidget);
        cell_0_2->setObjectName("cell_0_2");
        sizePolicy.setHeightForWidth(cell_0_2->sizePolicy().hasHeightForWidth());
        cell_0_2->setSizePolicy(sizePolicy);
        cell_0_2->setMinimumSize(QSize(30, 30));
        cell_0_2->setMaximumSize(QSize(30, 30));
        cell_0_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_2, 0, 2, 1, 1);

        cell_3_0 = new QTextEdit(gridLayoutWidget);
        cell_3_0->setObjectName("cell_3_0");
        sizePolicy.setHeightForWidth(cell_3_0->sizePolicy().hasHeightForWidth());
        cell_3_0->setSizePolicy(sizePolicy);
        cell_3_0->setMinimumSize(QSize(30, 30));
        cell_3_0->setMaximumSize(QSize(30, 30));
        cell_3_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_0, 3, 0, 1, 1);

        cell_6_2 = new QTextEdit(gridLayoutWidget);
        cell_6_2->setObjectName("cell_6_2");
        sizePolicy.setHeightForWidth(cell_6_2->sizePolicy().hasHeightForWidth());
        cell_6_2->setSizePolicy(sizePolicy);
        cell_6_2->setMinimumSize(QSize(30, 30));
        cell_6_2->setMaximumSize(QSize(30, 30));
        cell_6_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_2, 6, 2, 1, 1);

        cell_4_3 = new QTextEdit(gridLayoutWidget);
        cell_4_3->setObjectName("cell_4_3");
        sizePolicy.setHeightForWidth(cell_4_3->sizePolicy().hasHeightForWidth());
        cell_4_3->setSizePolicy(sizePolicy);
        cell_4_3->setMinimumSize(QSize(30, 30));
        cell_4_3->setMaximumSize(QSize(30, 30));
        cell_4_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_3, 4, 3, 1, 1);

        cell_1_1 = new QTextEdit(gridLayoutWidget);
        cell_1_1->setObjectName("cell_1_1");
        sizePolicy.setHeightForWidth(cell_1_1->sizePolicy().hasHeightForWidth());
        cell_1_1->setSizePolicy(sizePolicy);
        cell_1_1->setMinimumSize(QSize(30, 30));
        cell_1_1->setMaximumSize(QSize(30, 30));
        cell_1_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_1->setLineWidth(0);
        cell_1_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_1->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustIgnored);

        gridLayout->addWidget(cell_1_1, 1, 1, 1, 1);

        cell_8_2 = new QTextEdit(gridLayoutWidget);
        cell_8_2->setObjectName("cell_8_2");
        sizePolicy.setHeightForWidth(cell_8_2->sizePolicy().hasHeightForWidth());
        cell_8_2->setSizePolicy(sizePolicy);
        cell_8_2->setMinimumSize(QSize(30, 30));
        cell_8_2->setMaximumSize(QSize(30, 30));
        cell_8_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_2, 8, 2, 1, 1);

        cell_5_0 = new QTextEdit(gridLayoutWidget);
        cell_5_0->setObjectName("cell_5_0");
        sizePolicy.setHeightForWidth(cell_5_0->sizePolicy().hasHeightForWidth());
        cell_5_0->setSizePolicy(sizePolicy);
        cell_5_0->setMinimumSize(QSize(30, 30));
        cell_5_0->setMaximumSize(QSize(30, 30));
        cell_5_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_0, 5, 0, 1, 1);

        cell_2_1 = new QTextEdit(gridLayoutWidget);
        cell_2_1->setObjectName("cell_2_1");
        sizePolicy.setHeightForWidth(cell_2_1->sizePolicy().hasHeightForWidth());
        cell_2_1->setSizePolicy(sizePolicy);
        cell_2_1->setMinimumSize(QSize(30, 30));
        cell_2_1->setMaximumSize(QSize(30, 30));
        cell_2_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_1, 2, 1, 1, 1);

        cell_8_8 = new QTextEdit(gridLayoutWidget);
        cell_8_8->setObjectName("cell_8_8");
        sizePolicy.setHeightForWidth(cell_8_8->sizePolicy().hasHeightForWidth());
        cell_8_8->setSizePolicy(sizePolicy);
        cell_8_8->setMinimumSize(QSize(30, 30));
        cell_8_8->setMaximumSize(QSize(30, 30));
        cell_8_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_8, 8, 8, 1, 1);

        cell_7_2 = new QTextEdit(gridLayoutWidget);
        cell_7_2->setObjectName("cell_7_2");
        sizePolicy.setHeightForWidth(cell_7_2->sizePolicy().hasHeightForWidth());
        cell_7_2->setSizePolicy(sizePolicy);
        cell_7_2->setMinimumSize(QSize(30, 30));
        cell_7_2->setMaximumSize(QSize(30, 30));
        cell_7_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_2, 7, 2, 1, 1);

        cell_6_8 = new QTextEdit(gridLayoutWidget);
        cell_6_8->setObjectName("cell_6_8");
        sizePolicy.setHeightForWidth(cell_6_8->sizePolicy().hasHeightForWidth());
        cell_6_8->setSizePolicy(sizePolicy);
        cell_6_8->setMinimumSize(QSize(30, 30));
        cell_6_8->setMaximumSize(QSize(30, 30));
        cell_6_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_8, 6, 8, 1, 1);

        cell_3_8 = new QTextEdit(gridLayoutWidget);
        cell_3_8->setObjectName("cell_3_8");
        sizePolicy.setHeightForWidth(cell_3_8->sizePolicy().hasHeightForWidth());
        cell_3_8->setSizePolicy(sizePolicy);
        cell_3_8->setMinimumSize(QSize(30, 30));
        cell_3_8->setMaximumSize(QSize(30, 30));
        cell_3_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_8, 3, 8, 1, 1);

        cell_0_6 = new QTextEdit(gridLayoutWidget);
        cell_0_6->setObjectName("cell_0_6");
        sizePolicy.setHeightForWidth(cell_0_6->sizePolicy().hasHeightForWidth());
        cell_0_6->setSizePolicy(sizePolicy);
        cell_0_6->setMinimumSize(QSize(30, 30));
        cell_0_6->setMaximumSize(QSize(30, 30));
        cell_0_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_6, 0, 6, 1, 1);

        cell_4_7 = new QTextEdit(gridLayoutWidget);
        cell_4_7->setObjectName("cell_4_7");
        sizePolicy.setHeightForWidth(cell_4_7->sizePolicy().hasHeightForWidth());
        cell_4_7->setSizePolicy(sizePolicy);
        cell_4_7->setMinimumSize(QSize(30, 30));
        cell_4_7->setMaximumSize(QSize(30, 30));
        cell_4_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_7, 4, 7, 1, 1);

        cell_6_6 = new QTextEdit(gridLayoutWidget);
        cell_6_6->setObjectName("cell_6_6");
        sizePolicy.setHeightForWidth(cell_6_6->sizePolicy().hasHeightForWidth());
        cell_6_6->setSizePolicy(sizePolicy);
        cell_6_6->setMinimumSize(QSize(30, 30));
        cell_6_6->setMaximumSize(QSize(30, 30));
        cell_6_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_6, 6, 6, 1, 1);

        cell_1_5 = new QTextEdit(gridLayoutWidget);
        cell_1_5->setObjectName("cell_1_5");
        sizePolicy.setHeightForWidth(cell_1_5->sizePolicy().hasHeightForWidth());
        cell_1_5->setSizePolicy(sizePolicy);
        cell_1_5->setMinimumSize(QSize(30, 30));
        cell_1_5->setMaximumSize(QSize(30, 30));
        cell_1_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_5, 1, 5, 1, 1);

        cell_5_3 = new QTextEdit(gridLayoutWidget);
        cell_5_3->setObjectName("cell_5_3");
        sizePolicy.setHeightForWidth(cell_5_3->sizePolicy().hasHeightForWidth());
        cell_5_3->setSizePolicy(sizePolicy);
        cell_5_3->setMinimumSize(QSize(30, 30));
        cell_5_3->setMaximumSize(QSize(30, 30));
        cell_5_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_3, 5, 3, 1, 1);

        cell_5_8 = new QTextEdit(gridLayoutWidget);
        cell_5_8->setObjectName("cell_5_8");
        sizePolicy.setHeightForWidth(cell_5_8->sizePolicy().hasHeightForWidth());
        cell_5_8->setSizePolicy(sizePolicy);
        cell_5_8->setMinimumSize(QSize(30, 30));
        cell_5_8->setMaximumSize(QSize(30, 30));
        cell_5_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_8, 5, 8, 1, 1);

        cell_2_0 = new QTextEdit(gridLayoutWidget);
        cell_2_0->setObjectName("cell_2_0");
        sizePolicy.setHeightForWidth(cell_2_0->sizePolicy().hasHeightForWidth());
        cell_2_0->setSizePolicy(sizePolicy);
        cell_2_0->setMinimumSize(QSize(30, 30));
        cell_2_0->setMaximumSize(QSize(30, 30));
        cell_2_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_0, 2, 0, 1, 1);

        cell_1_2 = new QTextEdit(gridLayoutWidget);
        cell_1_2->setObjectName("cell_1_2");
        sizePolicy.setHeightForWidth(cell_1_2->sizePolicy().hasHeightForWidth());
        cell_1_2->setSizePolicy(sizePolicy);
        cell_1_2->setMinimumSize(QSize(30, 30));
        cell_1_2->setMaximumSize(QSize(30, 30));
        cell_1_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_2, 1, 2, 1, 1);

        cell_5_4 = new QTextEdit(gridLayoutWidget);
        cell_5_4->setObjectName("cell_5_4");
        sizePolicy.setHeightForWidth(cell_5_4->sizePolicy().hasHeightForWidth());
        cell_5_4->setSizePolicy(sizePolicy);
        cell_5_4->setMinimumSize(QSize(30, 30));
        cell_5_4->setMaximumSize(QSize(30, 30));
        cell_5_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_4, 5, 4, 1, 1);

        cell_6_1 = new QTextEdit(gridLayoutWidget);
        cell_6_1->setObjectName("cell_6_1");
        sizePolicy.setHeightForWidth(cell_6_1->sizePolicy().hasHeightForWidth());
        cell_6_1->setSizePolicy(sizePolicy);
        cell_6_1->setMinimumSize(QSize(30, 30));
        cell_6_1->setMaximumSize(QSize(30, 30));
        cell_6_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_1, 6, 1, 1, 1);

        cell_8_6 = new QTextEdit(gridLayoutWidget);
        cell_8_6->setObjectName("cell_8_6");
        sizePolicy.setHeightForWidth(cell_8_6->sizePolicy().hasHeightForWidth());
        cell_8_6->setSizePolicy(sizePolicy);
        cell_8_6->setMinimumSize(QSize(30, 30));
        cell_8_6->setMaximumSize(QSize(30, 30));
        cell_8_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_6, 8, 6, 1, 1);

        cell_1_4 = new QTextEdit(gridLayoutWidget);
        cell_1_4->setObjectName("cell_1_4");
        sizePolicy.setHeightForWidth(cell_1_4->sizePolicy().hasHeightForWidth());
        cell_1_4->setSizePolicy(sizePolicy);
        cell_1_4->setMinimumSize(QSize(30, 30));
        cell_1_4->setMaximumSize(QSize(30, 30));
        cell_1_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_4, 1, 4, 1, 1);

        cell_0_7 = new QTextEdit(gridLayoutWidget);
        cell_0_7->setObjectName("cell_0_7");
        sizePolicy.setHeightForWidth(cell_0_7->sizePolicy().hasHeightForWidth());
        cell_0_7->setSizePolicy(sizePolicy);
        cell_0_7->setMinimumSize(QSize(30, 30));
        cell_0_7->setMaximumSize(QSize(30, 30));
        cell_0_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_7, 0, 7, 1, 1);

        cell_0_4 = new QTextEdit(gridLayoutWidget);
        cell_0_4->setObjectName("cell_0_4");
        sizePolicy.setHeightForWidth(cell_0_4->sizePolicy().hasHeightForWidth());
        cell_0_4->setSizePolicy(sizePolicy);
        cell_0_4->setMinimumSize(QSize(30, 30));
        cell_0_4->setMaximumSize(QSize(30, 30));
        cell_0_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_4, 0, 4, 1, 1);

        cell_1_8 = new QTextEdit(gridLayoutWidget);
        cell_1_8->setObjectName("cell_1_8");
        sizePolicy.setHeightForWidth(cell_1_8->sizePolicy().hasHeightForWidth());
        cell_1_8->setSizePolicy(sizePolicy);
        cell_1_8->setMinimumSize(QSize(30, 30));
        cell_1_8->setMaximumSize(QSize(30, 30));
        cell_1_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_8, 1, 8, 1, 1);

        cell_7_6 = new QTextEdit(gridLayoutWidget);
        cell_7_6->setObjectName("cell_7_6");
        sizePolicy.setHeightForWidth(cell_7_6->sizePolicy().hasHeightForWidth());
        cell_7_6->setSizePolicy(sizePolicy);
        cell_7_6->setMinimumSize(QSize(30, 30));
        cell_7_6->setMaximumSize(QSize(30, 30));
        cell_7_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_6, 7, 6, 1, 1);

        cell_7_8 = new QTextEdit(gridLayoutWidget);
        cell_7_8->setObjectName("cell_7_8");
        sizePolicy.setHeightForWidth(cell_7_8->sizePolicy().hasHeightForWidth());
        cell_7_8->setSizePolicy(sizePolicy);
        cell_7_8->setMinimumSize(QSize(30, 30));
        cell_7_8->setMaximumSize(QSize(30, 30));
        cell_7_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_8, 7, 8, 1, 1);

        cell_6_3 = new QTextEdit(gridLayoutWidget);
        cell_6_3->setObjectName("cell_6_3");
        sizePolicy.setHeightForWidth(cell_6_3->sizePolicy().hasHeightForWidth());
        cell_6_3->setSizePolicy(sizePolicy);
        cell_6_3->setMinimumSize(QSize(30, 30));
        cell_6_3->setMaximumSize(QSize(30, 30));
        cell_6_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_3, 6, 3, 1, 1);

        cell_6_0 = new QTextEdit(gridLayoutWidget);
        cell_6_0->setObjectName("cell_6_0");
        sizePolicy.setHeightForWidth(cell_6_0->sizePolicy().hasHeightForWidth());
        cell_6_0->setSizePolicy(sizePolicy);
        cell_6_0->setMinimumSize(QSize(30, 30));
        cell_6_0->setMaximumSize(QSize(30, 30));
        cell_6_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_0, 6, 0, 1, 1);

        cell_1_3 = new QTextEdit(gridLayoutWidget);
        cell_1_3->setObjectName("cell_1_3");
        sizePolicy.setHeightForWidth(cell_1_3->sizePolicy().hasHeightForWidth());
        cell_1_3->setSizePolicy(sizePolicy);
        cell_1_3->setMinimumSize(QSize(30, 30));
        cell_1_3->setMaximumSize(QSize(30, 30));
        cell_1_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_3, 1, 3, 1, 1);

        cell_6_4 = new QTextEdit(gridLayoutWidget);
        cell_6_4->setObjectName("cell_6_4");
        sizePolicy.setHeightForWidth(cell_6_4->sizePolicy().hasHeightForWidth());
        cell_6_4->setSizePolicy(sizePolicy);
        cell_6_4->setMinimumSize(QSize(30, 30));
        cell_6_4->setMaximumSize(QSize(30, 30));
        cell_6_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_4, 6, 4, 1, 1);

        cell_0_8 = new QTextEdit(gridLayoutWidget);
        cell_0_8->setObjectName("cell_0_8");
        sizePolicy.setHeightForWidth(cell_0_8->sizePolicy().hasHeightForWidth());
        cell_0_8->setSizePolicy(sizePolicy);
        cell_0_8->setMinimumSize(QSize(30, 30));
        cell_0_8->setMaximumSize(QSize(30, 30));
        cell_0_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_8, 0, 8, 1, 1);

        cell_7_4 = new QTextEdit(gridLayoutWidget);
        cell_7_4->setObjectName("cell_7_4");
        sizePolicy.setHeightForWidth(cell_7_4->sizePolicy().hasHeightForWidth());
        cell_7_4->setSizePolicy(sizePolicy);
        cell_7_4->setMinimumSize(QSize(30, 30));
        cell_7_4->setMaximumSize(QSize(30, 30));
        cell_7_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_4, 7, 4, 1, 1);

        cell_2_4 = new QTextEdit(gridLayoutWidget);
        cell_2_4->setObjectName("cell_2_4");
        sizePolicy.setHeightForWidth(cell_2_4->sizePolicy().hasHeightForWidth());
        cell_2_4->setSizePolicy(sizePolicy);
        cell_2_4->setMinimumSize(QSize(30, 30));
        cell_2_4->setMaximumSize(QSize(30, 30));
        cell_2_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_4, 2, 4, 1, 1);

        cell_4_6 = new QTextEdit(gridLayoutWidget);
        cell_4_6->setObjectName("cell_4_6");
        sizePolicy.setHeightForWidth(cell_4_6->sizePolicy().hasHeightForWidth());
        cell_4_6->setSizePolicy(sizePolicy);
        cell_4_6->setMinimumSize(QSize(30, 30));
        cell_4_6->setMaximumSize(QSize(30, 30));
        cell_4_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_6, 4, 6, 1, 1);

        cell_8_4 = new QTextEdit(gridLayoutWidget);
        cell_8_4->setObjectName("cell_8_4");
        sizePolicy.setHeightForWidth(cell_8_4->sizePolicy().hasHeightForWidth());
        cell_8_4->setSizePolicy(sizePolicy);
        cell_8_4->setMinimumSize(QSize(30, 30));
        cell_8_4->setMaximumSize(QSize(30, 30));
        cell_8_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_4, 8, 4, 1, 1);

        cell_4_4 = new QTextEdit(gridLayoutWidget);
        cell_4_4->setObjectName("cell_4_4");
        sizePolicy.setHeightForWidth(cell_4_4->sizePolicy().hasHeightForWidth());
        cell_4_4->setSizePolicy(sizePolicy);
        cell_4_4->setMinimumSize(QSize(30, 30));
        cell_4_4->setMaximumSize(QSize(30, 30));
        cell_4_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_4, 4, 4, 1, 1);

        cell_1_6 = new QTextEdit(gridLayoutWidget);
        cell_1_6->setObjectName("cell_1_6");
        sizePolicy.setHeightForWidth(cell_1_6->sizePolicy().hasHeightForWidth());
        cell_1_6->setSizePolicy(sizePolicy);
        cell_1_6->setMinimumSize(QSize(30, 30));
        cell_1_6->setMaximumSize(QSize(30, 30));
        cell_1_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_6, 1, 6, 1, 1);

        cell_3_2 = new QTextEdit(gridLayoutWidget);
        cell_3_2->setObjectName("cell_3_2");
        sizePolicy.setHeightForWidth(cell_3_2->sizePolicy().hasHeightForWidth());
        cell_3_2->setSizePolicy(sizePolicy);
        cell_3_2->setMinimumSize(QSize(30, 30));
        cell_3_2->setMaximumSize(QSize(30, 30));
        cell_3_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_2, 3, 2, 1, 1);

        cell_4_5 = new QTextEdit(gridLayoutWidget);
        cell_4_5->setObjectName("cell_4_5");
        sizePolicy.setHeightForWidth(cell_4_5->sizePolicy().hasHeightForWidth());
        cell_4_5->setSizePolicy(sizePolicy);
        cell_4_5->setMinimumSize(QSize(30, 30));
        cell_4_5->setMaximumSize(QSize(30, 30));
        cell_4_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_5, 4, 5, 1, 1);

        cell_7_7 = new QTextEdit(gridLayoutWidget);
        cell_7_7->setObjectName("cell_7_7");
        sizePolicy.setHeightForWidth(cell_7_7->sizePolicy().hasHeightForWidth());
        cell_7_7->setSizePolicy(sizePolicy);
        cell_7_7->setMinimumSize(QSize(30, 30));
        cell_7_7->setMaximumSize(QSize(30, 30));
        cell_7_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_7, 7, 7, 1, 1);

        cell_8_0 = new QTextEdit(gridLayoutWidget);
        cell_8_0->setObjectName("cell_8_0");
        sizePolicy.setHeightForWidth(cell_8_0->sizePolicy().hasHeightForWidth());
        cell_8_0->setSizePolicy(sizePolicy);
        cell_8_0->setMinimumSize(QSize(30, 30));
        cell_8_0->setMaximumSize(QSize(30, 30));
        cell_8_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_0, 8, 0, 1, 1);

        cell_7_0 = new QTextEdit(gridLayoutWidget);
        cell_7_0->setObjectName("cell_7_0");
        sizePolicy.setHeightForWidth(cell_7_0->sizePolicy().hasHeightForWidth());
        cell_7_0->setSizePolicy(sizePolicy);
        cell_7_0->setMinimumSize(QSize(30, 30));
        cell_7_0->setMaximumSize(QSize(30, 30));
        cell_7_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_0, 7, 0, 1, 1);

        cell_3_5 = new QTextEdit(gridLayoutWidget);
        cell_3_5->setObjectName("cell_3_5");
        sizePolicy.setHeightForWidth(cell_3_5->sizePolicy().hasHeightForWidth());
        cell_3_5->setSizePolicy(sizePolicy);
        cell_3_5->setMinimumSize(QSize(30, 30));
        cell_3_5->setMaximumSize(QSize(30, 30));
        cell_3_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_5, 3, 5, 1, 1);

        cell_3_7 = new QTextEdit(gridLayoutWidget);
        cell_3_7->setObjectName("cell_3_7");
        sizePolicy.setHeightForWidth(cell_3_7->sizePolicy().hasHeightForWidth());
        cell_3_7->setSizePolicy(sizePolicy);
        cell_3_7->setMinimumSize(QSize(30, 30));
        cell_3_7->setMaximumSize(QSize(30, 30));
        cell_3_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_7, 3, 7, 1, 1);

        cell_0_1 = new QTextEdit(gridLayoutWidget);
        cell_0_1->setObjectName("cell_0_1");
        sizePolicy.setHeightForWidth(cell_0_1->sizePolicy().hasHeightForWidth());
        cell_0_1->setSizePolicy(sizePolicy);
        cell_0_1->setMinimumSize(QSize(30, 30));
        cell_0_1->setMaximumSize(QSize(30, 30));
        cell_0_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_1, 0, 1, 1, 1);

        cell_1_7 = new QTextEdit(gridLayoutWidget);
        cell_1_7->setObjectName("cell_1_7");
        sizePolicy.setHeightForWidth(cell_1_7->sizePolicy().hasHeightForWidth());
        cell_1_7->setSizePolicy(sizePolicy);
        cell_1_7->setMinimumSize(QSize(30, 30));
        cell_1_7->setMaximumSize(QSize(30, 30));
        cell_1_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_1_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_1_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_1_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_1_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_1_7, 1, 7, 1, 1);

        cell_8_1 = new QTextEdit(gridLayoutWidget);
        cell_8_1->setObjectName("cell_8_1");
        sizePolicy.setHeightForWidth(cell_8_1->sizePolicy().hasHeightForWidth());
        cell_8_1->setSizePolicy(sizePolicy);
        cell_8_1->setMinimumSize(QSize(30, 30));
        cell_8_1->setMaximumSize(QSize(30, 30));
        cell_8_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_1, 8, 1, 1, 1);

        cell_5_5 = new QTextEdit(gridLayoutWidget);
        cell_5_5->setObjectName("cell_5_5");
        sizePolicy.setHeightForWidth(cell_5_5->sizePolicy().hasHeightForWidth());
        cell_5_5->setSizePolicy(sizePolicy);
        cell_5_5->setMinimumSize(QSize(30, 30));
        cell_5_5->setMaximumSize(QSize(30, 30));
        cell_5_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_5, 5, 5, 1, 1);

        cell_5_7 = new QTextEdit(gridLayoutWidget);
        cell_5_7->setObjectName("cell_5_7");
        sizePolicy.setHeightForWidth(cell_5_7->sizePolicy().hasHeightForWidth());
        cell_5_7->setSizePolicy(sizePolicy);
        cell_5_7->setMinimumSize(QSize(30, 30));
        cell_5_7->setMaximumSize(QSize(30, 30));
        cell_5_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_7, 5, 7, 1, 1);

        cell_5_1 = new QTextEdit(gridLayoutWidget);
        cell_5_1->setObjectName("cell_5_1");
        sizePolicy.setHeightForWidth(cell_5_1->sizePolicy().hasHeightForWidth());
        cell_5_1->setSizePolicy(sizePolicy);
        cell_5_1->setMinimumSize(QSize(30, 30));
        cell_5_1->setMaximumSize(QSize(30, 30));
        cell_5_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_1, 5, 1, 1, 1);

        cell_7_5 = new QTextEdit(gridLayoutWidget);
        cell_7_5->setObjectName("cell_7_5");
        sizePolicy.setHeightForWidth(cell_7_5->sizePolicy().hasHeightForWidth());
        cell_7_5->setSizePolicy(sizePolicy);
        cell_7_5->setMinimumSize(QSize(30, 30));
        cell_7_5->setMaximumSize(QSize(30, 30));
        cell_7_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_5, 7, 5, 1, 1);

        cell_6_5 = new QTextEdit(gridLayoutWidget);
        cell_6_5->setObjectName("cell_6_5");
        sizePolicy.setHeightForWidth(cell_6_5->sizePolicy().hasHeightForWidth());
        cell_6_5->setSizePolicy(sizePolicy);
        cell_6_5->setMinimumSize(QSize(30, 30));
        cell_6_5->setMaximumSize(QSize(30, 30));
        cell_6_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_5, 6, 5, 1, 1);

        cell_5_6 = new QTextEdit(gridLayoutWidget);
        cell_5_6->setObjectName("cell_5_6");
        sizePolicy.setHeightForWidth(cell_5_6->sizePolicy().hasHeightForWidth());
        cell_5_6->setSizePolicy(sizePolicy);
        cell_5_6->setMinimumSize(QSize(30, 30));
        cell_5_6->setMaximumSize(QSize(30, 30));
        cell_5_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_6, 5, 6, 1, 1);

        cell_3_4 = new QTextEdit(gridLayoutWidget);
        cell_3_4->setObjectName("cell_3_4");
        sizePolicy.setHeightForWidth(cell_3_4->sizePolicy().hasHeightForWidth());
        cell_3_4->setSizePolicy(sizePolicy);
        cell_3_4->setMinimumSize(QSize(30, 30));
        cell_3_4->setMaximumSize(QSize(30, 30));
        cell_3_4->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_4->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_4->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_4->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_4->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_4, 3, 4, 1, 1);

        cell_4_8 = new QTextEdit(gridLayoutWidget);
        cell_4_8->setObjectName("cell_4_8");
        sizePolicy.setHeightForWidth(cell_4_8->sizePolicy().hasHeightForWidth());
        cell_4_8->setSizePolicy(sizePolicy);
        cell_4_8->setMinimumSize(QSize(30, 30));
        cell_4_8->setMaximumSize(QSize(30, 30));
        cell_4_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_8, 4, 8, 1, 1);

        cell_7_1 = new QTextEdit(gridLayoutWidget);
        cell_7_1->setObjectName("cell_7_1");
        sizePolicy.setHeightForWidth(cell_7_1->sizePolicy().hasHeightForWidth());
        cell_7_1->setSizePolicy(sizePolicy);
        cell_7_1->setMinimumSize(QSize(30, 30));
        cell_7_1->setMaximumSize(QSize(30, 30));
        cell_7_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_1, 7, 1, 1, 1);

        cell_3_1 = new QTextEdit(gridLayoutWidget);
        cell_3_1->setObjectName("cell_3_1");
        sizePolicy.setHeightForWidth(cell_3_1->sizePolicy().hasHeightForWidth());
        cell_3_1->setSizePolicy(sizePolicy);
        cell_3_1->setMinimumSize(QSize(30, 30));
        cell_3_1->setMaximumSize(QSize(30, 30));
        cell_3_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_1, 3, 1, 1, 1);

        cell_3_6 = new QTextEdit(gridLayoutWidget);
        cell_3_6->setObjectName("cell_3_6");
        sizePolicy.setHeightForWidth(cell_3_6->sizePolicy().hasHeightForWidth());
        cell_3_6->setSizePolicy(sizePolicy);
        cell_3_6->setMinimumSize(QSize(30, 30));
        cell_3_6->setMaximumSize(QSize(30, 30));
        cell_3_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_3_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_3_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_3_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_3_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_3_6, 3, 6, 1, 1);

        cell_7_3 = new QTextEdit(gridLayoutWidget);
        cell_7_3->setObjectName("cell_7_3");
        sizePolicy.setHeightForWidth(cell_7_3->sizePolicy().hasHeightForWidth());
        cell_7_3->setSizePolicy(sizePolicy);
        cell_7_3->setMinimumSize(QSize(30, 30));
        cell_7_3->setMaximumSize(QSize(30, 30));
        cell_7_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_7_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_7_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_7_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_7_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_7_3, 7, 3, 1, 1);

        cell_4_1 = new QTextEdit(gridLayoutWidget);
        cell_4_1->setObjectName("cell_4_1");
        sizePolicy.setHeightForWidth(cell_4_1->sizePolicy().hasHeightForWidth());
        cell_4_1->setSizePolicy(sizePolicy);
        cell_4_1->setMinimumSize(QSize(30, 30));
        cell_4_1->setMaximumSize(QSize(30, 30));
        cell_4_1->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_1->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_1->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_1->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_1->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_1, 4, 1, 1, 1);

        cell_5_2 = new QTextEdit(gridLayoutWidget);
        cell_5_2->setObjectName("cell_5_2");
        sizePolicy.setHeightForWidth(cell_5_2->sizePolicy().hasHeightForWidth());
        cell_5_2->setSizePolicy(sizePolicy);
        cell_5_2->setMinimumSize(QSize(30, 30));
        cell_5_2->setMaximumSize(QSize(30, 30));
        cell_5_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_5_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_5_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_5_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_5_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_5_2, 5, 2, 1, 1);

        cell_2_6 = new QTextEdit(gridLayoutWidget);
        cell_2_6->setObjectName("cell_2_6");
        sizePolicy.setHeightForWidth(cell_2_6->sizePolicy().hasHeightForWidth());
        cell_2_6->setSizePolicy(sizePolicy);
        cell_2_6->setMinimumSize(QSize(30, 30));
        cell_2_6->setMaximumSize(QSize(30, 30));
        cell_2_6->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_6->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_6->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_6->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_6->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_6, 2, 6, 1, 1);

        cell_0_5 = new QTextEdit(gridLayoutWidget);
        cell_0_5->setObjectName("cell_0_5");
        sizePolicy.setHeightForWidth(cell_0_5->sizePolicy().hasHeightForWidth());
        cell_0_5->setSizePolicy(sizePolicy);
        cell_0_5->setMinimumSize(QSize(30, 30));
        cell_0_5->setMaximumSize(QSize(30, 30));
        cell_0_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_5, 0, 5, 1, 1);

        cell_4_0 = new QTextEdit(gridLayoutWidget);
        cell_4_0->setObjectName("cell_4_0");
        sizePolicy.setHeightForWidth(cell_4_0->sizePolicy().hasHeightForWidth());
        cell_4_0->setSizePolicy(sizePolicy);
        cell_4_0->setMinimumSize(QSize(30, 30));
        cell_4_0->setMaximumSize(QSize(30, 30));
        cell_4_0->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_0->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_0->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_0->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_0->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_0, 4, 0, 1, 1);

        cell_6_7 = new QTextEdit(gridLayoutWidget);
        cell_6_7->setObjectName("cell_6_7");
        sizePolicy.setHeightForWidth(cell_6_7->sizePolicy().hasHeightForWidth());
        cell_6_7->setSizePolicy(sizePolicy);
        cell_6_7->setMinimumSize(QSize(30, 30));
        cell_6_7->setMaximumSize(QSize(30, 30));
        cell_6_7->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_6_7->setFrameShape(QFrame::Shape::NoFrame);
        cell_6_7->setFrameShadow(QFrame::Shadow::Plain);
        cell_6_7->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_6_7->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_6_7, 6, 7, 1, 1);

        cell_8_3 = new QTextEdit(gridLayoutWidget);
        cell_8_3->setObjectName("cell_8_3");
        sizePolicy.setHeightForWidth(cell_8_3->sizePolicy().hasHeightForWidth());
        cell_8_3->setSizePolicy(sizePolicy);
        cell_8_3->setMinimumSize(QSize(30, 30));
        cell_8_3->setMaximumSize(QSize(30, 30));
        cell_8_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_8_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_8_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_8_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_8_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_8_3, 8, 3, 1, 1);

        cell_2_8 = new QTextEdit(gridLayoutWidget);
        cell_2_8->setObjectName("cell_2_8");
        sizePolicy.setHeightForWidth(cell_2_8->sizePolicy().hasHeightForWidth());
        cell_2_8->setSizePolicy(sizePolicy);
        cell_2_8->setMinimumSize(QSize(30, 30));
        cell_2_8->setMaximumSize(QSize(30, 30));
        cell_2_8->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_8->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_8->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_8->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_8->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_8, 2, 8, 1, 1);

        cell_2_5 = new QTextEdit(gridLayoutWidget);
        cell_2_5->setObjectName("cell_2_5");
        sizePolicy.setHeightForWidth(cell_2_5->sizePolicy().hasHeightForWidth());
        cell_2_5->setSizePolicy(sizePolicy);
        cell_2_5->setMinimumSize(QSize(30, 30));
        cell_2_5->setMaximumSize(QSize(30, 30));
        cell_2_5->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_2_5->setFrameShape(QFrame::Shape::NoFrame);
        cell_2_5->setFrameShadow(QFrame::Shadow::Plain);
        cell_2_5->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_2_5->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_2_5, 2, 5, 1, 1);

        cell_0_3 = new QTextEdit(gridLayoutWidget);
        cell_0_3->setObjectName("cell_0_3");
        sizePolicy.setHeightForWidth(cell_0_3->sizePolicy().hasHeightForWidth());
        cell_0_3->setSizePolicy(sizePolicy);
        cell_0_3->setMinimumSize(QSize(30, 30));
        cell_0_3->setMaximumSize(QSize(30, 30));
        cell_0_3->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_0_3->setStyleSheet(QString::fromUtf8(""));
        cell_0_3->setFrameShape(QFrame::Shape::NoFrame);
        cell_0_3->setFrameShadow(QFrame::Shadow::Plain);
        cell_0_3->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_0_3->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_0_3, 0, 3, 1, 1);

        cell_4_2 = new QTextEdit(gridLayoutWidget);
        cell_4_2->setObjectName("cell_4_2");
        sizePolicy.setHeightForWidth(cell_4_2->sizePolicy().hasHeightForWidth());
        cell_4_2->setSizePolicy(sizePolicy);
        cell_4_2->setMinimumSize(QSize(30, 30));
        cell_4_2->setMaximumSize(QSize(30, 30));
        cell_4_2->setFocusPolicy(Qt::FocusPolicy::NoFocus);
        cell_4_2->setFrameShape(QFrame::Shape::NoFrame);
        cell_4_2->setFrameShadow(QFrame::Shadow::Plain);
        cell_4_2->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        cell_4_2->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);

        gridLayout->addWidget(cell_4_2, 4, 2, 1, 1);

        line = new QFrame(GameWindow);
        line->setObjectName("line");
        line->setEnabled(true);
        line->setGeometry(QRect(155, 20, 5, 420));
        line->setAutoFillBackground(false);
        line->setStyleSheet(QString::fromUtf8("Line{\n"
"background: transparent;\n"
"color: #000000;\n"
"}"));
        line->setLineWidth(0);
        line->setMidLineWidth(3);
        line->setFrameShape(QFrame::Shape::VLine);
        line->setFrameShadow(QFrame::Shadow::Sunken);
        line_2 = new QFrame(GameWindow);
        line_2->setObjectName("line_2");
        line_2->setGeometry(QRect(288, 20, 5, 420));
        line_2->setAutoFillBackground(false);
        line_2->setStyleSheet(QString::fromUtf8("Line{\n"
"background: transparent;\n"
"color: #000000;\n"
"}"));
        line_2->setLineWidth(0);
        line_2->setMidLineWidth(3);
        line_2->setFrameShape(QFrame::Shape::VLine);
        line_2->setFrameShadow(QFrame::Shadow::Sunken);
        line_3 = new QFrame(GameWindow);
        line_3->setObjectName("line_3");
        line_3->setEnabled(true);
        line_3->setGeometry(QRect(20, 160, 410, 5));
        line_3->setAutoFillBackground(false);
        line_3->setStyleSheet(QString::fromUtf8("Line{\n"
"background: transparent;\n"
"color: #000000;\n"
"}"));
        line_3->setLineWidth(0);
        line_3->setMidLineWidth(3);
        line_3->setFrameShape(QFrame::Shape::HLine);
        line_3->setFrameShadow(QFrame::Shadow::Sunken);
        line_4 = new QFrame(GameWindow);
        line_4->setObjectName("line_4");
        line_4->setEnabled(true);
        line_4->setGeometry(QRect(20, 296, 410, 5));
        line_4->setAutoFillBackground(false);
        line_4->setStyleSheet(QString::fromUtf8("Line{\n"
"background: transparent;\n"
"color: #000000;\n"
"}"));
        line_4->setLineWidth(0);
        line_4->setMidLineWidth(3);
        line_4->setFrameShape(QFrame::Shape::HLine);
        line_4->setFrameShadow(QFrame::Shadow::Sunken);

        retranslateUi(GameWindow);

        QMetaObject::connectSlotsByName(GameWindow);
    } // setupUi

    void retranslateUi(QWidget *GameWindow)
    {
        GameWindow->setWindowTitle(QCoreApplication::translate("GameWindow", "Sudoku Game", nullptr));
        cell_0_0->setHtml(QCoreApplication::translate("GameWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        cell_2_4->setHtml(QCoreApplication::translate("GameWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        cell_0_1->setHtml(QCoreApplication::translate("GameWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
        cell_0_3->setHtml(QCoreApplication::translate("GameWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Ubuntu'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class GameWindow: public Ui_GameWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAMEWINDOW_H
