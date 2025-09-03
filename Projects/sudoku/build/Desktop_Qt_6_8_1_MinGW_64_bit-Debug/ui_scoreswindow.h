/********************************************************************************
** Form generated from reading UI file 'scoreswindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SCORESWINDOW_H
#define UI_SCORESWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ScoresWindow
{
public:
    QTableWidget *tableWidget;

    void setupUi(QWidget *ScoresWindow)
    {
        if (ScoresWindow->objectName().isEmpty())
            ScoresWindow->setObjectName("ScoresWindow");
        ScoresWindow->resize(450, 450);
        QSizePolicy sizePolicy(QSizePolicy::Policy::Fixed, QSizePolicy::Policy::Fixed);
        sizePolicy.setHorizontalStretch(0);
        sizePolicy.setVerticalStretch(0);
        sizePolicy.setHeightForWidth(ScoresWindow->sizePolicy().hasHeightForWidth());
        ScoresWindow->setSizePolicy(sizePolicy);
        ScoresWindow->setMinimumSize(QSize(450, 450));
        ScoresWindow->setMaximumSize(QSize(450, 450));
        ScoresWindow->setStyleSheet(QString::fromUtf8("QWidget {\n"
" background: #210F04;\n"
"}\n"
""));
        tableWidget = new QTableWidget(ScoresWindow);
        if (tableWidget->columnCount() < 3)
            tableWidget->setColumnCount(3);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        tableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        if (tableWidget->rowCount() < 10)
            tableWidget->setRowCount(10);
        tableWidget->setObjectName("tableWidget");
        tableWidget->setGeometry(QRect(0, 0, 450, 450));
        sizePolicy.setHeightForWidth(tableWidget->sizePolicy().hasHeightForWidth());
        tableWidget->setSizePolicy(sizePolicy);
        tableWidget->setVerticalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        tableWidget->setHorizontalScrollBarPolicy(Qt::ScrollBarPolicy::ScrollBarAlwaysOff);
        tableWidget->setSizeAdjustPolicy(QAbstractScrollArea::SizeAdjustPolicy::AdjustIgnored);
        tableWidget->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        tableWidget->setTabKeyNavigation(false);
        tableWidget->setDragDropOverwriteMode(false);
        tableWidget->setShowGrid(false);
        tableWidget->setWordWrap(false);
        tableWidget->setCornerButtonEnabled(false);
        tableWidget->setRowCount(10);
        tableWidget->setColumnCount(3);
        tableWidget->horizontalHeader()->setVisible(true);
        tableWidget->horizontalHeader()->setCascadingSectionResizes(false);
        tableWidget->horizontalHeader()->setMinimumSectionSize(60);
        tableWidget->horizontalHeader()->setDefaultSectionSize(145);
        tableWidget->horizontalHeader()->setProperty("showSortIndicator", QVariant(false));
        tableWidget->verticalHeader()->setMinimumSectionSize(15);
        tableWidget->verticalHeader()->setDefaultSectionSize(43);

        retranslateUi(ScoresWindow);

        QMetaObject::connectSlotsByName(ScoresWindow);
    } // setupUi

    void retranslateUi(QWidget *ScoresWindow)
    {
        ScoresWindow->setWindowTitle(QCoreApplication::translate("ScoresWindow", "Form", nullptr));
        QTableWidgetItem *___qtablewidgetitem = tableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("ScoresWindow", "Player Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = tableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("ScoresWindow", "Difficluty", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = tableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("ScoresWindow", "Time", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ScoresWindow: public Ui_ScoresWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SCORESWINDOW_H
