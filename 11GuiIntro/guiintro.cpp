/// @file guiintro.cpp
/// @brief Sets up the window and handles clicks on myButton.
#include "guiintro.h"
#include <QDebug>
#include <QMessageBox>

GuiIntro::GuiIntro(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::GuiIntroClass())
{
    ui->setupUi(this);
}

GuiIntro::~GuiIntro()
{
    delete ui;
}

void GuiIntro::on_myButton_clicked()
{
    qDebug() << "You had to click that button. Didn't you!";
    QMessageBox::information(this, "Message", "You had to click that button. Didn't you!");
}



