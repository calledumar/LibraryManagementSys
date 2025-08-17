/********************************************************************************
** Form generated from reading UI file 'LibraryManagementSys.ui'
**
** Created by: Qt User Interface Compiler version 6.8.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LIBRARYMANAGEMENTSYS_H
#define UI_LIBRARYMANAGEMENTSYS_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStackedWidget>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTableWidget>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_4;
    QStackedWidget *stackedWidget;
    QWidget *LoginPage;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_6;
    QVBoxLayout *verticalLayout_2;
    QVBoxLayout *verticalLayout;
    QLabel *LmsLoginLabel;
    QLabel *UserNameLabel;
    QLineEdit *UserNameInput;
    QLabel *PasswordLabel;
    QLineEdit *PasswordInput;
    QHBoxLayout *horizontalLayout;
    QSpacerItem *horizontalSpacer;
    QPushButton *CancelBtn;
    QPushButton *LoginBtn;
    QWidget *IndexPage;
    QWidget *layoutWidget_3;
    QVBoxLayout *verticalLayout_5;
    QLabel *IndexTitle;
    QLabel *label_5;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *searchLineEdit;
    QPushButton *pushButton_8;
    QPushButton *searchBtn;
    QLabel *label_2;
    QTableWidget *bookTableWidget;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *deleteRowBtn;
    QPushButton *addRowBtn;
    QPushButton *editRowBtn;
    QLabel *label_3;
    QHBoxLayout *horizontalLayout_3;
    QPushButton *IssuePageBtn;
    QPushButton *ReturnPageBtn;
    QLabel *label_14;
    QPushButton *AboutPageBtn;
    QWidget *ReturnPage;
    QPushButton *ReturnBackBtn_2;
    QWidget *layoutWidget_5;
    QVBoxLayout *verticalLayout_10;
    QLabel *IndexTitle_3;
    QLabel *label_16;
    QHBoxLayout *horizontalLayout_9;
    QLineEdit *searchReturnLineEdit;
    QPushButton *pushButton_10;
    QPushButton *searchReturnBtn;
    QLabel *label_17;
    QTableWidget *ReturnTableWidget;
    QHBoxLayout *horizontalLayout_10;
    QPushButton *deleteReturnRowBtn;
    QPushButton *addReturnRowBtn;
    QPushButton *editReturnRowBtn;
    QWidget *IssuePage;
    QPushButton *IssueBackBtn_3;
    QWidget *layoutWidget_4;
    QVBoxLayout *verticalLayout_9;
    QLabel *IndexTitle_2;
    QLabel *label_15;
    QHBoxLayout *horizontalLayout_7;
    QLineEdit *searchIssueLineEdit;
    QPushButton *pushButton_9;
    QPushButton *searchIssueBtn;
    QLabel *label_4;
    QTableWidget *IssueTableWidget;
    QHBoxLayout *horizontalLayout_8;
    QPushButton *deleteIssueRowBtn;
    QPushButton *addIssueRowBtn;
    QPushButton *editIssueRowBtn;
    QWidget *AboutPage;
    QWidget *layoutWidget_2;
    QVBoxLayout *verticalLayout_6;
    QVBoxLayout *verticalLayout_7;
    QLabel *label_12;
    QLabel *label_13;
    QGridLayout *gridLayout;
    QLabel *label_10;
    QLabel *label_9;
    QLabel *label_7;
    QLabel *label_11;
    QLabel *label_8;
    QLabel *label_6;
    QHBoxLayout *horizontalLayout_5;
    QVBoxLayout *verticalLayout_8;
    QPushButton *AboutBackBtn;
    QMenuBar *menubar;
    QMenu *menuLibrary_Management_Sys;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(839, 690);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_4 = new QVBoxLayout(centralwidget);
        verticalLayout_4->setObjectName("verticalLayout_4");
        stackedWidget = new QStackedWidget(centralwidget);
        stackedWidget->setObjectName("stackedWidget");
        stackedWidget->setMaximumSize(QSize(1677, 167772));
        LoginPage = new QWidget();
        LoginPage->setObjectName("LoginPage");
        layoutWidget = new QWidget(LoginPage);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(50, 210, 711, 231));
        horizontalLayout_6 = new QHBoxLayout(layoutWidget);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setSizeConstraint(QLayout::SizeConstraint::SetNoConstraint);
        horizontalLayout_6->setContentsMargins(0, 0, 0, 0);
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        LmsLoginLabel = new QLabel(layoutWidget);
        LmsLoginLabel->setObjectName("LmsLoginLabel");
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        font.setItalic(true);
        LmsLoginLabel->setFont(font);

        verticalLayout->addWidget(LmsLoginLabel);

        UserNameLabel = new QLabel(layoutWidget);
        UserNameLabel->setObjectName("UserNameLabel");
        QFont font1;
        font1.setPointSize(10);
        font1.setBold(true);
        UserNameLabel->setFont(font1);

        verticalLayout->addWidget(UserNameLabel);

        UserNameInput = new QLineEdit(layoutWidget);
        UserNameInput->setObjectName("UserNameInput");
        UserNameInput->setMaxLength(32);

        verticalLayout->addWidget(UserNameInput);

        PasswordLabel = new QLabel(layoutWidget);
        PasswordLabel->setObjectName("PasswordLabel");
        PasswordLabel->setFont(font1);

        verticalLayout->addWidget(PasswordLabel);

        PasswordInput = new QLineEdit(layoutWidget);
        PasswordInput->setObjectName("PasswordInput");
        PasswordInput->setMaxLength(16);
        PasswordInput->setEchoMode(QLineEdit::EchoMode::Password);

        verticalLayout->addWidget(PasswordInput);


        verticalLayout_2->addLayout(verticalLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer);

        CancelBtn = new QPushButton(layoutWidget);
        CancelBtn->setObjectName("CancelBtn");
        CancelBtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));

        horizontalLayout->addWidget(CancelBtn);

        LoginBtn = new QPushButton(layoutWidget);
        LoginBtn->setObjectName("LoginBtn");
        LoginBtn->setCursor(QCursor(Qt::CursorShape::PointingHandCursor));

        horizontalLayout->addWidget(LoginBtn);


        verticalLayout_2->addLayout(horizontalLayout);


        horizontalLayout_6->addLayout(verticalLayout_2);

        stackedWidget->addWidget(LoginPage);
        IndexPage = new QWidget();
        IndexPage->setObjectName("IndexPage");
        layoutWidget_3 = new QWidget(IndexPage);
        layoutWidget_3->setObjectName("layoutWidget_3");
        layoutWidget_3->setGeometry(QRect(10, 0, 801, 541));
        verticalLayout_5 = new QVBoxLayout(layoutWidget_3);
        verticalLayout_5->setObjectName("verticalLayout_5");
        verticalLayout_5->setContentsMargins(0, 0, 0, 0);
        IndexTitle = new QLabel(layoutWidget_3);
        IndexTitle->setObjectName("IndexTitle");
        IndexTitle->setMaximumSize(QSize(16777215, 30));
        QFont font2;
        font2.setPointSize(14);
        font2.setBold(true);
        IndexTitle->setFont(font2);

        verticalLayout_5->addWidget(IndexTitle);

        label_5 = new QLabel(layoutWidget_3);
        label_5->setObjectName("label_5");
        label_5->setMaximumSize(QSize(16777215, 30));
        label_5->setFont(font1);

        verticalLayout_5->addWidget(label_5);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        searchLineEdit = new QLineEdit(layoutWidget_3);
        searchLineEdit->setObjectName("searchLineEdit");

        horizontalLayout_2->addWidget(searchLineEdit);

        pushButton_8 = new QPushButton(layoutWidget_3);
        pushButton_8->setObjectName("pushButton_8");

        horizontalLayout_2->addWidget(pushButton_8);


        verticalLayout_5->addLayout(horizontalLayout_2);

        searchBtn = new QPushButton(layoutWidget_3);
        searchBtn->setObjectName("searchBtn");

        verticalLayout_5->addWidget(searchBtn);

        label_2 = new QLabel(layoutWidget_3);
        label_2->setObjectName("label_2");
        label_2->setMaximumSize(QSize(16777215, 30));
        label_2->setFont(font1);

        verticalLayout_5->addWidget(label_2);

        bookTableWidget = new QTableWidget(layoutWidget_3);
        if (bookTableWidget->columnCount() < 4)
            bookTableWidget->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem = new QTableWidgetItem();
        bookTableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem);
        QTableWidgetItem *__qtablewidgetitem1 = new QTableWidgetItem();
        bookTableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem1);
        QTableWidgetItem *__qtablewidgetitem2 = new QTableWidgetItem();
        bookTableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem2);
        QTableWidgetItem *__qtablewidgetitem3 = new QTableWidgetItem();
        bookTableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem3);
        if (bookTableWidget->rowCount() < 18)
            bookTableWidget->setRowCount(18);
        QTableWidgetItem *__qtablewidgetitem4 = new QTableWidgetItem();
        bookTableWidget->setItem(0, 0, __qtablewidgetitem4);
        QTableWidgetItem *__qtablewidgetitem5 = new QTableWidgetItem();
        bookTableWidget->setItem(0, 1, __qtablewidgetitem5);
        QTableWidgetItem *__qtablewidgetitem6 = new QTableWidgetItem();
        bookTableWidget->setItem(0, 2, __qtablewidgetitem6);
        QTableWidgetItem *__qtablewidgetitem7 = new QTableWidgetItem();
        bookTableWidget->setItem(0, 3, __qtablewidgetitem7);
        QTableWidgetItem *__qtablewidgetitem8 = new QTableWidgetItem();
        bookTableWidget->setItem(1, 0, __qtablewidgetitem8);
        QTableWidgetItem *__qtablewidgetitem9 = new QTableWidgetItem();
        bookTableWidget->setItem(1, 1, __qtablewidgetitem9);
        QTableWidgetItem *__qtablewidgetitem10 = new QTableWidgetItem();
        bookTableWidget->setItem(1, 2, __qtablewidgetitem10);
        QTableWidgetItem *__qtablewidgetitem11 = new QTableWidgetItem();
        bookTableWidget->setItem(1, 3, __qtablewidgetitem11);
        QTableWidgetItem *__qtablewidgetitem12 = new QTableWidgetItem();
        bookTableWidget->setItem(2, 0, __qtablewidgetitem12);
        QTableWidgetItem *__qtablewidgetitem13 = new QTableWidgetItem();
        bookTableWidget->setItem(2, 1, __qtablewidgetitem13);
        QTableWidgetItem *__qtablewidgetitem14 = new QTableWidgetItem();
        bookTableWidget->setItem(2, 2, __qtablewidgetitem14);
        QTableWidgetItem *__qtablewidgetitem15 = new QTableWidgetItem();
        bookTableWidget->setItem(2, 3, __qtablewidgetitem15);
        QTableWidgetItem *__qtablewidgetitem16 = new QTableWidgetItem();
        bookTableWidget->setItem(3, 0, __qtablewidgetitem16);
        QTableWidgetItem *__qtablewidgetitem17 = new QTableWidgetItem();
        bookTableWidget->setItem(3, 1, __qtablewidgetitem17);
        QTableWidgetItem *__qtablewidgetitem18 = new QTableWidgetItem();
        bookTableWidget->setItem(3, 2, __qtablewidgetitem18);
        QTableWidgetItem *__qtablewidgetitem19 = new QTableWidgetItem();
        bookTableWidget->setItem(3, 3, __qtablewidgetitem19);
        QTableWidgetItem *__qtablewidgetitem20 = new QTableWidgetItem();
        bookTableWidget->setItem(4, 0, __qtablewidgetitem20);
        QTableWidgetItem *__qtablewidgetitem21 = new QTableWidgetItem();
        bookTableWidget->setItem(4, 1, __qtablewidgetitem21);
        QTableWidgetItem *__qtablewidgetitem22 = new QTableWidgetItem();
        bookTableWidget->setItem(4, 2, __qtablewidgetitem22);
        QTableWidgetItem *__qtablewidgetitem23 = new QTableWidgetItem();
        bookTableWidget->setItem(4, 3, __qtablewidgetitem23);
        QTableWidgetItem *__qtablewidgetitem24 = new QTableWidgetItem();
        bookTableWidget->setItem(5, 0, __qtablewidgetitem24);
        QTableWidgetItem *__qtablewidgetitem25 = new QTableWidgetItem();
        bookTableWidget->setItem(5, 1, __qtablewidgetitem25);
        QTableWidgetItem *__qtablewidgetitem26 = new QTableWidgetItem();
        bookTableWidget->setItem(5, 2, __qtablewidgetitem26);
        QTableWidgetItem *__qtablewidgetitem27 = new QTableWidgetItem();
        bookTableWidget->setItem(5, 3, __qtablewidgetitem27);
        QTableWidgetItem *__qtablewidgetitem28 = new QTableWidgetItem();
        bookTableWidget->setItem(6, 0, __qtablewidgetitem28);
        QTableWidgetItem *__qtablewidgetitem29 = new QTableWidgetItem();
        bookTableWidget->setItem(6, 1, __qtablewidgetitem29);
        QTableWidgetItem *__qtablewidgetitem30 = new QTableWidgetItem();
        bookTableWidget->setItem(6, 2, __qtablewidgetitem30);
        QTableWidgetItem *__qtablewidgetitem31 = new QTableWidgetItem();
        bookTableWidget->setItem(6, 3, __qtablewidgetitem31);
        QTableWidgetItem *__qtablewidgetitem32 = new QTableWidgetItem();
        bookTableWidget->setItem(7, 0, __qtablewidgetitem32);
        QTableWidgetItem *__qtablewidgetitem33 = new QTableWidgetItem();
        bookTableWidget->setItem(7, 1, __qtablewidgetitem33);
        QTableWidgetItem *__qtablewidgetitem34 = new QTableWidgetItem();
        bookTableWidget->setItem(7, 2, __qtablewidgetitem34);
        QTableWidgetItem *__qtablewidgetitem35 = new QTableWidgetItem();
        bookTableWidget->setItem(7, 3, __qtablewidgetitem35);
        QTableWidgetItem *__qtablewidgetitem36 = new QTableWidgetItem();
        bookTableWidget->setItem(8, 0, __qtablewidgetitem36);
        QTableWidgetItem *__qtablewidgetitem37 = new QTableWidgetItem();
        bookTableWidget->setItem(8, 1, __qtablewidgetitem37);
        QTableWidgetItem *__qtablewidgetitem38 = new QTableWidgetItem();
        bookTableWidget->setItem(8, 2, __qtablewidgetitem38);
        QTableWidgetItem *__qtablewidgetitem39 = new QTableWidgetItem();
        bookTableWidget->setItem(8, 3, __qtablewidgetitem39);
        QTableWidgetItem *__qtablewidgetitem40 = new QTableWidgetItem();
        bookTableWidget->setItem(9, 0, __qtablewidgetitem40);
        QTableWidgetItem *__qtablewidgetitem41 = new QTableWidgetItem();
        bookTableWidget->setItem(9, 1, __qtablewidgetitem41);
        QTableWidgetItem *__qtablewidgetitem42 = new QTableWidgetItem();
        bookTableWidget->setItem(9, 2, __qtablewidgetitem42);
        QTableWidgetItem *__qtablewidgetitem43 = new QTableWidgetItem();
        bookTableWidget->setItem(9, 3, __qtablewidgetitem43);
        QTableWidgetItem *__qtablewidgetitem44 = new QTableWidgetItem();
        bookTableWidget->setItem(10, 0, __qtablewidgetitem44);
        QTableWidgetItem *__qtablewidgetitem45 = new QTableWidgetItem();
        bookTableWidget->setItem(10, 1, __qtablewidgetitem45);
        QTableWidgetItem *__qtablewidgetitem46 = new QTableWidgetItem();
        bookTableWidget->setItem(10, 2, __qtablewidgetitem46);
        QTableWidgetItem *__qtablewidgetitem47 = new QTableWidgetItem();
        bookTableWidget->setItem(10, 3, __qtablewidgetitem47);
        QTableWidgetItem *__qtablewidgetitem48 = new QTableWidgetItem();
        bookTableWidget->setItem(11, 0, __qtablewidgetitem48);
        QTableWidgetItem *__qtablewidgetitem49 = new QTableWidgetItem();
        bookTableWidget->setItem(11, 1, __qtablewidgetitem49);
        QTableWidgetItem *__qtablewidgetitem50 = new QTableWidgetItem();
        bookTableWidget->setItem(11, 2, __qtablewidgetitem50);
        QTableWidgetItem *__qtablewidgetitem51 = new QTableWidgetItem();
        bookTableWidget->setItem(11, 3, __qtablewidgetitem51);
        QTableWidgetItem *__qtablewidgetitem52 = new QTableWidgetItem();
        bookTableWidget->setItem(12, 0, __qtablewidgetitem52);
        QTableWidgetItem *__qtablewidgetitem53 = new QTableWidgetItem();
        bookTableWidget->setItem(12, 1, __qtablewidgetitem53);
        QTableWidgetItem *__qtablewidgetitem54 = new QTableWidgetItem();
        bookTableWidget->setItem(12, 2, __qtablewidgetitem54);
        QTableWidgetItem *__qtablewidgetitem55 = new QTableWidgetItem();
        bookTableWidget->setItem(12, 3, __qtablewidgetitem55);
        QTableWidgetItem *__qtablewidgetitem56 = new QTableWidgetItem();
        bookTableWidget->setItem(13, 0, __qtablewidgetitem56);
        QTableWidgetItem *__qtablewidgetitem57 = new QTableWidgetItem();
        bookTableWidget->setItem(13, 1, __qtablewidgetitem57);
        QTableWidgetItem *__qtablewidgetitem58 = new QTableWidgetItem();
        bookTableWidget->setItem(13, 2, __qtablewidgetitem58);
        QTableWidgetItem *__qtablewidgetitem59 = new QTableWidgetItem();
        bookTableWidget->setItem(13, 3, __qtablewidgetitem59);
        QTableWidgetItem *__qtablewidgetitem60 = new QTableWidgetItem();
        bookTableWidget->setItem(14, 0, __qtablewidgetitem60);
        QTableWidgetItem *__qtablewidgetitem61 = new QTableWidgetItem();
        bookTableWidget->setItem(14, 1, __qtablewidgetitem61);
        QTableWidgetItem *__qtablewidgetitem62 = new QTableWidgetItem();
        bookTableWidget->setItem(14, 2, __qtablewidgetitem62);
        QTableWidgetItem *__qtablewidgetitem63 = new QTableWidgetItem();
        bookTableWidget->setItem(14, 3, __qtablewidgetitem63);
        QTableWidgetItem *__qtablewidgetitem64 = new QTableWidgetItem();
        bookTableWidget->setItem(15, 0, __qtablewidgetitem64);
        QTableWidgetItem *__qtablewidgetitem65 = new QTableWidgetItem();
        bookTableWidget->setItem(15, 1, __qtablewidgetitem65);
        QTableWidgetItem *__qtablewidgetitem66 = new QTableWidgetItem();
        bookTableWidget->setItem(15, 2, __qtablewidgetitem66);
        QTableWidgetItem *__qtablewidgetitem67 = new QTableWidgetItem();
        bookTableWidget->setItem(15, 3, __qtablewidgetitem67);
        QTableWidgetItem *__qtablewidgetitem68 = new QTableWidgetItem();
        bookTableWidget->setItem(16, 0, __qtablewidgetitem68);
        QTableWidgetItem *__qtablewidgetitem69 = new QTableWidgetItem();
        bookTableWidget->setItem(16, 1, __qtablewidgetitem69);
        QTableWidgetItem *__qtablewidgetitem70 = new QTableWidgetItem();
        bookTableWidget->setItem(16, 2, __qtablewidgetitem70);
        QTableWidgetItem *__qtablewidgetitem71 = new QTableWidgetItem();
        bookTableWidget->setItem(16, 3, __qtablewidgetitem71);
        QTableWidgetItem *__qtablewidgetitem72 = new QTableWidgetItem();
        bookTableWidget->setItem(17, 0, __qtablewidgetitem72);
        QTableWidgetItem *__qtablewidgetitem73 = new QTableWidgetItem();
        bookTableWidget->setItem(17, 1, __qtablewidgetitem73);
        QTableWidgetItem *__qtablewidgetitem74 = new QTableWidgetItem();
        bookTableWidget->setItem(17, 2, __qtablewidgetitem74);
        QTableWidgetItem *__qtablewidgetitem75 = new QTableWidgetItem();
        bookTableWidget->setItem(17, 3, __qtablewidgetitem75);
        bookTableWidget->setObjectName("bookTableWidget");
        bookTableWidget->setAutoFillBackground(false);
        bookTableWidget->setStyleSheet(QString::fromUtf8(""));
        bookTableWidget->setEditTriggers(QAbstractItemView::EditTrigger::AllEditTriggers);
        bookTableWidget->setDragEnabled(true);
        bookTableWidget->setAlternatingRowColors(true);
        bookTableWidget->setSelectionMode(QAbstractItemView::SelectionMode::MultiSelection);
        bookTableWidget->setGridStyle(Qt::PenStyle::DashLine);
        bookTableWidget->setSortingEnabled(true);
        bookTableWidget->setRowCount(18);
        bookTableWidget->setColumnCount(4);
        bookTableWidget->horizontalHeader()->setCascadingSectionResizes(true);
        bookTableWidget->horizontalHeader()->setMinimumSectionSize(40);
        bookTableWidget->horizontalHeader()->setDefaultSectionSize(192);
        bookTableWidget->horizontalHeader()->setStretchLastSection(false);
        bookTableWidget->verticalHeader()->setCascadingSectionResizes(false);

        verticalLayout_5->addWidget(bookTableWidget);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        deleteRowBtn = new QPushButton(layoutWidget_3);
        deleteRowBtn->setObjectName("deleteRowBtn");

        horizontalLayout_4->addWidget(deleteRowBtn);

        addRowBtn = new QPushButton(layoutWidget_3);
        addRowBtn->setObjectName("addRowBtn");

        horizontalLayout_4->addWidget(addRowBtn);

        editRowBtn = new QPushButton(layoutWidget_3);
        editRowBtn->setObjectName("editRowBtn");

        horizontalLayout_4->addWidget(editRowBtn);


        verticalLayout_5->addLayout(horizontalLayout_4);

        label_3 = new QLabel(layoutWidget_3);
        label_3->setObjectName("label_3");
        label_3->setMaximumSize(QSize(16777215, 30));
        label_3->setFont(font1);

        verticalLayout_5->addWidget(label_3);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        IssuePageBtn = new QPushButton(layoutWidget_3);
        IssuePageBtn->setObjectName("IssuePageBtn");

        horizontalLayout_3->addWidget(IssuePageBtn);

        ReturnPageBtn = new QPushButton(layoutWidget_3);
        ReturnPageBtn->setObjectName("ReturnPageBtn");

        horizontalLayout_3->addWidget(ReturnPageBtn);


        verticalLayout_5->addLayout(horizontalLayout_3);

        label_14 = new QLabel(layoutWidget_3);
        label_14->setObjectName("label_14");
        label_14->setMaximumSize(QSize(16777215, 30));
        label_14->setFont(font1);

        verticalLayout_5->addWidget(label_14);

        AboutPageBtn = new QPushButton(layoutWidget_3);
        AboutPageBtn->setObjectName("AboutPageBtn");

        verticalLayout_5->addWidget(AboutPageBtn);

        stackedWidget->addWidget(IndexPage);
        ReturnPage = new QWidget();
        ReturnPage->setObjectName("ReturnPage");
        ReturnBackBtn_2 = new QPushButton(ReturnPage);
        ReturnBackBtn_2->setObjectName("ReturnBackBtn_2");
        ReturnBackBtn_2->setGeometry(QRect(10, 30, 41, 29));
        layoutWidget_5 = new QWidget(ReturnPage);
        layoutWidget_5->setObjectName("layoutWidget_5");
        layoutWidget_5->setGeometry(QRect(10, 60, 801, 541));
        verticalLayout_10 = new QVBoxLayout(layoutWidget_5);
        verticalLayout_10->setObjectName("verticalLayout_10");
        verticalLayout_10->setContentsMargins(0, 0, 0, 0);
        IndexTitle_3 = new QLabel(layoutWidget_5);
        IndexTitle_3->setObjectName("IndexTitle_3");
        IndexTitle_3->setMaximumSize(QSize(16777215, 30));
        IndexTitle_3->setFont(font2);

        verticalLayout_10->addWidget(IndexTitle_3);

        label_16 = new QLabel(layoutWidget_5);
        label_16->setObjectName("label_16");
        label_16->setMaximumSize(QSize(16777215, 30));
        label_16->setFont(font1);

        verticalLayout_10->addWidget(label_16);

        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        searchReturnLineEdit = new QLineEdit(layoutWidget_5);
        searchReturnLineEdit->setObjectName("searchReturnLineEdit");

        horizontalLayout_9->addWidget(searchReturnLineEdit);

        pushButton_10 = new QPushButton(layoutWidget_5);
        pushButton_10->setObjectName("pushButton_10");

        horizontalLayout_9->addWidget(pushButton_10);


        verticalLayout_10->addLayout(horizontalLayout_9);

        searchReturnBtn = new QPushButton(layoutWidget_5);
        searchReturnBtn->setObjectName("searchReturnBtn");

        verticalLayout_10->addWidget(searchReturnBtn);

        label_17 = new QLabel(layoutWidget_5);
        label_17->setObjectName("label_17");
        label_17->setMaximumSize(QSize(16777215, 30));
        label_17->setFont(font1);

        verticalLayout_10->addWidget(label_17);

        ReturnTableWidget = new QTableWidget(layoutWidget_5);
        if (ReturnTableWidget->columnCount() < 4)
            ReturnTableWidget->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem76 = new QTableWidgetItem();
        ReturnTableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem76);
        QTableWidgetItem *__qtablewidgetitem77 = new QTableWidgetItem();
        ReturnTableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem77);
        QTableWidgetItem *__qtablewidgetitem78 = new QTableWidgetItem();
        ReturnTableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem78);
        QTableWidgetItem *__qtablewidgetitem79 = new QTableWidgetItem();
        ReturnTableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem79);
        if (ReturnTableWidget->rowCount() < 6)
            ReturnTableWidget->setRowCount(6);
        QTableWidgetItem *__qtablewidgetitem80 = new QTableWidgetItem();
        ReturnTableWidget->setItem(0, 0, __qtablewidgetitem80);
        QTableWidgetItem *__qtablewidgetitem81 = new QTableWidgetItem();
        ReturnTableWidget->setItem(0, 1, __qtablewidgetitem81);
        QTableWidgetItem *__qtablewidgetitem82 = new QTableWidgetItem();
        ReturnTableWidget->setItem(0, 2, __qtablewidgetitem82);
        QTableWidgetItem *__qtablewidgetitem83 = new QTableWidgetItem();
        ReturnTableWidget->setItem(0, 3, __qtablewidgetitem83);
        QTableWidgetItem *__qtablewidgetitem84 = new QTableWidgetItem();
        ReturnTableWidget->setItem(1, 0, __qtablewidgetitem84);
        QTableWidgetItem *__qtablewidgetitem85 = new QTableWidgetItem();
        ReturnTableWidget->setItem(1, 1, __qtablewidgetitem85);
        QTableWidgetItem *__qtablewidgetitem86 = new QTableWidgetItem();
        ReturnTableWidget->setItem(1, 2, __qtablewidgetitem86);
        QTableWidgetItem *__qtablewidgetitem87 = new QTableWidgetItem();
        ReturnTableWidget->setItem(1, 3, __qtablewidgetitem87);
        QTableWidgetItem *__qtablewidgetitem88 = new QTableWidgetItem();
        ReturnTableWidget->setItem(2, 0, __qtablewidgetitem88);
        QTableWidgetItem *__qtablewidgetitem89 = new QTableWidgetItem();
        ReturnTableWidget->setItem(2, 1, __qtablewidgetitem89);
        QTableWidgetItem *__qtablewidgetitem90 = new QTableWidgetItem();
        ReturnTableWidget->setItem(2, 2, __qtablewidgetitem90);
        QTableWidgetItem *__qtablewidgetitem91 = new QTableWidgetItem();
        ReturnTableWidget->setItem(2, 3, __qtablewidgetitem91);
        QTableWidgetItem *__qtablewidgetitem92 = new QTableWidgetItem();
        ReturnTableWidget->setItem(3, 0, __qtablewidgetitem92);
        QTableWidgetItem *__qtablewidgetitem93 = new QTableWidgetItem();
        ReturnTableWidget->setItem(3, 1, __qtablewidgetitem93);
        QTableWidgetItem *__qtablewidgetitem94 = new QTableWidgetItem();
        ReturnTableWidget->setItem(3, 2, __qtablewidgetitem94);
        QTableWidgetItem *__qtablewidgetitem95 = new QTableWidgetItem();
        ReturnTableWidget->setItem(3, 3, __qtablewidgetitem95);
        QTableWidgetItem *__qtablewidgetitem96 = new QTableWidgetItem();
        ReturnTableWidget->setItem(4, 0, __qtablewidgetitem96);
        QTableWidgetItem *__qtablewidgetitem97 = new QTableWidgetItem();
        ReturnTableWidget->setItem(4, 1, __qtablewidgetitem97);
        QTableWidgetItem *__qtablewidgetitem98 = new QTableWidgetItem();
        ReturnTableWidget->setItem(4, 2, __qtablewidgetitem98);
        QTableWidgetItem *__qtablewidgetitem99 = new QTableWidgetItem();
        ReturnTableWidget->setItem(4, 3, __qtablewidgetitem99);
        QTableWidgetItem *__qtablewidgetitem100 = new QTableWidgetItem();
        ReturnTableWidget->setItem(5, 0, __qtablewidgetitem100);
        QTableWidgetItem *__qtablewidgetitem101 = new QTableWidgetItem();
        ReturnTableWidget->setItem(5, 1, __qtablewidgetitem101);
        QTableWidgetItem *__qtablewidgetitem102 = new QTableWidgetItem();
        ReturnTableWidget->setItem(5, 2, __qtablewidgetitem102);
        QTableWidgetItem *__qtablewidgetitem103 = new QTableWidgetItem();
        ReturnTableWidget->setItem(5, 3, __qtablewidgetitem103);
        ReturnTableWidget->setObjectName("ReturnTableWidget");
        ReturnTableWidget->setMaximumSize(QSize(16777215, 200));
        ReturnTableWidget->setAutoFillBackground(false);
        ReturnTableWidget->setStyleSheet(QString::fromUtf8(""));
        ReturnTableWidget->setEditTriggers(QAbstractItemView::EditTrigger::AllEditTriggers);
        ReturnTableWidget->setDragEnabled(true);
        ReturnTableWidget->setAlternatingRowColors(true);
        ReturnTableWidget->setSelectionMode(QAbstractItemView::SelectionMode::MultiSelection);
        ReturnTableWidget->setGridStyle(Qt::PenStyle::DashLine);
        ReturnTableWidget->setSortingEnabled(true);
        ReturnTableWidget->setRowCount(6);
        ReturnTableWidget->setColumnCount(4);
        ReturnTableWidget->horizontalHeader()->setCascadingSectionResizes(true);
        ReturnTableWidget->horizontalHeader()->setMinimumSectionSize(40);
        ReturnTableWidget->horizontalHeader()->setDefaultSectionSize(192);
        ReturnTableWidget->horizontalHeader()->setStretchLastSection(false);
        ReturnTableWidget->verticalHeader()->setCascadingSectionResizes(false);

        verticalLayout_10->addWidget(ReturnTableWidget);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        deleteReturnRowBtn = new QPushButton(layoutWidget_5);
        deleteReturnRowBtn->setObjectName("deleteReturnRowBtn");

        horizontalLayout_10->addWidget(deleteReturnRowBtn);

        addReturnRowBtn = new QPushButton(layoutWidget_5);
        addReturnRowBtn->setObjectName("addReturnRowBtn");

        horizontalLayout_10->addWidget(addReturnRowBtn);

        editReturnRowBtn = new QPushButton(layoutWidget_5);
        editReturnRowBtn->setObjectName("editReturnRowBtn");

        horizontalLayout_10->addWidget(editReturnRowBtn);


        verticalLayout_10->addLayout(horizontalLayout_10);

        stackedWidget->addWidget(ReturnPage);
        IssuePage = new QWidget();
        IssuePage->setObjectName("IssuePage");
        IssueBackBtn_3 = new QPushButton(IssuePage);
        IssueBackBtn_3->setObjectName("IssueBackBtn_3");
        IssueBackBtn_3->setGeometry(QRect(10, 20, 41, 29));
        layoutWidget_4 = new QWidget(IssuePage);
        layoutWidget_4->setObjectName("layoutWidget_4");
        layoutWidget_4->setGeometry(QRect(10, 60, 801, 541));
        verticalLayout_9 = new QVBoxLayout(layoutWidget_4);
        verticalLayout_9->setObjectName("verticalLayout_9");
        verticalLayout_9->setContentsMargins(0, 0, 0, 0);
        IndexTitle_2 = new QLabel(layoutWidget_4);
        IndexTitle_2->setObjectName("IndexTitle_2");
        IndexTitle_2->setMaximumSize(QSize(16777215, 30));
        IndexTitle_2->setFont(font2);

        verticalLayout_9->addWidget(IndexTitle_2);

        label_15 = new QLabel(layoutWidget_4);
        label_15->setObjectName("label_15");
        label_15->setMaximumSize(QSize(16777215, 30));
        label_15->setFont(font1);

        verticalLayout_9->addWidget(label_15);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        searchIssueLineEdit = new QLineEdit(layoutWidget_4);
        searchIssueLineEdit->setObjectName("searchIssueLineEdit");

        horizontalLayout_7->addWidget(searchIssueLineEdit);

        pushButton_9 = new QPushButton(layoutWidget_4);
        pushButton_9->setObjectName("pushButton_9");

        horizontalLayout_7->addWidget(pushButton_9);


        verticalLayout_9->addLayout(horizontalLayout_7);

        searchIssueBtn = new QPushButton(layoutWidget_4);
        searchIssueBtn->setObjectName("searchIssueBtn");

        verticalLayout_9->addWidget(searchIssueBtn);

        label_4 = new QLabel(layoutWidget_4);
        label_4->setObjectName("label_4");
        label_4->setMaximumSize(QSize(16777215, 30));
        label_4->setFont(font1);

        verticalLayout_9->addWidget(label_4);

        IssueTableWidget = new QTableWidget(layoutWidget_4);
        if (IssueTableWidget->columnCount() < 4)
            IssueTableWidget->setColumnCount(4);
        QTableWidgetItem *__qtablewidgetitem104 = new QTableWidgetItem();
        IssueTableWidget->setHorizontalHeaderItem(0, __qtablewidgetitem104);
        QTableWidgetItem *__qtablewidgetitem105 = new QTableWidgetItem();
        IssueTableWidget->setHorizontalHeaderItem(1, __qtablewidgetitem105);
        QTableWidgetItem *__qtablewidgetitem106 = new QTableWidgetItem();
        IssueTableWidget->setHorizontalHeaderItem(2, __qtablewidgetitem106);
        QTableWidgetItem *__qtablewidgetitem107 = new QTableWidgetItem();
        IssueTableWidget->setHorizontalHeaderItem(3, __qtablewidgetitem107);
        if (IssueTableWidget->rowCount() < 6)
            IssueTableWidget->setRowCount(6);
        QTableWidgetItem *__qtablewidgetitem108 = new QTableWidgetItem();
        IssueTableWidget->setItem(0, 0, __qtablewidgetitem108);
        QTableWidgetItem *__qtablewidgetitem109 = new QTableWidgetItem();
        IssueTableWidget->setItem(0, 1, __qtablewidgetitem109);
        QTableWidgetItem *__qtablewidgetitem110 = new QTableWidgetItem();
        IssueTableWidget->setItem(0, 2, __qtablewidgetitem110);
        QTableWidgetItem *__qtablewidgetitem111 = new QTableWidgetItem();
        IssueTableWidget->setItem(0, 3, __qtablewidgetitem111);
        QTableWidgetItem *__qtablewidgetitem112 = new QTableWidgetItem();
        IssueTableWidget->setItem(1, 0, __qtablewidgetitem112);
        QTableWidgetItem *__qtablewidgetitem113 = new QTableWidgetItem();
        IssueTableWidget->setItem(1, 1, __qtablewidgetitem113);
        QTableWidgetItem *__qtablewidgetitem114 = new QTableWidgetItem();
        IssueTableWidget->setItem(1, 2, __qtablewidgetitem114);
        QTableWidgetItem *__qtablewidgetitem115 = new QTableWidgetItem();
        IssueTableWidget->setItem(1, 3, __qtablewidgetitem115);
        QTableWidgetItem *__qtablewidgetitem116 = new QTableWidgetItem();
        IssueTableWidget->setItem(2, 0, __qtablewidgetitem116);
        QTableWidgetItem *__qtablewidgetitem117 = new QTableWidgetItem();
        IssueTableWidget->setItem(2, 1, __qtablewidgetitem117);
        QTableWidgetItem *__qtablewidgetitem118 = new QTableWidgetItem();
        IssueTableWidget->setItem(2, 2, __qtablewidgetitem118);
        QTableWidgetItem *__qtablewidgetitem119 = new QTableWidgetItem();
        IssueTableWidget->setItem(2, 3, __qtablewidgetitem119);
        QTableWidgetItem *__qtablewidgetitem120 = new QTableWidgetItem();
        IssueTableWidget->setItem(3, 0, __qtablewidgetitem120);
        QTableWidgetItem *__qtablewidgetitem121 = new QTableWidgetItem();
        IssueTableWidget->setItem(3, 1, __qtablewidgetitem121);
        QTableWidgetItem *__qtablewidgetitem122 = new QTableWidgetItem();
        IssueTableWidget->setItem(3, 2, __qtablewidgetitem122);
        QTableWidgetItem *__qtablewidgetitem123 = new QTableWidgetItem();
        IssueTableWidget->setItem(3, 3, __qtablewidgetitem123);
        QTableWidgetItem *__qtablewidgetitem124 = new QTableWidgetItem();
        IssueTableWidget->setItem(4, 0, __qtablewidgetitem124);
        QTableWidgetItem *__qtablewidgetitem125 = new QTableWidgetItem();
        IssueTableWidget->setItem(4, 1, __qtablewidgetitem125);
        QTableWidgetItem *__qtablewidgetitem126 = new QTableWidgetItem();
        IssueTableWidget->setItem(4, 2, __qtablewidgetitem126);
        QTableWidgetItem *__qtablewidgetitem127 = new QTableWidgetItem();
        IssueTableWidget->setItem(4, 3, __qtablewidgetitem127);
        QTableWidgetItem *__qtablewidgetitem128 = new QTableWidgetItem();
        IssueTableWidget->setItem(5, 0, __qtablewidgetitem128);
        QTableWidgetItem *__qtablewidgetitem129 = new QTableWidgetItem();
        IssueTableWidget->setItem(5, 1, __qtablewidgetitem129);
        QTableWidgetItem *__qtablewidgetitem130 = new QTableWidgetItem();
        IssueTableWidget->setItem(5, 2, __qtablewidgetitem130);
        QTableWidgetItem *__qtablewidgetitem131 = new QTableWidgetItem();
        IssueTableWidget->setItem(5, 3, __qtablewidgetitem131);
        IssueTableWidget->setObjectName("IssueTableWidget");
        IssueTableWidget->setMaximumSize(QSize(16777215, 200));
        IssueTableWidget->setAutoFillBackground(false);
        IssueTableWidget->setStyleSheet(QString::fromUtf8(""));
        IssueTableWidget->setEditTriggers(QAbstractItemView::EditTrigger::AllEditTriggers);
        IssueTableWidget->setDragEnabled(true);
        IssueTableWidget->setAlternatingRowColors(true);
        IssueTableWidget->setSelectionMode(QAbstractItemView::SelectionMode::MultiSelection);
        IssueTableWidget->setGridStyle(Qt::PenStyle::DashLine);
        IssueTableWidget->setSortingEnabled(true);
        IssueTableWidget->setRowCount(6);
        IssueTableWidget->setColumnCount(4);
        IssueTableWidget->horizontalHeader()->setCascadingSectionResizes(true);
        IssueTableWidget->horizontalHeader()->setMinimumSectionSize(40);
        IssueTableWidget->horizontalHeader()->setDefaultSectionSize(192);
        IssueTableWidget->horizontalHeader()->setStretchLastSection(false);
        IssueTableWidget->verticalHeader()->setCascadingSectionResizes(false);

        verticalLayout_9->addWidget(IssueTableWidget);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        deleteIssueRowBtn = new QPushButton(layoutWidget_4);
        deleteIssueRowBtn->setObjectName("deleteIssueRowBtn");

        horizontalLayout_8->addWidget(deleteIssueRowBtn);

        addIssueRowBtn = new QPushButton(layoutWidget_4);
        addIssueRowBtn->setObjectName("addIssueRowBtn");

        horizontalLayout_8->addWidget(addIssueRowBtn);

        editIssueRowBtn = new QPushButton(layoutWidget_4);
        editIssueRowBtn->setObjectName("editIssueRowBtn");

        horizontalLayout_8->addWidget(editIssueRowBtn);


        verticalLayout_9->addLayout(horizontalLayout_8);

        stackedWidget->addWidget(IssuePage);
        AboutPage = new QWidget();
        AboutPage->setObjectName("AboutPage");
        layoutWidget_2 = new QWidget(AboutPage);
        layoutWidget_2->setObjectName("layoutWidget_2");
        layoutWidget_2->setGeometry(QRect(100, 60, 851, 172));
        verticalLayout_6 = new QVBoxLayout(layoutWidget_2);
        verticalLayout_6->setObjectName("verticalLayout_6");
        verticalLayout_6->setContentsMargins(0, 0, 0, 0);
        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        label_12 = new QLabel(layoutWidget_2);
        label_12->setObjectName("label_12");
        QFont font3;
        font3.setBold(true);
        label_12->setFont(font3);

        verticalLayout_7->addWidget(label_12);

        label_13 = new QLabel(layoutWidget_2);
        label_13->setObjectName("label_13");

        verticalLayout_7->addWidget(label_13);


        verticalLayout_6->addLayout(verticalLayout_7);

        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_10 = new QLabel(layoutWidget_2);
        label_10->setObjectName("label_10");

        gridLayout->addWidget(label_10, 2, 1, 1, 1);

        label_9 = new QLabel(layoutWidget_2);
        label_9->setObjectName("label_9");

        gridLayout->addWidget(label_9, 4, 0, 1, 1);

        label_7 = new QLabel(layoutWidget_2);
        label_7->setObjectName("label_7");

        gridLayout->addWidget(label_7, 2, 0, 1, 1);

        label_11 = new QLabel(layoutWidget_2);
        label_11->setObjectName("label_11");

        gridLayout->addWidget(label_11, 3, 1, 1, 1);

        label_8 = new QLabel(layoutWidget_2);
        label_8->setObjectName("label_8");

        gridLayout->addWidget(label_8, 3, 0, 1, 1);

        label_6 = new QLabel(layoutWidget_2);
        label_6->setObjectName("label_6");
        label_6->setFont(font3);

        gridLayout->addWidget(label_6, 1, 0, 1, 1);


        verticalLayout_6->addLayout(gridLayout);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName("verticalLayout_8");

        horizontalLayout_5->addLayout(verticalLayout_8);


        verticalLayout_6->addLayout(horizontalLayout_5);

        AboutBackBtn = new QPushButton(AboutPage);
        AboutBackBtn->setObjectName("AboutBackBtn");
        AboutBackBtn->setGeometry(QRect(100, 30, 41, 29));
        stackedWidget->addWidget(AboutPage);

        verticalLayout_4->addWidget(stackedWidget);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 839, 25));
        menuLibrary_Management_Sys = new QMenu(menubar);
        menuLibrary_Management_Sys->setObjectName("menuLibrary_Management_Sys");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);
#if QT_CONFIG(shortcut)
        UserNameLabel->setBuddy(UserNameInput);
        PasswordLabel->setBuddy(PasswordInput);
        label_5->setBuddy(searchLineEdit);
        label_3->setBuddy(IssuePageBtn);
        label_16->setBuddy(searchLineEdit);
        label_15->setBuddy(searchLineEdit);
#endif // QT_CONFIG(shortcut)

        menubar->addAction(menuLibrary_Management_Sys->menuAction());

        retranslateUi(MainWindow);
        QObject::connect(pushButton_8, &QPushButton::clicked, searchLineEdit, qOverload<>(&QLineEdit::clear));
        QObject::connect(pushButton_9, &QPushButton::clicked, searchIssueLineEdit, qOverload<>(&QLineEdit::clear));
        QObject::connect(pushButton_10, &QPushButton::clicked, searchReturnLineEdit, qOverload<>(&QLineEdit::clear));

        stackedWidget->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        LmsLoginLabel->setText(QCoreApplication::translate("MainWindow", "Library management System (LMS) Login:", nullptr));
        UserNameLabel->setText(QCoreApplication::translate("MainWindow", "UserName:", nullptr));
        PasswordLabel->setText(QCoreApplication::translate("MainWindow", "Password:", nullptr));
        CancelBtn->setText(QCoreApplication::translate("MainWindow", "Cancel", nullptr));
        LoginBtn->setText(QCoreApplication::translate("MainWindow", "Login", nullptr));
        IndexTitle->setText(QCoreApplication::translate("MainWindow", "Index", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "Book Code:", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "Clear", nullptr));
        searchBtn->setText(QCoreApplication::translate("MainWindow", "Search", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Books Details:", nullptr));
        QTableWidgetItem *___qtablewidgetitem = bookTableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem->setText(QCoreApplication::translate("MainWindow", "Book Code", nullptr));
        QTableWidgetItem *___qtablewidgetitem1 = bookTableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem1->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem2 = bookTableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem2->setText(QCoreApplication::translate("MainWindow", "Section", nullptr));
        QTableWidgetItem *___qtablewidgetitem3 = bookTableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem3->setText(QCoreApplication::translate("MainWindow", "Entry Date", nullptr));

        const bool __sortingEnabled = bookTableWidget->isSortingEnabled();
        bookTableWidget->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem4 = bookTableWidget->item(0, 0);
        ___qtablewidgetitem4->setText(QCoreApplication::translate("MainWindow", "0994", nullptr));
        QTableWidgetItem *___qtablewidgetitem5 = bookTableWidget->item(0, 1);
        ___qtablewidgetitem5->setText(QCoreApplication::translate("MainWindow", "Revive Your Heart", nullptr));
        QTableWidgetItem *___qtablewidgetitem6 = bookTableWidget->item(0, 2);
        ___qtablewidgetitem6->setText(QCoreApplication::translate("MainWindow", "Theology", nullptr));
        QTableWidgetItem *___qtablewidgetitem7 = bookTableWidget->item(0, 3);
        ___qtablewidgetitem7->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem8 = bookTableWidget->item(1, 0);
        ___qtablewidgetitem8->setText(QCoreApplication::translate("MainWindow", "0995", nullptr));
        QTableWidgetItem *___qtablewidgetitem9 = bookTableWidget->item(1, 1);
        ___qtablewidgetitem9->setText(QCoreApplication::translate("MainWindow", "Divine Reality", nullptr));
        QTableWidgetItem *___qtablewidgetitem10 = bookTableWidget->item(1, 2);
        ___qtablewidgetitem10->setText(QCoreApplication::translate("MainWindow", "Theology", nullptr));
        QTableWidgetItem *___qtablewidgetitem11 = bookTableWidget->item(1, 3);
        ___qtablewidgetitem11->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem12 = bookTableWidget->item(2, 0);
        ___qtablewidgetitem12->setText(QCoreApplication::translate("MainWindow", "0996", nullptr));
        QTableWidgetItem *___qtablewidgetitem13 = bookTableWidget->item(2, 1);
        ___qtablewidgetitem13->setText(QCoreApplication::translate("MainWindow", "Angles In Your Presence", nullptr));
        QTableWidgetItem *___qtablewidgetitem14 = bookTableWidget->item(2, 2);
        ___qtablewidgetitem14->setText(QCoreApplication::translate("MainWindow", "Theology", nullptr));
        QTableWidgetItem *___qtablewidgetitem15 = bookTableWidget->item(2, 3);
        ___qtablewidgetitem15->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem16 = bookTableWidget->item(3, 0);
        ___qtablewidgetitem16->setText(QCoreApplication::translate("MainWindow", "0997", nullptr));
        QTableWidgetItem *___qtablewidgetitem17 = bookTableWidget->item(3, 1);
        ___qtablewidgetitem17->setText(QCoreApplication::translate("MainWindow", "Meeting Muhammad", nullptr));
        QTableWidgetItem *___qtablewidgetitem18 = bookTableWidget->item(3, 2);
        ___qtablewidgetitem18->setText(QCoreApplication::translate("MainWindow", "Theology", nullptr));
        QTableWidgetItem *___qtablewidgetitem19 = bookTableWidget->item(3, 3);
        ___qtablewidgetitem19->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem20 = bookTableWidget->item(4, 0);
        ___qtablewidgetitem20->setText(QCoreApplication::translate("MainWindow", "0998", nullptr));
        QTableWidgetItem *___qtablewidgetitem21 = bookTableWidget->item(4, 1);
        ___qtablewidgetitem21->setText(QCoreApplication::translate("MainWindow", "Dream Intensive", nullptr));
        QTableWidgetItem *___qtablewidgetitem22 = bookTableWidget->item(4, 2);
        ___qtablewidgetitem22->setText(QCoreApplication::translate("MainWindow", "Literature", nullptr));
        QTableWidgetItem *___qtablewidgetitem23 = bookTableWidget->item(4, 3);
        ___qtablewidgetitem23->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem24 = bookTableWidget->item(5, 0);
        ___qtablewidgetitem24->setText(QCoreApplication::translate("MainWindow", "0999", nullptr));
        QTableWidgetItem *___qtablewidgetitem25 = bookTableWidget->item(5, 1);
        ___qtablewidgetitem25->setText(QCoreApplication::translate("MainWindow", "Dark Psychology", nullptr));
        QTableWidgetItem *___qtablewidgetitem26 = bookTableWidget->item(5, 2);
        ___qtablewidgetitem26->setText(QCoreApplication::translate("MainWindow", "Sciences", nullptr));
        QTableWidgetItem *___qtablewidgetitem27 = bookTableWidget->item(5, 3);
        ___qtablewidgetitem27->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem28 = bookTableWidget->item(6, 0);
        ___qtablewidgetitem28->setText(QCoreApplication::translate("MainWindow", "1111", nullptr));
        QTableWidgetItem *___qtablewidgetitem29 = bookTableWidget->item(6, 1);
        ___qtablewidgetitem29->setText(QCoreApplication::translate("MainWindow", "Neurology", nullptr));
        QTableWidgetItem *___qtablewidgetitem30 = bookTableWidget->item(6, 2);
        ___qtablewidgetitem30->setText(QCoreApplication::translate("MainWindow", "Sciences", nullptr));
        QTableWidgetItem *___qtablewidgetitem31 = bookTableWidget->item(6, 3);
        ___qtablewidgetitem31->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem32 = bookTableWidget->item(7, 0);
        ___qtablewidgetitem32->setText(QCoreApplication::translate("MainWindow", "1112", nullptr));
        QTableWidgetItem *___qtablewidgetitem33 = bookTableWidget->item(7, 1);
        ___qtablewidgetitem33->setText(QCoreApplication::translate("MainWindow", "Of Little Infinites", nullptr));
        QTableWidgetItem *___qtablewidgetitem34 = bookTableWidget->item(7, 2);
        ___qtablewidgetitem34->setText(QCoreApplication::translate("MainWindow", "Sciences", nullptr));
        QTableWidgetItem *___qtablewidgetitem35 = bookTableWidget->item(7, 3);
        ___qtablewidgetitem35->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem36 = bookTableWidget->item(8, 0);
        ___qtablewidgetitem36->setText(QCoreApplication::translate("MainWindow", "1113", nullptr));
        QTableWidgetItem *___qtablewidgetitem37 = bookTableWidget->item(8, 1);
        ___qtablewidgetitem37->setText(QCoreApplication::translate("MainWindow", "Treasure Island", nullptr));
        QTableWidgetItem *___qtablewidgetitem38 = bookTableWidget->item(8, 2);
        ___qtablewidgetitem38->setText(QCoreApplication::translate("MainWindow", "Literature", nullptr));
        QTableWidgetItem *___qtablewidgetitem39 = bookTableWidget->item(8, 3);
        ___qtablewidgetitem39->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem40 = bookTableWidget->item(9, 0);
        ___qtablewidgetitem40->setText(QCoreApplication::translate("MainWindow", "1114", nullptr));
        QTableWidgetItem *___qtablewidgetitem41 = bookTableWidget->item(9, 1);
        ___qtablewidgetitem41->setText(QCoreApplication::translate("MainWindow", "Oliver Twist", nullptr));
        QTableWidgetItem *___qtablewidgetitem42 = bookTableWidget->item(9, 2);
        ___qtablewidgetitem42->setText(QCoreApplication::translate("MainWindow", "Literature", nullptr));
        QTableWidgetItem *___qtablewidgetitem43 = bookTableWidget->item(9, 3);
        ___qtablewidgetitem43->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem44 = bookTableWidget->item(10, 0);
        ___qtablewidgetitem44->setText(QCoreApplication::translate("MainWindow", "1115", nullptr));
        QTableWidgetItem *___qtablewidgetitem45 = bookTableWidget->item(10, 1);
        ___qtablewidgetitem45->setText(QCoreApplication::translate("MainWindow", "7 at 1 Blow", nullptr));
        QTableWidgetItem *___qtablewidgetitem46 = bookTableWidget->item(10, 2);
        ___qtablewidgetitem46->setText(QCoreApplication::translate("MainWindow", "Literature", nullptr));
        QTableWidgetItem *___qtablewidgetitem47 = bookTableWidget->item(10, 3);
        ___qtablewidgetitem47->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem48 = bookTableWidget->item(11, 0);
        ___qtablewidgetitem48->setText(QCoreApplication::translate("MainWindow", "1116", nullptr));
        QTableWidgetItem *___qtablewidgetitem49 = bookTableWidget->item(11, 1);
        ___qtablewidgetitem49->setText(QCoreApplication::translate("MainWindow", "Moby Dick", nullptr));
        QTableWidgetItem *___qtablewidgetitem50 = bookTableWidget->item(11, 2);
        ___qtablewidgetitem50->setText(QCoreApplication::translate("MainWindow", "Literature", nullptr));
        QTableWidgetItem *___qtablewidgetitem51 = bookTableWidget->item(11, 3);
        ___qtablewidgetitem51->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem52 = bookTableWidget->item(12, 0);
        ___qtablewidgetitem52->setText(QCoreApplication::translate("MainWindow", "1117", nullptr));
        QTableWidgetItem *___qtablewidgetitem53 = bookTableWidget->item(12, 1);
        ___qtablewidgetitem53->setText(QCoreApplication::translate("MainWindow", "Kidnapped", nullptr));
        QTableWidgetItem *___qtablewidgetitem54 = bookTableWidget->item(12, 2);
        ___qtablewidgetitem54->setText(QCoreApplication::translate("MainWindow", "Literature", nullptr));
        QTableWidgetItem *___qtablewidgetitem55 = bookTableWidget->item(12, 3);
        ___qtablewidgetitem55->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem56 = bookTableWidget->item(13, 0);
        ___qtablewidgetitem56->setText(QCoreApplication::translate("MainWindow", "1118", nullptr));
        QTableWidgetItem *___qtablewidgetitem57 = bookTableWidget->item(13, 1);
        ___qtablewidgetitem57->setText(QCoreApplication::translate("MainWindow", "Saladin", nullptr));
        QTableWidgetItem *___qtablewidgetitem58 = bookTableWidget->item(13, 2);
        ___qtablewidgetitem58->setText(QCoreApplication::translate("MainWindow", "History", nullptr));
        QTableWidgetItem *___qtablewidgetitem59 = bookTableWidget->item(13, 3);
        ___qtablewidgetitem59->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem60 = bookTableWidget->item(14, 0);
        ___qtablewidgetitem60->setText(QCoreApplication::translate("MainWindow", "1119", nullptr));
        QTableWidgetItem *___qtablewidgetitem61 = bookTableWidget->item(14, 1);
        ___qtablewidgetitem61->setText(QCoreApplication::translate("MainWindow", "Osama bin ladin", nullptr));
        QTableWidgetItem *___qtablewidgetitem62 = bookTableWidget->item(14, 2);
        ___qtablewidgetitem62->setText(QCoreApplication::translate("MainWindow", "History", nullptr));
        QTableWidgetItem *___qtablewidgetitem63 = bookTableWidget->item(14, 3);
        ___qtablewidgetitem63->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem64 = bookTableWidget->item(15, 0);
        ___qtablewidgetitem64->setText(QCoreApplication::translate("MainWindow", "1120", nullptr));
        QTableWidgetItem *___qtablewidgetitem65 = bookTableWidget->item(15, 1);
        ___qtablewidgetitem65->setText(QCoreApplication::translate("MainWindow", "Arabs and jews", nullptr));
        QTableWidgetItem *___qtablewidgetitem66 = bookTableWidget->item(15, 2);
        ___qtablewidgetitem66->setText(QCoreApplication::translate("MainWindow", "History", nullptr));
        QTableWidgetItem *___qtablewidgetitem67 = bookTableWidget->item(15, 3);
        ___qtablewidgetitem67->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem68 = bookTableWidget->item(16, 0);
        ___qtablewidgetitem68->setText(QCoreApplication::translate("MainWindow", "1121", nullptr));
        QTableWidgetItem *___qtablewidgetitem69 = bookTableWidget->item(16, 1);
        ___qtablewidgetitem69->setText(QCoreApplication::translate("MainWindow", "Nakba 1947", nullptr));
        QTableWidgetItem *___qtablewidgetitem70 = bookTableWidget->item(16, 2);
        ___qtablewidgetitem70->setText(QCoreApplication::translate("MainWindow", "History", nullptr));
        QTableWidgetItem *___qtablewidgetitem71 = bookTableWidget->item(16, 3);
        ___qtablewidgetitem71->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem72 = bookTableWidget->item(17, 0);
        ___qtablewidgetitem72->setText(QCoreApplication::translate("MainWindow", "1122", nullptr));
        QTableWidgetItem *___qtablewidgetitem73 = bookTableWidget->item(17, 1);
        ___qtablewidgetitem73->setText(QCoreApplication::translate("MainWindow", "The Crusades", nullptr));
        QTableWidgetItem *___qtablewidgetitem74 = bookTableWidget->item(17, 2);
        ___qtablewidgetitem74->setText(QCoreApplication::translate("MainWindow", "History", nullptr));
        QTableWidgetItem *___qtablewidgetitem75 = bookTableWidget->item(17, 3);
        ___qtablewidgetitem75->setText(QCoreApplication::translate("MainWindow", "12-03-2024", nullptr));
        bookTableWidget->setSortingEnabled(__sortingEnabled);

        deleteRowBtn->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        addRowBtn->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        editRowBtn->setText(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "Issue/Return:", nullptr));
        IssuePageBtn->setText(QCoreApplication::translate("MainWindow", "Issue a book", nullptr));
        ReturnPageBtn->setText(QCoreApplication::translate("MainWindow", "Return a book", nullptr));
        label_14->setText(QCoreApplication::translate("MainWindow", "About:", nullptr));
        AboutPageBtn->setText(QCoreApplication::translate("MainWindow", "About Page", nullptr));
        ReturnBackBtn_2->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        IndexTitle_3->setText(QCoreApplication::translate("MainWindow", "Return Page", nullptr));
        label_16->setText(QCoreApplication::translate("MainWindow", "Book Code:", nullptr));
        pushButton_10->setText(QCoreApplication::translate("MainWindow", "Clear", nullptr));
        searchReturnBtn->setText(QCoreApplication::translate("MainWindow", "Search", nullptr));
        label_17->setText(QCoreApplication::translate("MainWindow", "Books Details:", nullptr));
        QTableWidgetItem *___qtablewidgetitem76 = ReturnTableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem76->setText(QCoreApplication::translate("MainWindow", "Book Code", nullptr));
        QTableWidgetItem *___qtablewidgetitem77 = ReturnTableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem77->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem78 = ReturnTableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem78->setText(QCoreApplication::translate("MainWindow", "RollNo", nullptr));
        QTableWidgetItem *___qtablewidgetitem79 = ReturnTableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem79->setText(QCoreApplication::translate("MainWindow", "Return Date", nullptr));

        const bool __sortingEnabled1 = ReturnTableWidget->isSortingEnabled();
        ReturnTableWidget->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem80 = ReturnTableWidget->item(0, 0);
        ___qtablewidgetitem80->setText(QCoreApplication::translate("MainWindow", "1111", nullptr));
        QTableWidgetItem *___qtablewidgetitem81 = ReturnTableWidget->item(0, 1);
        ___qtablewidgetitem81->setText(QCoreApplication::translate("MainWindow", "Emotional Intelligence", nullptr));
        QTableWidgetItem *___qtablewidgetitem82 = ReturnTableWidget->item(0, 2);
        ___qtablewidgetitem82->setText(QCoreApplication::translate("MainWindow", "F2024AI007", nullptr));
        QTableWidgetItem *___qtablewidgetitem83 = ReturnTableWidget->item(0, 3);
        ___qtablewidgetitem83->setText(QCoreApplication::translate("MainWindow", "12-12-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem84 = ReturnTableWidget->item(1, 0);
        ___qtablewidgetitem84->setText(QCoreApplication::translate("MainWindow", "1112", nullptr));
        QTableWidgetItem *___qtablewidgetitem85 = ReturnTableWidget->item(1, 1);
        ___qtablewidgetitem85->setText(QCoreApplication::translate("MainWindow", "Predictably Irrational", nullptr));
        QTableWidgetItem *___qtablewidgetitem86 = ReturnTableWidget->item(1, 2);
        ___qtablewidgetitem86->setText(QCoreApplication::translate("MainWindow", "F2024AI004", nullptr));
        QTableWidgetItem *___qtablewidgetitem87 = ReturnTableWidget->item(1, 3);
        ___qtablewidgetitem87->setText(QCoreApplication::translate("MainWindow", "14-12-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem88 = ReturnTableWidget->item(2, 0);
        ___qtablewidgetitem88->setText(QCoreApplication::translate("MainWindow", "1113", nullptr));
        QTableWidgetItem *___qtablewidgetitem89 = ReturnTableWidget->item(2, 1);
        ___qtablewidgetitem89->setText(QCoreApplication::translate("MainWindow", "Brain Rules", nullptr));
        QTableWidgetItem *___qtablewidgetitem90 = ReturnTableWidget->item(2, 2);
        ___qtablewidgetitem90->setText(QCoreApplication::translate("MainWindow", "F2024AI020", nullptr));
        QTableWidgetItem *___qtablewidgetitem91 = ReturnTableWidget->item(2, 3);
        ___qtablewidgetitem91->setText(QCoreApplication::translate("MainWindow", "17-12-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem92 = ReturnTableWidget->item(3, 0);
        ___qtablewidgetitem92->setText(QCoreApplication::translate("MainWindow", "1114", nullptr));
        QTableWidgetItem *___qtablewidgetitem93 = ReturnTableWidget->item(3, 1);
        ___qtablewidgetitem93->setText(QCoreApplication::translate("MainWindow", "Outliners", nullptr));
        QTableWidgetItem *___qtablewidgetitem94 = ReturnTableWidget->item(3, 2);
        ___qtablewidgetitem94->setText(QCoreApplication::translate("MainWindow", "F2024AI012", nullptr));
        QTableWidgetItem *___qtablewidgetitem95 = ReturnTableWidget->item(3, 3);
        ___qtablewidgetitem95->setText(QCoreApplication::translate("MainWindow", "01-11-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem96 = ReturnTableWidget->item(4, 0);
        ___qtablewidgetitem96->setText(QCoreApplication::translate("MainWindow", "1115", nullptr));
        QTableWidgetItem *___qtablewidgetitem97 = ReturnTableWidget->item(4, 1);
        ___qtablewidgetitem97->setText(QCoreApplication::translate("MainWindow", "The Lucifer Effect", nullptr));
        QTableWidgetItem *___qtablewidgetitem98 = ReturnTableWidget->item(4, 2);
        ___qtablewidgetitem98->setText(QCoreApplication::translate("MainWindow", "F2024AI030", nullptr));
        QTableWidgetItem *___qtablewidgetitem99 = ReturnTableWidget->item(4, 3);
        ___qtablewidgetitem99->setText(QCoreApplication::translate("MainWindow", "02-01-2025", nullptr));
        QTableWidgetItem *___qtablewidgetitem100 = ReturnTableWidget->item(5, 0);
        ___qtablewidgetitem100->setText(QCoreApplication::translate("MainWindow", "1116", nullptr));
        QTableWidgetItem *___qtablewidgetitem101 = ReturnTableWidget->item(5, 1);
        ___qtablewidgetitem101->setText(QCoreApplication::translate("MainWindow", "The Psychopath Test", nullptr));
        QTableWidgetItem *___qtablewidgetitem102 = ReturnTableWidget->item(5, 2);
        ___qtablewidgetitem102->setText(QCoreApplication::translate("MainWindow", "F2024AI007", nullptr));
        QTableWidgetItem *___qtablewidgetitem103 = ReturnTableWidget->item(5, 3);
        ___qtablewidgetitem103->setText(QCoreApplication::translate("MainWindow", "02-01-2025", nullptr));
        ReturnTableWidget->setSortingEnabled(__sortingEnabled1);

        deleteReturnRowBtn->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        addReturnRowBtn->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        editReturnRowBtn->setText(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        IssueBackBtn_3->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        IndexTitle_2->setText(QCoreApplication::translate("MainWindow", "Issue Page", nullptr));
        label_15->setText(QCoreApplication::translate("MainWindow", "Book Code:", nullptr));
        pushButton_9->setText(QCoreApplication::translate("MainWindow", "Clear", nullptr));
        searchIssueBtn->setText(QCoreApplication::translate("MainWindow", "Search", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "Books Details:", nullptr));
        QTableWidgetItem *___qtablewidgetitem104 = IssueTableWidget->horizontalHeaderItem(0);
        ___qtablewidgetitem104->setText(QCoreApplication::translate("MainWindow", "Book Code", nullptr));
        QTableWidgetItem *___qtablewidgetitem105 = IssueTableWidget->horizontalHeaderItem(1);
        ___qtablewidgetitem105->setText(QCoreApplication::translate("MainWindow", "Name", nullptr));
        QTableWidgetItem *___qtablewidgetitem106 = IssueTableWidget->horizontalHeaderItem(2);
        ___qtablewidgetitem106->setText(QCoreApplication::translate("MainWindow", "RollNo", nullptr));
        QTableWidgetItem *___qtablewidgetitem107 = IssueTableWidget->horizontalHeaderItem(3);
        ___qtablewidgetitem107->setText(QCoreApplication::translate("MainWindow", "Issue Date", nullptr));

        const bool __sortingEnabled2 = IssueTableWidget->isSortingEnabled();
        IssueTableWidget->setSortingEnabled(false);
        QTableWidgetItem *___qtablewidgetitem108 = IssueTableWidget->item(0, 0);
        ___qtablewidgetitem108->setText(QCoreApplication::translate("MainWindow", "0001", nullptr));
        QTableWidgetItem *___qtablewidgetitem109 = IssueTableWidget->item(0, 1);
        ___qtablewidgetitem109->setText(QCoreApplication::translate("MainWindow", "America's Great Game", nullptr));
        QTableWidgetItem *___qtablewidgetitem110 = IssueTableWidget->item(0, 2);
        ___qtablewidgetitem110->setText(QCoreApplication::translate("MainWindow", "F2024AI012", nullptr));
        QTableWidgetItem *___qtablewidgetitem111 = IssueTableWidget->item(0, 3);
        ___qtablewidgetitem111->setText(QCoreApplication::translate("MainWindow", "09-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem112 = IssueTableWidget->item(1, 0);
        ___qtablewidgetitem112->setText(QCoreApplication::translate("MainWindow", "0002", nullptr));
        QTableWidgetItem *___qtablewidgetitem113 = IssueTableWidget->item(1, 1);
        ___qtablewidgetitem113->setText(QCoreApplication::translate("MainWindow", "Lawrence In Arabia", nullptr));
        QTableWidgetItem *___qtablewidgetitem114 = IssueTableWidget->item(1, 2);
        ___qtablewidgetitem114->setText(QCoreApplication::translate("MainWindow", "F2024AI030", nullptr));
        QTableWidgetItem *___qtablewidgetitem115 = IssueTableWidget->item(1, 3);
        ___qtablewidgetitem115->setText(QCoreApplication::translate("MainWindow", "06-02-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem116 = IssueTableWidget->item(2, 0);
        ___qtablewidgetitem116->setText(QCoreApplication::translate("MainWindow", "0003", nullptr));
        QTableWidgetItem *___qtablewidgetitem117 = IssueTableWidget->item(2, 1);
        ___qtablewidgetitem117->setText(QCoreApplication::translate("MainWindow", "One Palestine Complete", nullptr));
        QTableWidgetItem *___qtablewidgetitem118 = IssueTableWidget->item(2, 2);
        ___qtablewidgetitem118->setText(QCoreApplication::translate("MainWindow", "F2024AI007", nullptr));
        QTableWidgetItem *___qtablewidgetitem119 = IssueTableWidget->item(2, 3);
        ___qtablewidgetitem119->setText(QCoreApplication::translate("MainWindow", "11-03-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem120 = IssueTableWidget->item(3, 0);
        ___qtablewidgetitem120->setText(QCoreApplication::translate("MainWindow", "0004", nullptr));
        QTableWidgetItem *___qtablewidgetitem121 = IssueTableWidget->item(3, 1);
        ___qtablewidgetitem121->setText(QCoreApplication::translate("MainWindow", "6 Days Of War", nullptr));
        QTableWidgetItem *___qtablewidgetitem122 = IssueTableWidget->item(3, 2);
        ___qtablewidgetitem122->setText(QCoreApplication::translate("MainWindow", "F20241I020", nullptr));
        QTableWidgetItem *___qtablewidgetitem123 = IssueTableWidget->item(3, 3);
        ___qtablewidgetitem123->setText(QCoreApplication::translate("MainWindow", "24-04-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem124 = IssueTableWidget->item(4, 0);
        ___qtablewidgetitem124->setText(QCoreApplication::translate("MainWindow", "0005", nullptr));
        QTableWidgetItem *___qtablewidgetitem125 = IssueTableWidget->item(4, 1);
        ___qtablewidgetitem125->setText(QCoreApplication::translate("MainWindow", "The Age Of Warrior", nullptr));
        QTableWidgetItem *___qtablewidgetitem126 = IssueTableWidget->item(4, 2);
        ___qtablewidgetitem126->setText(QCoreApplication::translate("MainWindow", "F2024AI004", nullptr));
        QTableWidgetItem *___qtablewidgetitem127 = IssueTableWidget->item(4, 3);
        ___qtablewidgetitem127->setText(QCoreApplication::translate("MainWindow", "11-06-2024", nullptr));
        QTableWidgetItem *___qtablewidgetitem128 = IssueTableWidget->item(5, 0);
        ___qtablewidgetitem128->setText(QCoreApplication::translate("MainWindow", "0006", nullptr));
        QTableWidgetItem *___qtablewidgetitem129 = IssueTableWidget->item(5, 1);
        ___qtablewidgetitem129->setText(QCoreApplication::translate("MainWindow", "O! Jerusalem", nullptr));
        QTableWidgetItem *___qtablewidgetitem130 = IssueTableWidget->item(5, 2);
        ___qtablewidgetitem130->setText(QCoreApplication::translate("MainWindow", "F2024AI007", nullptr));
        QTableWidgetItem *___qtablewidgetitem131 = IssueTableWidget->item(5, 3);
        ___qtablewidgetitem131->setText(QCoreApplication::translate("MainWindow", "03-06-2024", nullptr));
        IssueTableWidget->setSortingEnabled(__sortingEnabled2);

        deleteIssueRowBtn->setText(QCoreApplication::translate("MainWindow", "Delete", nullptr));
        addIssueRowBtn->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        editIssueRowBtn->setText(QCoreApplication::translate("MainWindow", "Edit", nullptr));
        label_12->setText(QCoreApplication::translate("MainWindow", "Project Submitted to:", nullptr));
        label_13->setText(QCoreApplication::translate("MainWindow", "Mam Zahra Hassan", nullptr));
        label_10->setText(QCoreApplication::translate("MainWindow", "Ahlam Amjad (F2024AI012)", nullptr));
        label_9->setText(QCoreApplication::translate("MainWindow", "Raheeq Ur Rehman (F2024AI020)", nullptr));
        label_7->setText(QCoreApplication::translate("MainWindow", "Muhammad Umar Riaz (F2024AI007)", nullptr));
        label_11->setText(QCoreApplication::translate("MainWindow", "Zoya Umar(F2024AI030)", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Muhammad Faizan (F2024AI004)", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "Project By:", nullptr));
        AboutBackBtn->setText(QCoreApplication::translate("MainWindow", "Back", nullptr));
        menuLibrary_Management_Sys->setTitle(QCoreApplication::translate("MainWindow", "Library Management Sys", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LIBRARYMANAGEMENTSYS_H
