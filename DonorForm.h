#ifndef DONORFORM_H
#define DONORFORM_H

#include <QDialog>

class QLineEdit;
class QComboBox;
class QSpinBox;
class QDateEdit;

class DonorForm : public QDialog
{
    Q_OBJECT
public:
    explicit DonorForm(QWidget *parent = nullptr);

signals:
    void dataUpdated();

private slots:
    void submitDonation();
    void clearForm();

private:
    QLineEdit *donorNameInput;
    QLineEdit *contactInput;
    QLineEdit *foodNameInput;
    QComboBox *categoryInput;
    QSpinBox *quantityInput;
    QDateEdit *expiryDateInput;
};

#endif
