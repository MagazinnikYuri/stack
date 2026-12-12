#pragma once
#include <stdexcept>

template <class T>
class Queue {
	T* data;
	size_t capacity;
	size_t head;
	size_t tail;
	size_t size;
public:
	Queue(size_t c) : capacity(c), head(0), tail(0), size(0) {
		if (c == 0) {
			throw std::invalid_argument("Capacity must be > 0");
		}
		data = new T[capacity];
	}
	~Queue() {
		delete[] data;
	}
	Queue(const Queue& other) : capacity(other.capacity), head(other.head), tail(other.tail), size(other.size) {
		data = new T[capacity];
		for (size_t i = 0; i < capacity; i++) {
			data[i] = other.data[i];
		}
	}
	Queue& operator=(const Queue& other) {
		if (this == &other) return *this;

		delete[] data;

		capacity = other.capacity;
		head = other.head;
		tail = other.tail;
		size = other.size;
		data = new T[capacity];

		for (size_t i = 0; i < capacity; i++) {
			data[i] = other.data[i];
		}
		return *this;
	}
	bool empty() const {
		return size == 0;
	}
	bool full() const {
		return size == capacity;
	}
	void push(const T& x) {
		if (full()) {
			throw std::out_of_range("Queue is full");
		}
		data[tail] = x;
		tail = (tail + 1) % capacity;
		size++;
	}
	void pop() {
		if (empty()) {
			throw std::out_of_range("Queue is empty");
		}
		head = (head + 1) % capacity;
		size--;
	}
	T& front() {
		if (empty()) {
			throw std::out_of_range("Queue is empty");
		}
		return data[head];
	}
	const T& front() const {
		if (empty()) {
			throw std::out_of_range("Queue is empty");
		}
		return data[head];
	}
	T& back() {
		if (empty()) {
			throw std::out_of_range("Queue is empty");
		}
		return data[(tail + capacity - 1) % capacity];
	}
	const T& back() const {
		if (empty()) {
			throw std::out_of_range("Queue is empty");
		}
		return data[(tail + capacity - 1) % capacity];
	}
	size_t get_size() const {
		return size;
	}
};