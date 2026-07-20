template <typename T>
Array<T>::Array() : data(NULL), length(0) {}

template <typename T>
Array<T>::Array(unsigned int n) : data(new T[n]()), length(n) {}

template <typename T>
Array<T>::Array(const Array &other) : data(NULL), length(other.length)
{
	if (length)
	{
		data = new T[length];
		for (unsigned int i = 0; i < length; ++i)
			data[i] = other.data[i];
	}
}

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
	if (this != &other)
	{
		T *newData = NULL;
		if (other.length)
		{
			newData = new T[other.length];
			for (unsigned int i = 0; i < other.length; ++i)
				newData[i] = other.data[i];
		}
		delete[] data;
		data = newData;
		length = other.length;
	}
	return *this;
}

template <typename T>
Array<T>::~Array() { delete[] data; }

template <typename T>
T &Array<T>::operator[](unsigned int index)
{
	if (index >= length)
		throw std::out_of_range("Index out of bounds");
	return data[index];
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const
{
	if (index >= length)
		throw std::out_of_range("Index out of bounds");
	return data[index];
}

template <typename T>
unsigned int Array<T>::size() const { return length; }
