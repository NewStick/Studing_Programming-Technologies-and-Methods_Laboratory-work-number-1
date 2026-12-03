#pragma once

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// Прототипы методов пользовательского интерфейса
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

// Метод выводит список доступных заданий лабораторной работы.
void user_interface_show_task();

// Метод запускает основной интерфейс программы.
// Возвращает true, если пользователь выбрал выход.
bool user_interface_start_main();

// Методы запуска интерфейсов отдельных заданий.
void user_interface_start_task_1();
void user_interface_start_task_2();
void user_interface_start_task_3();


// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// Прототипы методов выполнения задания № 1
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

// Выполняет последовательную обработку динамического массива
// поиск элементов, значения которых превышают заданное C
void pipeline_task1_subtask1();

// Выполняет поиск максимального значения элементов массива
// по модулю и вычисляет произведение элементов
// расположенных после выбранного максимального элемента
void pipeline_task1_subtask2();

// Выполняет перестройку динамического массива
// размещает отрицательные элементы перед неотрицательными
// сохраняя относительный порядок элементов
void pipeline_task1_subtask3();

// Вспомогательные функции для решения задания
int user_array_get_length();
double user_array_get_value(int iteration_number);
double* user_array_create_and_get_values(int user_array_length);
double get_value_for_element_c();
void find_coordinates_and_values_greater_than_c(double* user_array, int user_array_length, double element_c);
int user_array_get_length_for_task_1_2();
double get_maximum_absolute_value(double* user_array, int user_array_length);
int count_maximum_coordinates(double* user_array, int user_array_length, double maximum_absolute_value);
void print_maximum_coordinates(double* user_array, int user_array_length, double maximum_absolute_value);
int count_valid_maximum_coordinates(double* user_array, int user_array_length, double maximum_absolute_value);
int user_array_get_maximum_coordinate(double* user_array, int user_array_length, double maximum_absolute_value);
double calculate_product_after_maximum(double* user_array, int user_array_length, int maximum_coordinate);
void find_maximum_and_calculate_product_after_it(double* user_array, int user_array_length);
void print_user_array(double* user_array, int user_array_length);
void rearrange_array_negative_and_nonnegative(double* user_array, int user_array_length);

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// Прототипы методов выполнения задания № 2
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

// Выполняет поиск первого столбца матрицы
// содержащего хотя бы один нулевой элемент
// и выводит его содержимое и координаты нулевых элементов
void pipeline_task2_subtask1();

// Выполняет сортировку строк матрицы по убыванию
// их характеристик, определяемых суммой отрицательных
// чётных элементов каждой строки
void pipeline_task2_subtask2();

// Вспомогательные функции для решения задания
int user_matrix_get_rows();
int user_matrix_get_columns();
int** user_matrix_create_and_get_values(int matrix_rows, int matrix_columns);
void user_matrix_delete(int** user_matrix, int matrix_rows);
int find_first_column_with_zero(int** user_matrix, int matrix_rows, int matrix_columns);
void print_first_column_with_zero(int** user_matrix, int matrix_rows, int matrix_column);
int get_matrix_row_characteristic(int* matrix_row, int matrix_columns);
void print_matrix_with_characteristics(int** user_matrix, int matrix_rows, int matrix_columns);
void sort_matrix_rows_by_characteristics(int** user_matrix, int matrix_rows, int matrix_columns);

// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// Прототипы методов выполнения задания № 3
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

// Выполняет поиск самого длинного слова в текстовом файле
// и подсчитывает количество его вхождений без учёта регистра
void pipeline_task3_subtask1();

// Вспомогательные функции для решения задания
int utf8_get_character(const char* text, int position, int text_length, unsigned int& character);
bool is_supported_letter(unsigned int character);
unsigned int utf8_to_lower(unsigned int character);
bool utf8_compare_words(const char* first_word, const char* second_word);
void user_file_get_path(char* file_path);
char* user_file_read_text(const char* file_path, int& text_length);
void find_longest_word(const char* file_text, int text_length, char* longest_word, int& longest_word_length);
int count_longest_word_occurrences(const char* file_text, int text_length, const char* longest_word);


// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
// Прототипы вспомогательных методов пользовательского интерфейса
// - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

// Создаёт строку из заданного количества пробелов.
// Выделенную память необходимо освободить через delete[]
char* create_string_of_spaces(int count_of_spaces);

// Выводит текст с заданным отступом
void print_with_indent(int count_of_spaces, const char* text);
