template <typename T>
Array<T>::Array() : _arr(NULL), _len(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : _arr(NULL), _len(n)
{
	if (_len > 0)
		_arr = new T[_len]();
}

template <typename T>
Array<T>::Array(const Array& copy) : _arr(NULL), _len(copy._len)
{
	if (_len > 0)
		_arr = new T[_len]();

	for (unsigned int i = 0; i < _len; i++)
		_arr[i] = copy._arr[i];
}

template <typename T>
Array<T>& Array<T>::operator=(const Array& copy)
{
	if (this == &copy)
		return *this;
	delete[] _arr; //? neden silip yeni adres veriyoruz
	_len = copy._len;
	if(_len == 0)
	{
		_arr = NULL;
		return *this;
	}
	_arr = new T[_len]();
	for (unsigned int i = 0; i < _len; i++)
		_arr[i] = copy._arr[i];
	return *this;
}

template <typename T>
Array<T>::~Array() { delete[] _arr; }

template <typename T>
T& Array<T>::operator[](unsigned int n)
{
	if (n >= _len)
		throw std::out_of_range("Error: Index is out of range!"); //? std::exception fırlat demiş ama bu sayılıyor mu
	return _arr[n];
	
}

template <typename T>
const T& Array<T>::operator[](unsigned int n) const
{
	if (n >= _len)
		throw std::out_of_range("Error: Index is out of range!");
	return _arr[n];
}

template <typename T>
unsigned int Array<T>::size() const
{
    return _len;
}
