// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from my_interfaces:msg/MsgInfoLedCmd.idl
// generated code does not contain a copyright notice
#include "my_interfaces/msg/detail/msg_info_led_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `name`
#include "rosidl_runtime_c/string_functions.h"

bool
my_interfaces__msg__MsgInfoLedCmd__init(my_interfaces__msg__MsgInfoLedCmd * msg)
{
  if (!msg) {
    return false;
  }
  // id
  // name
  if (!rosidl_runtime_c__String__init(&msg->name)) {
    my_interfaces__msg__MsgInfoLedCmd__fini(msg);
    return false;
  }
  // runmode
  // color
  return true;
}

void
my_interfaces__msg__MsgInfoLedCmd__fini(my_interfaces__msg__MsgInfoLedCmd * msg)
{
  if (!msg) {
    return;
  }
  // id
  // name
  rosidl_runtime_c__String__fini(&msg->name);
  // runmode
  // color
}

bool
my_interfaces__msg__MsgInfoLedCmd__are_equal(const my_interfaces__msg__MsgInfoLedCmd * lhs, const my_interfaces__msg__MsgInfoLedCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // id
  if (lhs->id != rhs->id) {
    return false;
  }
  // name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->name), &(rhs->name)))
  {
    return false;
  }
  // runmode
  if (lhs->runmode != rhs->runmode) {
    return false;
  }
  // color
  if (lhs->color != rhs->color) {
    return false;
  }
  return true;
}

bool
my_interfaces__msg__MsgInfoLedCmd__copy(
  const my_interfaces__msg__MsgInfoLedCmd * input,
  my_interfaces__msg__MsgInfoLedCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // id
  output->id = input->id;
  // name
  if (!rosidl_runtime_c__String__copy(
      &(input->name), &(output->name)))
  {
    return false;
  }
  // runmode
  output->runmode = input->runmode;
  // color
  output->color = input->color;
  return true;
}

my_interfaces__msg__MsgInfoLedCmd *
my_interfaces__msg__MsgInfoLedCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_interfaces__msg__MsgInfoLedCmd * msg = (my_interfaces__msg__MsgInfoLedCmd *)allocator.allocate(sizeof(my_interfaces__msg__MsgInfoLedCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(my_interfaces__msg__MsgInfoLedCmd));
  bool success = my_interfaces__msg__MsgInfoLedCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
my_interfaces__msg__MsgInfoLedCmd__destroy(my_interfaces__msg__MsgInfoLedCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    my_interfaces__msg__MsgInfoLedCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
my_interfaces__msg__MsgInfoLedCmd__Sequence__init(my_interfaces__msg__MsgInfoLedCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_interfaces__msg__MsgInfoLedCmd * data = NULL;

  if (size) {
    data = (my_interfaces__msg__MsgInfoLedCmd *)allocator.zero_allocate(size, sizeof(my_interfaces__msg__MsgInfoLedCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = my_interfaces__msg__MsgInfoLedCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        my_interfaces__msg__MsgInfoLedCmd__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
my_interfaces__msg__MsgInfoLedCmd__Sequence__fini(my_interfaces__msg__MsgInfoLedCmd__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      my_interfaces__msg__MsgInfoLedCmd__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

my_interfaces__msg__MsgInfoLedCmd__Sequence *
my_interfaces__msg__MsgInfoLedCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_interfaces__msg__MsgInfoLedCmd__Sequence * array = (my_interfaces__msg__MsgInfoLedCmd__Sequence *)allocator.allocate(sizeof(my_interfaces__msg__MsgInfoLedCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = my_interfaces__msg__MsgInfoLedCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
my_interfaces__msg__MsgInfoLedCmd__Sequence__destroy(my_interfaces__msg__MsgInfoLedCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    my_interfaces__msg__MsgInfoLedCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
my_interfaces__msg__MsgInfoLedCmd__Sequence__are_equal(const my_interfaces__msg__MsgInfoLedCmd__Sequence * lhs, const my_interfaces__msg__MsgInfoLedCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!my_interfaces__msg__MsgInfoLedCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
my_interfaces__msg__MsgInfoLedCmd__Sequence__copy(
  const my_interfaces__msg__MsgInfoLedCmd__Sequence * input,
  my_interfaces__msg__MsgInfoLedCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(my_interfaces__msg__MsgInfoLedCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    my_interfaces__msg__MsgInfoLedCmd * data =
      (my_interfaces__msg__MsgInfoLedCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!my_interfaces__msg__MsgInfoLedCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          my_interfaces__msg__MsgInfoLedCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!my_interfaces__msg__MsgInfoLedCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
