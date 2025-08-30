#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLabel>
#include <QLineEdit>
#include <QComboBox>
#include <QTextEdit>
#include <QVBoxLayout>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    QWidget window;
    window.setWindowTitle("Tourist Guide System");

    QVBoxLayout *layout = new QVBoxLayout();

    // Login
    QLabel *emailLabel = new QLabel("Email:");
    QLineEdit *emailInput = new QLineEdit();
    QLabel *passLabel = new QLabel("Password:");
    QLineEdit *passInput = new QLineEdit();
    passInput->setEchoMode(QLineEdit::Password);
    QPushButton *loginBtn = new QPushButton("Login");

    layout->addWidget(emailLabel);
    layout->addWidget(emailInput);
    layout->addWidget(passLabel);
    layout->addWidget(passInput);
    layout->addWidget(loginBtn);

    // State selection
    QLabel *stateLabel = new QLabel("Select State:");
    QComboBox *stateBox = new QComboBox();
    stateBox->addItem("Bihar");
    stateBox->addItem("Punjab");
    stateBox->addItem("Goa");
    QPushButton *showCitiesBtn = new QPushButton("Show Cities");
    layout->addWidget(stateLabel);
    layout->addWidget(stateBox);
    layout->addWidget(showCitiesBtn);

    // City selection & details
    QLabel *cityLabel = new QLabel("Select City:");
    QComboBox *cityBox = new QComboBox();
    QPushButton *showDetailsBtn = new QPushButton("Show Details");
    QTextEdit *details = new QTextEdit();
    details->setReadOnly(true);

    layout->addWidget(cityLabel);
    layout->addWidget(cityBox);
    layout->addWidget(showDetailsBtn);
    layout->addWidget(details);

    window.setLayout(layout);
    window.resize(400, 500);
    window.show();

    return a.exec();
}
