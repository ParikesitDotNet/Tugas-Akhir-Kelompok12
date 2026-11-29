#include "mainwindow.h"
#include "../ui_mainwindow.h"

void MainWindow::sortDefault(QVector<ObatData> &data)
{
    for (int i = 1; i < data.length(); ++i)
    {
        ObatData currentItem = data[i];
        QDateTime key = currentItem.created_at;

        int j = i - 1;

        while (j >= 0 && data[j].created_at > key)
        {
            data[j + 1] = data[j];
            j = j - 1;
        }

        data[j + 1] = currentItem;
    }
}

void MainWindow::sortExpiredAsc(QVector<ObatData> &data)
{
    for (int i = 1; i < data.length(); ++i)
    {
        ObatData currentItem = data[i];
        QDate key = currentItem.expired_date;

        int j = i - 1;

        while (j >= 0 && data[j].expired_date > key)
        {
            data[j + 1] = data[j];
            j = j - 1;
        }

        data[j + 1] = currentItem;
    }
}

void MainWindow::sortExpiredDsc(QVector<ObatData> &data)
{
    for (int i = 1; i < data.length(); ++i)
    {
        ObatData currentItem = data[i];
        QDate key = currentItem.expired_date;

        int j = i - 1;

        while (j >= 0 && data[j].expired_date < key)
        {
            data[j + 1] = data[j];
            j = j - 1;
        }

        data[j + 1] = currentItem;
    }
}