#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <Qdebug>
#include <QMessageBox>
#include <QTableWidget>
#include <QTableWidgetItem>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    // colum heading in index
    ui->bookTableWidget->setColumnCount(4);
    ui->bookTableWidget->setHorizontalHeaderLabels({"BookCode", "Name", "Section", "EntryDate"});

    //sloting index table btns
    connect(ui->addRowBtn, &QPushButton::clicked, this, &MainWindow::addRow);
    connect(ui->editRowBtn, &QPushButton::clicked, this, &MainWindow::editRow);
    connect(ui->deleteRowBtn, &QPushButton::clicked, this, &MainWindow::deleteRow);
    connect(ui->searchBtn, &QPushButton::clicked, this, &MainWindow::searchRow);

    // issue
    //  column heading in issue page
    ui->IssueTableWidget->setColumnCount(4);
    ui->IssueTableWidget->setHorizontalHeaderLabels({"BookCode", "Name", "RollNo", "Issue Date"});

    // sloting issue tabel btn
    connect(ui->addIssueRowBtn, &QPushButton::clicked, this, &MainWindow::addIssueRow);
    connect(ui->editIssueRowBtn, &QPushButton::clicked, this, &MainWindow::editIssueRow);
    connect(ui->deleteIssueRowBtn, &QPushButton::clicked, this, &MainWindow::deleteIssueRow);
    connect(ui->searchIssueBtn, &QPushButton::clicked, this, &MainWindow::searchIssueRow);

    // return
    //  colun heading return
    ui->ReturnTableWidget->setColumnCount(4);
    ui->ReturnTableWidget->setHorizontalHeaderLabels({"BookCode", "Name", "RollNo", "Return Date"});

    // sloting return btsn
    connect(ui->addReturnRowBtn, &QPushButton::clicked, this, &MainWindow::addReturnRow);
    connect(ui->editReturnRowBtn, &QPushButton::clicked, this, &MainWindow::editReturnRow);
    connect(ui->deleteReturnRowBtn, &QPushButton::clicked, this, &MainWindow::deleteReturnRow);
    connect(ui->searchReturnBtn, &QPushButton::clicked, this, &MainWindow::searchReturnRow);
}

MainWindow::~MainWindow()
{
    delete ui;
}

//login page
void MainWindow::on_LoginBtn_clicked()
{
    QString UserName = ui->UserNameInput->text();
    QString Password = ui->PasswordInput->text();

    if (UserName == "BuildBy47122030" && Password == "BB47122030")
    {
        QMessageBox::warning(this, "Warning", "Valid Credentials Entered");
        //     UserIndexPage *userIndexPage = new UserIndexPage();
        //     userIndexPage->show();
        ui->stackedWidget->setCurrentIndex(1);
    }
    else
    {
        QMessageBox::warning(this, "Warning", "Invalid Credentials Entered");
    }
}

void MainWindow::on_CancelBtn_clicked()
{
    QApplication::quit();
}


//sloti ng abt btn with qstacked widget sequence
void MainWindow::on_AboutPageBtn_clicked()
{
    ui->stackedWidget->setCurrentIndex(4);
}

// back btn sloting
void MainWindow::on_AboutBackBtn_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}

void MainWindow::on_ReturnBackBtn_2_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}
void MainWindow::on_IssueBackBtn_3_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
}

void MainWindow::on_IssuePageBtn_clicked()
{
    ui->stackedWidget->setCurrentIndex(3);
}
void MainWindow::on_ReturnPageBtn_clicked()
{
    ui->stackedWidget->setCurrentIndex(2);
}

//add row function
void MainWindow::addRow()
{

    int currentRowCount = ui->bookTableWidget->rowCount();
    ui->bookTableWidget->insertRow(currentRowCount);

    //initial rows
    ui->bookTableWidget->setItem(currentRowCount, 0, new QTableWidgetItem("")); // BookCode
    ui->bookTableWidget->setItem(currentRowCount, 1, new QTableWidgetItem("")); // Name
    ui->bookTableWidget->setItem(currentRowCount, 2, new QTableWidgetItem("")); // Section
    ui->bookTableWidget->setItem(currentRowCount, 3, new QTableWidgetItem("")); // EntryDate
}

//edit row function

void MainWindow::editRow()
{

    int currentRow = ui->bookTableWidget->currentRow();
    if (currentRow == -1)
    {
        QMessageBox::warning(this, "Edit Row", "Row edit karo phley   :|");
        return;
    }


    ui->bookTableWidget->setEditTriggers(QAbstractItemView::DoubleClicked | QAbstractItemView::SelectedClicked);
}

//detele row function
void MainWindow::deleteRow()
{

    int currentRow = ui->bookTableWidget->currentRow();
    if (currentRow == -1)
    {
        QMessageBox::warning(this, "Delete Row", "Row select karo phely  :|");
        return;
    }


    ui->bookTableWidget->removeRow(currentRow);
}

// search function
void MainWindow::searchRow()
{

    QString searchCode = ui->searchLineEdit->text().trimmed();
    if (searchCode.isEmpty())
    {
        QMessageBox::warning(this, "Search", "Book code to likho phely  :|");
        return;
    }


    bool found = false;
    for (int row = 0; row < ui->bookTableWidget->rowCount(); ++row)
    {
        QTableWidgetItem *item = ui->bookTableWidget->item(row, 0);
        if (item && item->text() == searchCode)
        {

            ui->bookTableWidget->selectRow(row);
            found = true;
            break;
        }
    }

    if (!found)
    {
        QMessageBox::information(this, "Search", "koi kitab nahi mili :(");
    }
}

// issue page----------------------------------------------------------------------------------------------------------

//add funtionnn
void MainWindow::addIssueRow()
{

    int currentRowCount = ui->IssueTableWidget->rowCount();
    ui->IssueTableWidget->insertRow(currentRowCount);


    ui->IssueTableWidget->setItem(currentRowCount, 0, new QTableWidgetItem("")); // BookCode
    ui->IssueTableWidget->setItem(currentRowCount, 1, new QTableWidgetItem("")); // Name
    ui->IssueTableWidget->setItem(currentRowCount, 2, new QTableWidgetItem("")); // Rollno
    ui->IssueTableWidget->setItem(currentRowCount, 3, new QTableWidgetItem("")); // EntryDate
}

//edit functio
void MainWindow::editIssueRow()
{

    int currentRow = ui->IssueTableWidget->currentRow();
    if (currentRow == -1)
    {
        QMessageBox::warning(this, "Edit Row", "Row to edit karlo phely   :]");
        return;
    }


    ui->IssueTableWidget->setEditTriggers(QAbstractItemView::DoubleClicked | QAbstractItemView::SelectedClicked);
}

//delete funtion
void MainWindow::deleteIssueRow()
{

    int currentRow = ui->IssueTableWidget->currentRow();
    if (currentRow == -1)
    {
        QMessageBox::warning(this, "Delete Row", "Row selet toh karlo :]");
        return;
    }


    ui->IssueTableWidget->removeRow(currentRow);
}

//search row function

void MainWindow::searchIssueRow()
{

    QString searchCode = ui->searchIssueLineEdit->text().trimmed();
    if (searchCode.isEmpty())
    {
        QMessageBox::warning(this, "Search", "Phely Search toh karlo :}");
        return;
    }


    bool found = false;
    for (int row = 0; row < ui->IssueTableWidget->rowCount(); ++row)
    {
        QTableWidgetItem *item = ui->IssueTableWidget->item(row, 0);
        if (item && item->text() == searchCode)
        {

            ui->IssueTableWidget->selectRow(row);
            found = true;
            break;
        }
    }

    if (!found)
    {
        QMessageBox::information(this, "Search", "No matching bookCode found.");
    }
}

// return Page----------------------------------------------------------------------------------------

//addd row funtion
void MainWindow::addReturnRow()
{

    int currentRowCount = ui->ReturnTableWidget->rowCount();
    ui->ReturnTableWidget->insertRow(currentRowCount);

    //initial
    ui->ReturnTableWidget->setItem(currentRowCount, 0, new QTableWidgetItem("")); // BookCode
    ui->ReturnTableWidget->setItem(currentRowCount, 1, new QTableWidgetItem("")); // Name
    ui->ReturnTableWidget->setItem(currentRowCount, 2, new QTableWidgetItem("")); // Rollno
    ui->ReturnTableWidget->setItem(currentRowCount, 3, new QTableWidgetItem("")); // EntryDate
}

//edit row fun

void MainWindow::editReturnRow()
{

    int currentRow = ui->ReturnTableWidget->currentRow();
    if (currentRow == -1)
    {
        QMessageBox::warning(this, "Edit Row", "Row sele t toh kalro :>");
        return;
    }


    ui->ReturnTableWidget->setEditTriggers(QAbstractItemView::DoubleClicked | QAbstractItemView::SelectedClicked);
}

//delete row functiion

void MainWindow::deleteReturnRow()
{

    int currentRow = ui->ReturnTableWidget->currentRow();
    if (currentRow == -1)
    {
        QMessageBox::warning(this, "Delete Row", "Row select kar  :o");
        return;
    }


    ui->ReturnTableWidget->removeRow(currentRow);
}


// search row fun
void MainWindow::searchReturnRow()
{
    // Get the bookCode to search for
    QString searchCode = ui->searchReturnLineEdit->text().trimmed();
    if (searchCode.isEmpty())
    {
        QMessageBox::warning(this, "Search", "Boook code likho na phley  :!");
        return;
    }


    bool found = false;
    for (int row = 0; row < ui->ReturnTableWidget->rowCount(); ++row)
    {
        QTableWidgetItem *item = ui->ReturnTableWidget->item(row, 0);
        if (item && item->text() == searchCode)
        {

            ui->ReturnTableWidget->selectRow(row);
            found = true;
            break;
        }
    }

    if (!found)
    {
        QMessageBox::information(this, "Search", ":o  koi be nahi mili ");
    }
}
