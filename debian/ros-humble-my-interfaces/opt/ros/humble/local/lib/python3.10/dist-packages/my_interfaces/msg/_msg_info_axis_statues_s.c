// generated from rosidl_generator_py/resource/_idl_support.c.em
// with input from my_interfaces:msg/MsgInfoAxisStatues.idl
// generated code does not contain a copyright notice
#define NPY_NO_DEPRECATED_API NPY_1_7_API_VERSION
#include <Python.h>
#include <stdbool.h>
#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-function"
#endif
#include "numpy/ndarrayobject.h"
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif
#include "rosidl_runtime_c/visibility_control.h"
#include "my_interfaces/msg/detail/msg_info_axis_statues__struct.h"
#include "my_interfaces/msg/detail/msg_info_axis_statues__functions.h"

#include "rosidl_runtime_c/string.h"
#include "rosidl_runtime_c/string_functions.h"


ROSIDL_GENERATOR_C_EXPORT
bool my_interfaces__msg__msg_info_axis_statues__convert_from_py(PyObject * _pymsg, void * _ros_message)
{
  // check that the passed message is of the expected Python class
  {
    char full_classname_dest[60];
    {
      char * class_name = NULL;
      char * module_name = NULL;
      {
        PyObject * class_attr = PyObject_GetAttrString(_pymsg, "__class__");
        if (class_attr) {
          PyObject * name_attr = PyObject_GetAttrString(class_attr, "__name__");
          if (name_attr) {
            class_name = (char *)PyUnicode_1BYTE_DATA(name_attr);
            Py_DECREF(name_attr);
          }
          PyObject * module_attr = PyObject_GetAttrString(class_attr, "__module__");
          if (module_attr) {
            module_name = (char *)PyUnicode_1BYTE_DATA(module_attr);
            Py_DECREF(module_attr);
          }
          Py_DECREF(class_attr);
        }
      }
      if (!class_name || !module_name) {
        return false;
      }
      snprintf(full_classname_dest, sizeof(full_classname_dest), "%s.%s", module_name, class_name);
    }
    assert(strncmp("my_interfaces.msg._msg_info_axis_statues.MsgInfoAxisStatues", full_classname_dest, 59) == 0);
  }
  my_interfaces__msg__MsgInfoAxisStatues * ros_message = _ros_message;
  {  // id
    PyObject * field = PyObject_GetAttrString(_pymsg, "id");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->id = (int8_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // name
    PyObject * field = PyObject_GetAttrString(_pymsg, "name");
    if (!field) {
      return false;
    }
    assert(PyUnicode_Check(field));
    PyObject * encoded_field = PyUnicode_AsUTF8String(field);
    if (!encoded_field) {
      Py_DECREF(field);
      return false;
    }
    rosidl_runtime_c__String__assign(&ros_message->name, PyBytes_AS_STRING(encoded_field));
    Py_DECREF(encoded_field);
    Py_DECREF(field);
  }
  {  // ctrlword
    PyObject * field = PyObject_GetAttrString(_pymsg, "ctrlword");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->ctrlword = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // staword
    PyObject * field = PyObject_GetAttrString(_pymsg, "staword");
    if (!field) {
      return false;
    }
    assert(PyLong_Check(field));
    ros_message->staword = (int16_t)PyLong_AsLong(field);
    Py_DECREF(field);
  }
  {  // actpos
    PyObject * field = PyObject_GetAttrString(_pymsg, "actpos");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->actpos = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // aimpos
    PyObject * field = PyObject_GetAttrString(_pymsg, "aimpos");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->aimpos = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // actvel
    PyObject * field = PyObject_GetAttrString(_pymsg, "actvel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->actvel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }
  {  // aimvel
    PyObject * field = PyObject_GetAttrString(_pymsg, "aimvel");
    if (!field) {
      return false;
    }
    assert(PyFloat_Check(field));
    ros_message->aimvel = (float)PyFloat_AS_DOUBLE(field);
    Py_DECREF(field);
  }

  return true;
}

ROSIDL_GENERATOR_C_EXPORT
PyObject * my_interfaces__msg__msg_info_axis_statues__convert_to_py(void * raw_ros_message)
{
  /* NOTE(esteve): Call constructor of MsgInfoAxisStatues */
  PyObject * _pymessage = NULL;
  {
    PyObject * pymessage_module = PyImport_ImportModule("my_interfaces.msg._msg_info_axis_statues");
    assert(pymessage_module);
    PyObject * pymessage_class = PyObject_GetAttrString(pymessage_module, "MsgInfoAxisStatues");
    assert(pymessage_class);
    Py_DECREF(pymessage_module);
    _pymessage = PyObject_CallObject(pymessage_class, NULL);
    Py_DECREF(pymessage_class);
    if (!_pymessage) {
      return NULL;
    }
  }
  my_interfaces__msg__MsgInfoAxisStatues * ros_message = (my_interfaces__msg__MsgInfoAxisStatues *)raw_ros_message;
  {  // id
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->id);
    {
      int rc = PyObject_SetAttrString(_pymessage, "id", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // name
    PyObject * field = NULL;
    field = PyUnicode_DecodeUTF8(
      ros_message->name.data,
      strlen(ros_message->name.data),
      "replace");
    if (!field) {
      return NULL;
    }
    {
      int rc = PyObject_SetAttrString(_pymessage, "name", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // ctrlword
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->ctrlword);
    {
      int rc = PyObject_SetAttrString(_pymessage, "ctrlword", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // staword
    PyObject * field = NULL;
    field = PyLong_FromLong(ros_message->staword);
    {
      int rc = PyObject_SetAttrString(_pymessage, "staword", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // actpos
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->actpos);
    {
      int rc = PyObject_SetAttrString(_pymessage, "actpos", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // aimpos
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->aimpos);
    {
      int rc = PyObject_SetAttrString(_pymessage, "aimpos", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // actvel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->actvel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "actvel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }
  {  // aimvel
    PyObject * field = NULL;
    field = PyFloat_FromDouble(ros_message->aimvel);
    {
      int rc = PyObject_SetAttrString(_pymessage, "aimvel", field);
      Py_DECREF(field);
      if (rc) {
        return NULL;
      }
    }
  }

  // ownership of _pymessage is transferred to the caller
  return _pymessage;
}
