#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_LoginBtn_clicked();

    void on_CancelBtn_clicked();

    void on_AboutBackBtn_clicked();

    void on_AboutPageBtn_clicked();

    void addRow();          // Add a new row to the table
    void editRow();         // Edit the selected row
    void deleteRow();       // Delete the selected row
    void searchRow();       // Search for a row by bookCode

    void addIssueRow();          // Add a new row to the table
    void editIssueRow();         // Edit the selected row
    void deleteIssueRow();       // Delete the selected row
    void searchIssueRow();       // Search for a row by bookCode


    void addReturnRow();          // Add a new row to the table
    void editReturnRow();         // Edit the selected row
    void deleteReturnRow();       // Delete the selected row
    void searchReturnRow();



    void on_ReturnBackBtn_2_clicked();

    void on_IssueBackBtn_3_clicked();

    void on_IssuePageBtn_clicked();

    void on_ReturnPageBtn_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
