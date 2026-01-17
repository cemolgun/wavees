#include "ui-window.h"
#include "ui_ui-window.h"

UiWindow::UiWindow(QWidget* parent)
    : QMainWindow(parent), ui(new Ui::UiWindow) {
    ui->setupUi(this);
}

UiWindow::~UiWindow() { delete ui; }
