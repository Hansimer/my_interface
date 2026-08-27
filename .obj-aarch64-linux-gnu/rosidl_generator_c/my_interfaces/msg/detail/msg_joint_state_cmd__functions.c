// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from my_interfaces:msg/MsgJointStateCmd.idl
// generated code does not contain a copyright notice
#include "my_interfaces/msg/detail/msg_joint_state_cmd__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `joint_state`
#include "sensor_msgs/msg/detail/joint_state__functions.h"
// Member `info`
#include "rosidl_runtime_c/string_functions.h"

bool
my_interfaces__msg__MsgJointStateCmd__init(my_interfaces__msg__MsgJointStateCmd * msg)
{
  if (!msg) {
    return false;
  }
  // joint_state
  if (!sensor_msgs__msg__JointState__init(&msg->joint_state)) {
    my_interfaces__msg__MsgJointStateCmd__fini(msg);
    return false;
  }
  // commanding
  // errid
  // bbusy
  // bdone
  // req
  // info
  if (!rosidl_runtime_c__String__init(&msg->info)) {
    my_interfaces__msg__MsgJointStateCmd__fini(msg);
    return false;
  }
  return true;
}

void
my_interfaces__msg__MsgJointStateCmd__fini(my_interfaces__msg__MsgJointStateCmd * msg)
{
  if (!msg) {
    return;
  }
  // joint_state
  sensor_msgs__msg__JointState__fini(&msg->joint_state);
  // commanding
  // errid
  // bbusy
  // bdone
  // req
  // info
  rosidl_runtime_c__String__fini(&msg->info);
}

bool
my_interfaces__msg__MsgJointStateCmd__are_equal(const my_interfaces__msg__MsgJointStateCmd * lhs, const my_interfaces__msg__MsgJointStateCmd * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // joint_state
  if (!sensor_msgs__msg__JointState__are_equal(
      &(lhs->joint_state), &(rhs->joint_state)))
  {
    return false;
  }
  // commanding
  if (lhs->commanding != rhs->commanding) {
    return false;
  }
  // errid
  if (lhs->errid != rhs->errid) {
    return false;
  }
  // bbusy
  if (lhs->bbusy != rhs->bbusy) {
    return false;
  }
  // bdone
  if (lhs->bdone != rhs->bdone) {
    return false;
  }
  // req
  if (lhs->req != rhs->req) {
    return false;
  }
  // info
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->info), &(rhs->info)))
  {
    return false;
  }
  return true;
}

bool
my_interfaces__msg__MsgJointStateCmd__copy(
  const my_interfaces__msg__MsgJointStateCmd * input,
  my_interfaces__msg__MsgJointStateCmd * output)
{
  if (!input || !output) {
    return false;
  }
  // joint_state
  if (!sensor_msgs__msg__JointState__copy(
      &(input->joint_state), &(output->joint_state)))
  {
    return false;
  }
  // commanding
  output->commanding = input->commanding;
  // errid
  output->errid = input->errid;
  // bbusy
  output->bbusy = input->bbusy;
  // bdone
  output->bdone = input->bdone;
  // req
  output->req = input->req;
  // info
  if (!rosidl_runtime_c__String__copy(
      &(input->info), &(output->info)))
  {
    return false;
  }
  return true;
}

my_interfaces__msg__MsgJointStateCmd *
my_interfaces__msg__MsgJointStateCmd__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_interfaces__msg__MsgJointStateCmd * msg = (my_interfaces__msg__MsgJointStateCmd *)allocator.allocate(sizeof(my_interfaces__msg__MsgJointStateCmd), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(my_interfaces__msg__MsgJointStateCmd));
  bool success = my_interfaces__msg__MsgJointStateCmd__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
my_interfaces__msg__MsgJointStateCmd__destroy(my_interfaces__msg__MsgJointStateCmd * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    my_interfaces__msg__MsgJointStateCmd__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
my_interfaces__msg__MsgJointStateCmd__Sequence__init(my_interfaces__msg__MsgJointStateCmd__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_interfaces__msg__MsgJointStateCmd * data = NULL;

  if (size) {
    data = (my_interfaces__msg__MsgJointStateCmd *)allocator.zero_allocate(size, sizeof(my_interfaces__msg__MsgJointStateCmd), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = my_interfaces__msg__MsgJointStateCmd__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        my_interfaces__msg__MsgJointStateCmd__fini(&data[i - 1]);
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
my_interfaces__msg__MsgJointStateCmd__Sequence__fini(my_interfaces__msg__MsgJointStateCmd__Sequence * array)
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
      my_interfaces__msg__MsgJointStateCmd__fini(&array->data[i]);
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

my_interfaces__msg__MsgJointStateCmd__Sequence *
my_interfaces__msg__MsgJointStateCmd__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  my_interfaces__msg__MsgJointStateCmd__Sequence * array = (my_interfaces__msg__MsgJointStateCmd__Sequence *)allocator.allocate(sizeof(my_interfaces__msg__MsgJointStateCmd__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = my_interfaces__msg__MsgJointStateCmd__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
my_interfaces__msg__MsgJointStateCmd__Sequence__destroy(my_interfaces__msg__MsgJointStateCmd__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    my_interfaces__msg__MsgJointStateCmd__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
my_interfaces__msg__MsgJointStateCmd__Sequence__are_equal(const my_interfaces__msg__MsgJointStateCmd__Sequence * lhs, const my_interfaces__msg__MsgJointStateCmd__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!my_interfaces__msg__MsgJointStateCmd__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
my_interfaces__msg__MsgJointStateCmd__Sequence__copy(
  const my_interfaces__msg__MsgJointStateCmd__Sequence * input,
  my_interfaces__msg__MsgJointStateCmd__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(my_interfaces__msg__MsgJointStateCmd);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    my_interfaces__msg__MsgJointStateCmd * data =
      (my_interfaces__msg__MsgJointStateCmd *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!my_interfaces__msg__MsgJointStateCmd__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          my_interfaces__msg__MsgJointStateCmd__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!my_interfaces__msg__MsgJointStateCmd__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
