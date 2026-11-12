#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QFileInfo>
#include <QMainWindow>
#include <QGraphicsScene>
#include <QGraphicsPixmapItem>
#include <QLabel>
#include <qshortcut.h>
#include <QShortcut>
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QString patch,QString file_start_open,QWidget *parent = nullptr);
    ~MainWindow() override;
    QVector<QString> shortcats  = {"Ctrl+z","Ctrl+x","Ctrl+c","Ctrl+q","Ctrl+e","Ctrl+i","F11","Ctrl+s","Ctrl+l"};
    bool menubar_hide = false;
    bool Strach_picture = false;
    bool Strach_witch_extending = false;
    bool open_file = false;
    bool set_on_top = false;
    QFileInfo curret_file_open;
private slots:
    void Shortcat();
    void on_action_triggered();
    void resize_pic();

    void on_action_3_triggered();

    void on_action_about_triggered();

    void on_action_6_triggered();
    void set_value();
    void save_json();
    void load_json();

    void shortcat_reset();

    void on_action_4_triggered();

    void on_action_5_triggered();

    void on_action_7_triggered();

    void on_action_2_triggered();
    void load_file(bool patch_is_here);

    void on_action_9_triggered();



protected:
    void resizeEvent(QResizeEvent *event) override;
    void closeEvent(QCloseEvent *event) override;
    bool eventFilter(QObject *obj,QEvent *event) override;
    void dragEnterEvent(QDragEnterEvent *event) override;
    void dropEvent(QDropEvent *event) override;
    void mousePressEvent(QMouseEvent *event) override;
private:
    Ui::MainWindow *ui;
    bool is_animated = false; 
    QMovie* animated_pic;

    QSize size_open_picture;
    QGraphicsScene *pic_conteiner = new QGraphicsScene(this);
    QGraphicsPixmapItem *file_pic_open = new QGraphicsPixmapItem();
    QLabel* pic_animated = new QLabel;
    QStringList valid_files = {"png" ,"jpeg" ,"jpg" ,"gif" ,"webp", "kra"};
    QString save_dir;
    const double zoom = 1.1;
    bool fullscreeen = false;
    //шорткаты
    QShortcut *shorcat_menubar;
    QShortcut *shortcat_open_file;
    QShortcut *shortcat_close_app;
    QShortcut *shortcat_modekeepaspect;
    QShortcut *shortcat_modebyextending;
    QShortcut *shortcat_info_pic;
    QShortcut *shortcat_fillscrin;
    QShortcut *shortcat_settings;

};
#endif // MAINWINDOW_H
