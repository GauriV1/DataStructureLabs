#ifndef WHITMAN_BAG
#define WHITMAN_BAG

namespace main_bag {
   template <class Item>
   class bag {
    public:
      static const std::size_t DEFAULT_CAPACITY = 50;
      bag(std::size_t initial_capacity = DEFAULT_CAPACITY);
      void insert(const Item& entry);
      std::size_t size() const;
    private:
      Item *data;
      std::size_t used;
      std::size_t capacity;
   };
}
#include "bag.ipp"
#endif