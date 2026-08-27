// generated from rosidl_generator_c/resource/idl__functions.h.em
// with input from my_interfaces:msg/MsgInfoAxisStatues.idl
// generated code does not contain a copyright notice

#ifndef MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__FUNCTIONS_H_
#define MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__FUNCTIONS_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stdlib.h>

#include "rosidl_runtime_c/visibility_control.h"
#include "my_interfaces/msg/rosidl_generator_c__visibility_control.h"

#include "my_interfaces/msg/detail/msg_info_axis_statues__struct.h"

/// Initialize msg/MsgInfoAxisStatues message.
/**
 * If the init function is called twice for the same message without
 * calling fini inbetween previously allocated memory will be leaked.
 * \param[in,out] msg The previously allocated message pointer.
 * Fields without a default value will not be initialized by this function.
 * You might want to call memset(msg, 0, sizeof(
 * my_interfaces__msg__MsgInfoAxisStatues
 * )) before or use
 * my_interfaces__msg__MsgInfoAxisStatues__create()
 * to allocate and initialize the message.
 * \return true if initialization was successful, otherwise false
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
bool
my_interfaces__msg__MsgInfoAxisStatues__init(my_interfaces__msg__MsgInfoAxisStatues * msg);

/// Finalize msg/MsgInfoAxisStatues message.
/**
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
void
my_interfaces__msg__MsgInfoAxisStatues__fini(my_interfaces__msg__MsgInfoAxisStatues * msg);

/// Create msg/MsgInfoAxisStatues message.
/**
 * It allocates the memory for the message, sets the memory to zero, and
 * calls
 * my_interfaces__msg__MsgInfoAxisStatues__init().
 * \return The pointer to the initialized message if successful,
 * otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
my_interfaces__msg__MsgInfoAxisStatues *
my_interfaces__msg__MsgInfoAxisStatues__create();

/// Destroy msg/MsgInfoAxisStatues message.
/**
 * It calls
 * my_interfaces__msg__MsgInfoAxisStatues__fini()
 * and frees the memory of the message.
 * \param[in,out] msg The allocated message pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
void
my_interfaces__msg__MsgInfoAxisStatues__destroy(my_interfaces__msg__MsgInfoAxisStatues * msg);

/// Check for msg/MsgInfoAxisStatues message equality.
/**
 * \param[in] lhs The message on the left hand size of the equality operator.
 * \param[in] rhs The message on the right hand size of the equality operator.
 * \return true if messages are equal, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
bool
my_interfaces__msg__MsgInfoAxisStatues__are_equal(const my_interfaces__msg__MsgInfoAxisStatues * lhs, const my_interfaces__msg__MsgInfoAxisStatues * rhs);

/// Copy a msg/MsgInfoAxisStatues message.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source message pointer.
 * \param[out] output The target message pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer is null
 *   or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
bool
my_interfaces__msg__MsgInfoAxisStatues__copy(
  const my_interfaces__msg__MsgInfoAxisStatues * input,
  my_interfaces__msg__MsgInfoAxisStatues * output);

/// Initialize array of msg/MsgInfoAxisStatues messages.
/**
 * It allocates the memory for the number of elements and calls
 * my_interfaces__msg__MsgInfoAxisStatues__init()
 * for each element of the array.
 * \param[in,out] array The allocated array pointer.
 * \param[in] size The size / capacity of the array.
 * \return true if initialization was successful, otherwise false
 * If the array pointer is valid and the size is zero it is guaranteed
 # to return true.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
bool
my_interfaces__msg__MsgInfoAxisStatues__Sequence__init(my_interfaces__msg__MsgInfoAxisStatues__Sequence * array, size_t size);

/// Finalize array of msg/MsgInfoAxisStatues messages.
/**
 * It calls
 * my_interfaces__msg__MsgInfoAxisStatues__fini()
 * for each element of the array and frees the memory for the number of
 * elements.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
void
my_interfaces__msg__MsgInfoAxisStatues__Sequence__fini(my_interfaces__msg__MsgInfoAxisStatues__Sequence * array);

/// Create array of msg/MsgInfoAxisStatues messages.
/**
 * It allocates the memory for the array and calls
 * my_interfaces__msg__MsgInfoAxisStatues__Sequence__init().
 * \param[in] size The size / capacity of the array.
 * \return The pointer to the initialized array if successful, otherwise NULL
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
my_interfaces__msg__MsgInfoAxisStatues__Sequence *
my_interfaces__msg__MsgInfoAxisStatues__Sequence__create(size_t size);

/// Destroy array of msg/MsgInfoAxisStatues messages.
/**
 * It calls
 * my_interfaces__msg__MsgInfoAxisStatues__Sequence__fini()
 * on the array,
 * and frees the memory of the array.
 * \param[in,out] array The initialized array pointer.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
void
my_interfaces__msg__MsgInfoAxisStatues__Sequence__destroy(my_interfaces__msg__MsgInfoAxisStatues__Sequence * array);

/// Check for msg/MsgInfoAxisStatues message array equality.
/**
 * \param[in] lhs The message array on the left hand size of the equality operator.
 * \param[in] rhs The message array on the right hand size of the equality operator.
 * \return true if message arrays are equal in size and content, otherwise false.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
bool
my_interfaces__msg__MsgInfoAxisStatues__Sequence__are_equal(const my_interfaces__msg__MsgInfoAxisStatues__Sequence * lhs, const my_interfaces__msg__MsgInfoAxisStatues__Sequence * rhs);

/// Copy an array of msg/MsgInfoAxisStatues messages.
/**
 * This functions performs a deep copy, as opposed to the shallow copy that
 * plain assignment yields.
 *
 * \param[in] input The source array pointer.
 * \param[out] output The target array pointer, which must
 *   have been initialized before calling this function.
 * \return true if successful, or false if either pointer
 *   is null or memory allocation fails.
 */
ROSIDL_GENERATOR_C_PUBLIC_my_interfaces
bool
my_interfaces__msg__MsgInfoAxisStatues__Sequence__copy(
  const my_interfaces__msg__MsgInfoAxisStatues__Sequence * input,
  my_interfaces__msg__MsgInfoAxisStatues__Sequence * output);

#ifdef __cplusplus
}
#endif

#endif  // MY_INTERFACES__MSG__DETAIL__MSG_INFO_AXIS_STATUES__FUNCTIONS_H_
