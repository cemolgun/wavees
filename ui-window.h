#pragma once

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class UiWindow;
}
QT_END_NAMESPACE

class UiWindow : public QMainWindow {
    Q_OBJECT

  public:
    UiWindow(QWidget* parent = nullptr);
    ~UiWindow();

  private:
    Ui::UiWindow* ui;
};
