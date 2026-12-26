/// @file guiintro.h
/// @brief Declares the main window and its button handler.
#pragma once

#include <QtWidgets/QMainWindow>
#include "ui_guiintro.h"

QT_BEGIN_NAMESPACE
namespace Ui { class GuiIntroClass; };
QT_END_NAMESPACE

/// @brief Displays a button that logs a message and opens a dialog.
class GuiIntro : public QMainWindow
{
    Q_OBJECT

public:
    /// @brief Builds the form and connects named slots through setupUi().
    /// @param parent Optional parent widget for the window.
    GuiIntro(QWidget *parent = nullptr);
    /// @brief Deletes the form helper. Qt manages the child widgets.
    ~GuiIntro();

private slots:
    /// @brief Logs the message and displays it in an information dialog.
    /// @details Qt connects the clicked signal of myButton to this slot by name.
    void on_myButton_clicked();

private:
    /// @brief Generated form helper owned by this window.
    Ui::GuiIntroClass *ui;
};

