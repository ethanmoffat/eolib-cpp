#include "eolib/protocol/serializable.hpp"

#ifndef EOLIB_NO_STRUCT_STRINGS

#include <ostream>

namespace eolib::protocol
{

std::ostream& operator<<(std::ostream& stream, const Serializable& value)
{
    return stream << value.ToString();
}

} // namespace eolib::protocol

#endif
