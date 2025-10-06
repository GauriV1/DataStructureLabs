namespace main_bag {

template <class Item>
bag<Item>::bag(std::size_t initial_capacity)
	: data(nullptr), used(0), capacity(initial_capacity)
{
	if (capacity == 0) {
		capacity = DEFAULT_CAPACITY;
	}
	data = new Item[capacity];
}

template <class Item>
void bag<Item>::insert(const Item &entry)
{
	if (used == capacity) {
		std::size_t new_capacity = (capacity == 0) ? DEFAULT_CAPACITY : capacity * 2;
		Item *new_data = new Item[new_capacity];
		for (std::size_t i = 0; i < used; ++i) {
			new_data[i] = data[i];
		}
		delete[] data;
		data = new_data;
		capacity = new_capacity;
	}

	data[used++] = entry;
}

template <class Item>
std::size_t bag<Item>::size() const
{
	return used;
}

} 

