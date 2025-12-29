#ifndef MAINPAGE_H
#define MAINPAGE_H

#include <QWidget>

namespace Ui {
class MainPage;
}

class Database;

class MainPage : public QWidget
{
    Q_OBJECT

public:
    explicit MainPage(QWidget *parent = nullptr);
    ~MainPage();

private slots:
    void on_addStudentButton_clicked();
    void on_updateStudentButton_clicked();
    void on_deleteStudentButton_clicked();
    void on_refreshStudentButton_clicked();
    void on_clearStudentButton_clicked();
    void on_studentsTable_cellClicked(int row, int column);


    void on_addGradeButton_clicked();
    void on_updateGradeButton_clicked();
    void on_deleteGradeButton_clicked();
    void on_refreshGradeButton_clicked();
    void on_clearGradeButton_clicked();
    void on_gradesTable_cellClicked(int row, int column);


    void on_addAbsenceButton_clicked();
    void on_updateAbsenceButton_clicked();
    void on_deleteAbsenceButton_clicked();
    void on_refreshAbsenceButton_clicked();
    void on_clearAbsenceButton_clicked();
    void on_absencesTable_cellClicked(int row, int column);

private:
    Ui::MainPage *ui;
    Database *database;


    void loadStudents();
    void loadGrades();
    void loadAbsences();
    void clearStudentInputs();
    void clearGradeInputs();
    void clearAbsenceInputs();


    int selectedStudentId;
    int selectedGradeId;
    int selectedAbsenceId;
};

#endif // MAINPAGE_H
