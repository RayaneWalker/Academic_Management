#include "MainPage.h"
#include "ui_MainPage.h"
#include "Database.h"

#include <QMessageBox>
#include <QSqlQuery>
#include <QSqlError>
#include <QDebug>
#include <QDate>

MainPage::MainPage(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MainPage)
    , database(nullptr)
    , selectedStudentId(-1)
    , selectedGradeId(-1)
    , selectedAbsenceId(-1)
{
    ui->setupUi(this);

    setWindowTitle("School Management System");
    setFixedSize(900, 600);

    database = new Database(this);
    database->connect();

    ui->gradeDateInput->setDate(QDate::currentDate());
    ui->absenceDateInput->setDate(QDate::currentDate());

    loadStudents();
    loadGrades();
    loadAbsences();
}

MainPage::~MainPage()
{
    delete ui;
}

// STUDENTS section

void MainPage::loadStudents()
{
    ui->studentsTable->setRowCount(0);

    QSqlQuery query(database->getDatabase());
    query.prepare("SELECT * FROM students");

    if (query.exec()) {
        int row = 0;
        while (query.next()) {
            ui->studentsTable->insertRow(row);
            ui->studentsTable->setItem(row, 0, new QTableWidgetItem(query.value("id").toString()));
            ui->studentsTable->setItem(row, 1, new QTableWidgetItem(query.value("name").toString()));
            ui->studentsTable->setItem(row, 2, new QTableWidgetItem(query.value("email").toString()));
            ui->studentsTable->setItem(row, 3, new QTableWidgetItem(query.value("phone").toString()));
            ui->studentsTable->setItem(row, 4, new QTableWidgetItem(query.value("class").toString()));
            row++;
        }
    } else {
        QMessageBox::warning(this, "Error", "Failed to load students: " + query.lastError().text());
    }
}

void MainPage::on_addStudentButton_clicked()
{
    QString name = ui->studentNameInput->text().trimmed();
    QString email = ui->studentEmailInput->text().trimmed();
    QString phone = ui->studentPhoneInput->text().trimmed();
    QString studentClass = ui->studentClassInput->text().trimmed();

    if (name.isEmpty() || email.isEmpty()) {
        QMessageBox::warning(this, "Error", "Name and Email are required!");
        return;
    }

    if (database->insertRecord("students", name, email, phone, studentClass)) {
        QMessageBox::information(this, "Success", "Student added successfully!");
        loadStudents();
        clearStudentInputs();
    } else {
        QMessageBox::warning(this, "Error", "Failed to add student!");
    }
}

void MainPage::on_updateStudentButton_clicked()
{
    if (selectedStudentId == -1) {
        QMessageBox::warning(this, "Error", "Please select a student to update!");
        return;
    }

    QString name = ui->studentNameInput->text().trimmed();
    QString email = ui->studentEmailInput->text().trimmed();
    QString phone = ui->studentPhoneInput->text().trimmed();
    QString studentClass = ui->studentClassInput->text().trimmed();

    if (name.isEmpty() || email.isEmpty()) {
        QMessageBox::warning(this, "Error", "Name and Email are required!");
        return;
    }

    if (database->updateRecord("students", selectedStudentId, name, email, phone, studentClass)) {
        QMessageBox::information(this, "Success", "Student updated successfully!");
        loadStudents();
        clearStudentInputs();
        selectedStudentId = -1;
    } else {
        QMessageBox::warning(this, "Error", "Failed to update student!");
    }
}

void MainPage::on_deleteStudentButton_clicked()
{
    if (selectedStudentId == -1) {
        QMessageBox::warning(this, "Error", "Please select a student to delete!");
        return;
    }

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirm Delete",
                                  "Are you sure you want to delete this student?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        if (database->deleteRecord("students", selectedStudentId)) {
            QMessageBox::information(this, "Success", "Student deleted successfully!");
            loadStudents();
            clearStudentInputs();
            selectedStudentId = -1;
        } else {
            QMessageBox::warning(this, "Error", "Failed to delete student!");
        }
    }
}

void MainPage::on_refreshStudentButton_clicked()
{
    loadStudents();
}

void MainPage::on_clearStudentButton_clicked()
{
    clearStudentInputs();
    selectedStudentId = -1;
}

void MainPage::on_studentsTable_cellClicked(int row, int column)
{
    Q_UNUSED(column);

    selectedStudentId = ui->studentsTable->item(row, 0)->text().toInt();
    ui->studentNameInput->setText(ui->studentsTable->item(row, 1)->text());
    ui->studentEmailInput->setText(ui->studentsTable->item(row, 2)->text());
    ui->studentPhoneInput->setText(ui->studentsTable->item(row, 3)->text());
    ui->studentClassInput->setText(ui->studentsTable->item(row, 4)->text());
}

void MainPage::clearStudentInputs()
{
    ui->studentNameInput->clear();
    ui->studentEmailInput->clear();
    ui->studentPhoneInput->clear();
    ui->studentClassInput->clear();
}

// Section Grades

void MainPage::loadGrades()
{
    ui->gradesTable->setRowCount(0);

    QSqlQuery query(database->getDatabase());
    query.prepare("SELECT * FROM grades");

    if (query.exec()) {
        int row = 0;
        while (query.next()) {
            ui->gradesTable->insertRow(row);
            ui->gradesTable->setItem(row, 0, new QTableWidgetItem(query.value("id").toString()));
            ui->gradesTable->setItem(row, 1, new QTableWidgetItem(query.value("student_id").toString()));
            ui->gradesTable->setItem(row, 2, new QTableWidgetItem(query.value("subject").toString()));
            ui->gradesTable->setItem(row, 3, new QTableWidgetItem(query.value("grade").toString()));
            ui->gradesTable->setItem(row, 4, new QTableWidgetItem(query.value("date").toString()));
            row++;
        }
    } else {
        QMessageBox::warning(this, "Error", "Failed to load grades: " + query.lastError().text());
    }
}

void MainPage::on_addGradeButton_clicked()
{
    QString studentId = ui->gradeStudentIdInput->text().trimmed();
    QString subject = ui->gradeSubjectInput->text().trimmed();
    QString grade = QString::number(ui->gradeValueInput->value());
    QString date = ui->gradeDateInput->date().toString("yyyy-MM-dd");

    if (studentId.isEmpty() || subject.isEmpty()) {
        QMessageBox::warning(this, "Error", "Student ID and Subject are required!");
        return;
    }

    if (database->insertRecord("grades", studentId, subject, grade, date)) {
        QMessageBox::information(this, "Success", "Grade added successfully!");
        loadGrades();
        clearGradeInputs();
    } else {
        QMessageBox::warning(this, "Error", "Failed to add grade!");
    }
}

void MainPage::on_updateGradeButton_clicked()
{
    if (selectedGradeId == -1) {
        QMessageBox::warning(this, "Error", "Please select a grade to update!");
        return;
    }

    QString studentId = ui->gradeStudentIdInput->text().trimmed();
    QString subject = ui->gradeSubjectInput->text().trimmed();
    QString grade = QString::number(ui->gradeValueInput->value());
    QString date = ui->gradeDateInput->date().toString("yyyy-MM-dd");

    if (studentId.isEmpty() || subject.isEmpty()) {
        QMessageBox::warning(this, "Error", "Student ID and Subject are required!");
        return;
    }

    if (database->updateRecord("grades", selectedGradeId, studentId, subject, grade, date)) {
        QMessageBox::information(this, "Success", "Grade updated successfully!");
        loadGrades();
        clearGradeInputs();
        selectedGradeId = -1;
    } else {
        QMessageBox::warning(this, "Error", "Failed to update grade!");
    }
}

void MainPage::on_deleteGradeButton_clicked()
{
    if (selectedGradeId == -1) {
        QMessageBox::warning(this, "Error", "Please select a grade to delete!");
        return;
    }

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirm Delete",
                                  "Are you sure you want to delete this grade?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        if (database->deleteRecord("grades", selectedGradeId)) {
            QMessageBox::information(this, "Success", "Grade deleted successfully!");
            loadGrades();
            clearGradeInputs();
            selectedGradeId = -1;
        } else {
            QMessageBox::warning(this, "Error", "Failed to delete grade!");
        }
    }
}

void MainPage::on_refreshGradeButton_clicked()
{
    loadGrades();
}

void MainPage::on_clearGradeButton_clicked()
{
    clearGradeInputs();
    selectedGradeId = -1;
}

void MainPage::on_gradesTable_cellClicked(int row, int column)
{
    Q_UNUSED(column);

    selectedGradeId = ui->gradesTable->item(row, 0)->text().toInt();
    ui->gradeStudentIdInput->setText(ui->gradesTable->item(row, 1)->text());
    ui->gradeSubjectInput->setText(ui->gradesTable->item(row, 2)->text());
    ui->gradeValueInput->setValue(ui->gradesTable->item(row, 3)->text().toInt());
    ui->gradeDateInput->setDate(QDate::fromString(ui->gradesTable->item(row, 4)->text(), "yyyy-MM-dd"));
}

void MainPage::clearGradeInputs()
{
    ui->gradeStudentIdInput->clear();
    ui->gradeSubjectInput->clear();
    ui->gradeValueInput->setValue(0);
    ui->gradeDateInput->setDate(QDate::currentDate());
}

// Section absences

void MainPage::loadAbsences()
{
    ui->absencesTable->setRowCount(0);

    QSqlQuery query(database->getDatabase());
    query.prepare("SELECT * FROM absences");

    if (query.exec()) {
        int row = 0;
        while (query.next()) {
            ui->absencesTable->insertRow(row);
            ui->absencesTable->setItem(row, 0, new QTableWidgetItem(query.value("id").toString()));
            ui->absencesTable->setItem(row, 1, new QTableWidgetItem(query.value("student_id").toString()));
            ui->absencesTable->setItem(row, 2, new QTableWidgetItem(query.value("date").toString()));
            ui->absencesTable->setItem(row, 3, new QTableWidgetItem(query.value("reason").toString()));
            ui->absencesTable->setItem(row, 4, new QTableWidgetItem(query.value("status").toString()));
            row++;
        }
    } else {
        QMessageBox::warning(this, "Error", "Failed to load absences: " + query.lastError().text());
    }
}

void MainPage::on_addAbsenceButton_clicked()
{
    QString studentId = ui->absenceStudentIdInput->text().trimmed();
    QString date = ui->absenceDateInput->date().toString("yyyy-MM-dd");
    QString reason = ui->absenceReasonInput->text().trimmed();
    QString status = ui->absenceStatusInput->currentText();

    if (studentId.isEmpty() || reason.isEmpty()) {
        QMessageBox::warning(this, "Error", "Student ID and Reason are required!");
        return;
    }

    if (database->insertRecord("absences", studentId, date, reason, status)) {
        QMessageBox::information(this, "Success", "Absence added successfully!");
        loadAbsences();
        clearAbsenceInputs();
    } else {
        QMessageBox::warning(this, "Error", "Failed to add absence!");
    }
}

void MainPage::on_updateAbsenceButton_clicked()
{
    if (selectedAbsenceId == -1) {
        QMessageBox::warning(this, "Error", "Please select an absence to update!");
        return;
    }

    QString studentId = ui->absenceStudentIdInput->text().trimmed();
    QString date = ui->absenceDateInput->date().toString("yyyy-MM-dd");
    QString reason = ui->absenceReasonInput->text().trimmed();
    QString status = ui->absenceStatusInput->currentText();

    if (studentId.isEmpty() || reason.isEmpty()) {
        QMessageBox::warning(this, "Error", "Student ID and Reason are required!");
        return;
    }

    if (database->updateRecord("absences", selectedAbsenceId, studentId, date, reason, status)) {
        QMessageBox::information(this, "Success", "Absence updated successfully!");
        loadAbsences();
        clearAbsenceInputs();
        selectedAbsenceId = -1;
    } else {
        QMessageBox::warning(this, "Error", "Failed to update absence!");
    }
}

void MainPage::on_deleteAbsenceButton_clicked()
{
    if (selectedAbsenceId == -1) {
        QMessageBox::warning(this, "Error", "Please select an absence to delete!");
        return;
    }

    QMessageBox::StandardButton reply;
    reply = QMessageBox::question(this, "Confirm Delete",
                                  "Are you sure you want to delete this absence?",
                                  QMessageBox::Yes | QMessageBox::No);

    if (reply == QMessageBox::Yes) {
        if (database->deleteRecord("absences", selectedAbsenceId)) {
            QMessageBox::information(this, "Success", "Absence deleted successfully!");
            loadAbsences();
            clearAbsenceInputs();
            selectedAbsenceId = -1;
        } else {
            QMessageBox::warning(this, "Error", "Failed to delete absence!");
        }
    }
}

void MainPage::on_refreshAbsenceButton_clicked()
{
    loadAbsences();
}

void MainPage::on_clearAbsenceButton_clicked()
{
    clearAbsenceInputs();
    selectedAbsenceId = -1;
}

void MainPage::on_absencesTable_cellClicked(int row, int column)
{
    Q_UNUSED(column);

    selectedAbsenceId = ui->absencesTable->item(row, 0)->text().toInt();
    ui->absenceStudentIdInput->setText(ui->absencesTable->item(row, 1)->text());
    ui->absenceDateInput->setDate(QDate::fromString(ui->absencesTable->item(row, 2)->text(), "yyyy-MM-dd"));
    ui->absenceReasonInput->setText(ui->absencesTable->item(row, 3)->text());

    QString status = ui->absencesTable->item(row, 4)->text();
    int index = ui->absenceStatusInput->findText(status);
    if (index != -1) {
        ui->absenceStatusInput->setCurrentIndex(index);
    }
}

void MainPage::clearAbsenceInputs()
{
    ui->absenceStudentIdInput->clear();
    ui->absenceDateInput->setDate(QDate::currentDate());
    ui->absenceReasonInput->clear();
    ui->absenceStatusInput->setCurrentIndex(0);
}
