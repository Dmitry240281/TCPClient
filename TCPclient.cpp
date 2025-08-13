// TCPclient.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include "TCPclient.h" 
// при ошибке С4996 _WINSOCK_DEPRECATED_NO_WARNINGS
// надо прописать срочку _WINSOCK_DEPRECATED_NO_WARNINGS в Свойства\С++\Ппрепроцессор\Определение препроцессора

int main()
{
    setlocale(LC_ALL, "rus");
    
    std::string Text;
    do {
        TcpClient client;
        std::cout << "Введите текст (0 - выход): ";
        std::cin >> Text;
        client.send_text(Text);
    } while (Text != "0");

    return 0;
}