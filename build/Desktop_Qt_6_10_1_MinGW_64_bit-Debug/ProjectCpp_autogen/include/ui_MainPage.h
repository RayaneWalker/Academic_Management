/********************************************************************************
** Form generated from reading UI file 'MainPage.ui'
**
** Created by: Qt User Interface Compiler version 6.10.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINPAGE_H
#define UI_MAINPAGE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QDateEdit>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTabWidget>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainPage
{
public:
    QTabWidget *tabWidget;
    QWidget *studentsTab;
    QTableWidget *studentsTable;
    QLabel *label;
    QLineEdit *studentNameInput;
    QLabel *label_2;
    QLineEdit *studentEmailInput;
    QLabel *label_3;
    QLineEdit *studentPhoneInput;
    QLabel *label_4;
    QLineEdit *studentClassInput;
    QPushButton *addStudentButton;
    QPushButton *updateStudentButton;
    QPushButton *deleteStudentButton;
    QPushButton *refreshStudentButton;
    QPushButton *clearStudentButton;
    QWidget *gradesTab;
    QTableWidget *gradesTable;
    QLabel *label_5;
    QLineEdit *gradeStudentIdInput;
    QLabel *label_6;
    QLineEdit *gradeSubjectInput;
    QLabel *label_7;
    QSpinBox *gradeValueInput;
    QLabel *label_8;
    QDateEdit *gradeDateInput;
    QPushButton *addGradeButton;
    QPushButton *updateGradeButton;
    QPushButton *deleteGradeButton;
    QPushButton *refreshGradeButton;
    QPushButton *clearGradeButton;
    QWidget *absencesTab;
    QTableWidget *absencesTable;
    QLabel *label_9;
    QLineEdit *absenceStudentIdInput;
    QLabel *label_10;
    QDateEdit *absenceDateInput;
    QLabel *label_11;
    QLineEdit *absenceReasonInput;
    QLabel *label_12;
    QComboBox *absenceStatusInput;
    QPushButton *addAbsenceButton;
    QPushButton *updateAbsenceButton;
    QPushButton *deleteAbsenceButton;
    QPushButton *refreshAbsenceButton;
    QPushButton *clearAbsenceButton;

    void setupUi(QWidget *MainPage)
    {
        if (MainPage->objectName().isEmpty())
            MainPage->setObjectName("MainPage");
        MainPage->resize(900, 600);
        MainPage->setStyleSheet(QString::fromUtf8(""));
        tabWidget = new QTabWidget(MainPage);
        tabWidget->setObjectName("tabWidget");
        tabWidget->setGeometry(QRect(10, 10, 880, 580));
        studentsTab = new QWidget();
        studentsTab->setObjectName("studentsTab");
        studentsTable = new QTableWidget(studentsTab);
        if (studentsTable->columnCount() < 5)
            studentsTable->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        studentsTable->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        studentsTable->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        studentsTable->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        studentsTable->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        studentsTable->setHorizontalHeaderItem(4, __qtablewidgetitem4);
        studentsTable->setObjectName("studentsTable");
        studentsTable->setGeometry(QRect(10, 10, 850, 350));
        studentsTable->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        label = new QLabel(studentsTab);
        label->setObjectName("label");
        label->setGeometry(QRect(190, 375, 60, 20));
        studentNameInput = new QLineEdit(studentsTab);
        studentNameInput->setObjectName("studentNameInput");
        studentNameInput->setGeometry(QRect(250, 370, 150, 30));
        label_2 = new QLabel(studentsTab);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(190, 415, 60, 20));
        studentEmailInput = new QLineEdit(studentsTab);
        studentEmailInput->setObjectName("studentEmailInput");
        studentEmailInput->setGeometry(QRect(250, 410, 150, 30));
        label_3 = new QLabel(studentsTab);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(420, 375, 60, 20));
        studentPhoneInput = new QLineEdit(studentsTab);
        studentPhoneInput->setObjectName("studentPhoneInput");
        studentPhoneInput->setGeometry(QRect(480, 370, 150, 30));
        label_4 = new QLabel(studentsTab);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(420, 415, 60, 20));
        studentClassInput = new QLineEdit(studentsTab);
        studentClassInput->setObjectName("studentClassInput");
        studentClassInput->setGeometry(QRect(480, 410, 150, 30));
        addStudentButton = new QPushButton(studentsTab);
        addStudentButton->setObjectName("addStudentButton");
        addStudentButton->setGeometry(QRect(150, 460, 100, 35));
        updateStudentButton = new QPushButton(studentsTab);
        updateStudentButton->setObjectName("updateStudentButton");
        updateStudentButton->setGeometry(QRect(260, 460, 100, 35));
        deleteStudentButton = new QPushButton(studentsTab);
        deleteStudentButton->setObjectName("deleteStudentButton");
        deleteStudentButton->setGeometry(QRect(370, 460, 100, 35));
        refreshStudentButton = new QPushButton(studentsTab);
        refreshStudentButton->setObjectName("refreshStudentButton");
        refreshStudentButton->setGeometry(QRect(480, 460, 100, 35));
        clearStudentButton = new QPushButton(studentsTab);
        clearStudentButton->setObjectName("clearStudentButton");
        clearStudentButton->setGeometry(QRect(590, 460, 100, 35));
        tabWidget->addTab(studentsTab, QString());
        gradesTab = new QWidget();
        gradesTab->setObjectName("gradesTab");
        gradesTable = new QTableWidget(gradesTab);
        if (gradesTable->columnCount() < 5)
            gradesTable->setColumnCount(5);
        QFont font;
        font.setPointSize(9);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        __qtablewidgetitem5->setFont(font);
        gradesTable->setHorizontalHeaderItem(0, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        gradesTable->setHorizontalHeaderItem(1, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        gradesTable->setHorizontalHeaderItem(2, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        gradesTable->setHorizontalHeaderItem(3, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        gradesTable->setHorizontalHeaderItem(4, __qtablewidgetitem9);
        gradesTable->setObjectName("gradesTable");
        gradesTable->setGeometry(QRect(10, 10, 850, 350));
        gradesTable->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        gradesTable->horizontalHeader()->setVisible(true);
        gradesTable->horizontalHeader()->setCascadingSectionResizes(false);
        gradesTable->horizontalHeader()->setDefaultSectionSize(150);
        gradesTable->horizontalHeader()->setProperty("showSortIndicator", QVariant(false));
        gradesTable->horizontalHeader()->setStretchLastSection(true);
        gradesTable->verticalHeader()->setCascadingSectionResizes(false);
        label_5 = new QLabel(gradesTab);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(60, 340, 80, 20));
        gradeStudentIdInput = new QLineEdit(gradesTab);
        gradeStudentIdInput->setObjectName("gradeStudentIdInput");
        gradeStudentIdInput->setGeometry(QRect(140, 335, 100, 30));
        label_6 = new QLabel(gradesTab);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(150, 415, 80, 20));
        gradeSubjectInput = new QLineEdit(gradesTab);
        gradeSubjectInput->setObjectName("gradeSubjectInput");
        gradeSubjectInput->setGeometry(QRect(230, 410, 200, 30));
        label_7 = new QLabel(gradesTab);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(350, 375, 100, 20));
        gradeValueInput = new QSpinBox(gradesTab);
        gradeValueInput->setObjectName("gradeValueInput");
        gradeValueInput->setGeometry(QRect(450, 370, 80, 30));
        gradeValueInput->setMaximum(20);
        label_8 = new QLabel(gradesTab);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(450, 415, 60, 20));
        gradeDateInput = new QDateEdit(gradesTab);
        gradeDateInput->setObjectName("gradeDateInput");
        gradeDateInput->setGeometry(QRect(510, 410, 120, 30));
        gradeDateInput->setCalendarPopup(true);
        addGradeButton = new QPushButton(gradesTab);
        addGradeButton->setObjectName("addGradeButton");
        addGradeButton->setGeometry(QRect(150, 460, 100, 35));
        updateGradeButton = new QPushButton(gradesTab);
        updateGradeButton->setObjectName("updateGradeButton");
        updateGradeButton->setGeometry(QRect(260, 460, 100, 35));
        deleteGradeButton = new QPushButton(gradesTab);
        deleteGradeButton->setObjectName("deleteGradeButton");
        deleteGradeButton->setGeometry(QRect(370, 460, 100, 35));
        refreshGradeButton = new QPushButton(gradesTab);
        refreshGradeButton->setObjectName("refreshGradeButton");
        refreshGradeButton->setGeometry(QRect(480, 460, 100, 35));
        clearGradeButton = new QPushButton(gradesTab);
        clearGradeButton->setObjectName("clearGradeButton");
        clearGradeButton->setGeometry(QRect(590, 460, 100, 35));
        tabWidget->addTab(gradesTab, QString());
        absencesTab = new QWidget();
        absencesTab->setObjectName("absencesTab");
        absencesTable = new QTableWidget(absencesTab);
        if (absencesTable->columnCount() < 5)
            absencesTable->setColumnCount(5);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        absencesTable->setHorizontalHeaderItem(0, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        absencesTable->setHorizontalHeaderItem(1, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        absencesTable->setHorizontalHeaderItem(2, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        absencesTable->setHorizontalHeaderItem(3, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        absencesTable->setHorizontalHeaderItem(4, __qtablewidgetitem14);
        absencesTable->setObjectName("absencesTable");
        absencesTable->setGeometry(QRect(10, 10, 850, 350));
        absencesTable->setSelectionBehavior(QAbstractItemView::SelectionBehavior::SelectRows);
        label_9 = new QLabel(absencesTab);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(110, 375, 80, 20));
        absenceStudentIdInput = new QLineEdit(absencesTab);
        absenceStudentIdInput->setObjectName("absenceStudentIdInput");
        absenceStudentIdInput->setGeometry(QRect(190, 370, 100, 30));
        label_10 = new QLabel(absencesTab);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(310, 375, 60, 20));
        absenceDateInput = new QDateEdit(absencesTab);
        absenceDateInput->setObjectName("absenceDateInput");
        absenceDateInput->setGeometry(QRect(370, 370, 120, 30));
        absenceDateInput->setCalendarPopup(true);
        label_11 = new QLabel(absencesTab);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(110, 415, 80, 20));
        absenceReasonInput = new QLineEdit(absencesTab);
        absenceReasonInput->setObjectName("absenceReasonInput");
        absenceReasonInput->setGeometry(QRect(190, 410, 501, 30));
        label_12 = new QLabel(absencesTab);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(510, 375, 60, 20));
        absenceStatusInput = new QComboBox(absencesTab);
        absenceStatusInput->addItem(QString());
        absenceStatusInput->addItem(QString());
        absenceStatusInput->setObjectName("absenceStatusInput");
        absenceStatusInput->setGeometry(QRect(570, 370, 120, 30));
        addAbsenceButton = new QPushButton(absencesTab);
        addAbsenceButton->setObjectName("addAbsenceButton");
        addAbsenceButton->setGeometry(QRect(130, 460, 100, 35));
        updateAbsenceButton = new QPushButton(absencesTab);
        updateAbsenceButton->setObjectName("updateAbsenceButton");
        updateAbsenceButton->setGeometry(QRect(240, 460, 100, 35));
        deleteAbsenceButton = new QPushButton(absencesTab);
        deleteAbsenceButton->setObjectName("deleteAbsenceButton");
        deleteAbsenceButton->setGeometry(QRect(350, 460, 100, 35));
        refreshAbsenceButton = new QPushButton(absencesTab);
        refreshAbsenceButton->setObjectName("refreshAbsenceButton");
        refreshAbsenceButton->setGeometry(QRect(460, 460, 100, 35));
        clearAbsenceButton = new QPushButton(absencesTab);
        clearAbsenceButton->setObjectName("clearAbsenceButton");
        clearAbsenceButton->setGeometry(QRect(570, 460, 100, 35));
        tabWidget->addTab(absencesTab, QString());

        retranslateUi(MainPage);

        tabWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainPage);
    } // setupUi

    void retranslateUi(QWidget *MainPage)
    {
        MainPage->setWindowTitle(QCoreApplication::translate("MainPage", "School Management System", nullptr));
        QTableWidgetItem *___qtablewidgetitem = studentsTable->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainPage", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = studentsTable->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainPage", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = studentsTable->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainPage", "Email", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = studentsTable->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainPage", "Phone", nullptr));
        QTableWidgetItem *___qtablewidgetitem4 = studentsTable->horizontalHeaderItem(4);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainPage", "Class", nullptr));
        label->setText(QCoreApplication::translate("MainPage", "Name:", nullptr));
        label_2->setText(QCoreApplication::translate("MainPage", "Email:", nullptr));
        label_3->setText(QCoreApplication::translate("MainPage", "Phone:", nullptr));
        label_4->setText(QCoreApplication::translate("MainPage", "Class:", nullptr));
        addStudentButton->setText(QCoreApplication::translate("MainPage", "Add", nullptr));
        updateStudentButton->setText(QCoreApplication::translate("MainPage", "Update", nullptr));
        deleteStudentButton->setText(QCoreApplication::translate("MainPage", "Delete", nullptr));
        refreshStudentButton->setText(QCoreApplication::translate("MainPage", "Refresh", nullptr));
        clearStudentButton->setText(QCoreApplication::translate("MainPage", "Clear", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(studentsTab), QCoreApplication::translate("MainPage", "Students", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = gradesTable->horizontalHeaderItem(0);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainPage", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = gradesTable->horizontalHeaderItem(1);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainPage", "Student ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = gradesTable->horizontalHeaderItem(2);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainPage", "Subject", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = gradesTable->horizontalHeaderItem(3);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainPage", "Grade (0-20)", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = gradesTable->horizontalHeaderItem(4);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainPage", "Date", nullptr));
        label_5->setText(QCoreApplication::translate("MainPage", "Student ID:", nullptr));
        label_6->setText(QCoreApplication::translate("MainPage", "Subject:", nullptr));
        label_7->setText(QCoreApplication::translate("MainPage", "Grade (0-20):", nullptr));
        label_8->setText(QCoreApplication::translate("MainPage", "Date:", nullptr));
        addGradeButton->setText(QCoreApplication::translate("MainPage", "Add", nullptr));
        updateGradeButton->setText(QCoreApplication::translate("MainPage", "Update", nullptr));
        deleteGradeButton->setText(QCoreApplication::translate("MainPage", "Delete", nullptr));
        refreshGradeButton->setText(QCoreApplication::translate("MainPage", "Refresh", nullptr));
        clearGradeButton->setText(QCoreApplication::translate("MainPage", "Clear", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(gradesTab), QCoreApplication::translate("MainPage", "Grades", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = absencesTable->horizontalHeaderItem(0);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("MainPage", "ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = absencesTable->horizontalHeaderItem(1);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("MainPage", "Student ID", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = absencesTable->horizontalHeaderItem(2);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("MainPage", "Date", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = absencesTable->horizontalHeaderItem(3);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("MainPage", "Reason", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = absencesTable->horizontalHeaderItem(4);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("MainPage", "Status", nullptr));
        label_9->setText(QCoreApplication::translate("MainPage", "Student ID:", nullptr));
        label_10->setText(QCoreApplication::translate("MainPage", "Date:", nullptr));
        label_11->setText(QCoreApplication::translate("MainPage", "Reason:", nullptr));
        label_12->setText(QCoreApplication::translate("MainPage", "Status:", nullptr));
        absenceStatusInput->setItemText(0, QCoreApplication::translate("MainPage", "Justified", nullptr));
        absenceStatusInput->setItemText(1, QCoreApplication::translate("MainPage", "Unjustified", nullptr));

        addAbsenceButton->setText(QCoreApplication::translate("MainPage", "Add", nullptr));
        updateAbsenceButton->setText(QCoreApplication::translate("MainPage", "Update", nullptr));
        deleteAbsenceButton->setText(QCoreApplication::translate("MainPage", "Delete", nullptr));
        refreshAbsenceButton->setText(QCoreApplication::translate("MainPage", "Refresh", nullptr));
        clearAbsenceButton->setText(QCoreApplication::translate("MainPage", "Clear", nullptr));
        tabWidget->setTabText(tabWidget->indexOf(absencesTab), QCoreApplication::translate("MainPage", "Absences", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainPage: public Ui_MainPage {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINPAGE_H
