# generated from rosidl_generator_py/resource/_idl.py.em
# with input from my_interfaces:msg/MsgInfoAxisStatues.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MsgInfoAxisStatues(type):
    """Metaclass of message 'MsgInfoAxisStatues'."""

    _CREATE_ROS_MESSAGE = None
    _CONVERT_FROM_PY = None
    _CONVERT_TO_PY = None
    _DESTROY_ROS_MESSAGE = None
    _TYPE_SUPPORT = None

    __constants = {
    }

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('my_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'my_interfaces.msg.MsgInfoAxisStatues')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__msg_info_axis_statues
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__msg_info_axis_statues
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__msg_info_axis_statues
            cls._TYPE_SUPPORT = module.type_support_msg__msg__msg_info_axis_statues
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__msg_info_axis_statues

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MsgInfoAxisStatues(metaclass=Metaclass_MsgInfoAxisStatues):
    """Message class 'MsgInfoAxisStatues'."""

    __slots__ = [
        '_id',
        '_name',
        '_ctrlword',
        '_staword',
        '_actpos',
        '_aimpos',
        '_actvel',
        '_aimvel',
    ]

    _fields_and_field_types = {
        'id': 'int8',
        'name': 'string',
        'ctrlword': 'int16',
        'staword': 'int16',
        'actpos': 'float',
        'aimpos': 'float',
        'actvel': 'float',
        'aimvel': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('int8'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('int16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.id = kwargs.get('id', int())
        self.name = kwargs.get('name', str())
        self.ctrlword = kwargs.get('ctrlword', int())
        self.staword = kwargs.get('staword', int())
        self.actpos = kwargs.get('actpos', float())
        self.aimpos = kwargs.get('aimpos', float())
        self.actvel = kwargs.get('actvel', float())
        self.aimvel = kwargs.get('aimvel', float())

    def __repr__(self):
        typename = self.__class__.__module__.split('.')
        typename.pop()
        typename.append(self.__class__.__name__)
        args = []
        for s, t in zip(self.__slots__, self.SLOT_TYPES):
            field = getattr(self, s)
            fieldstr = repr(field)
            # We use Python array type for fields that can be directly stored
            # in them, and "normal" sequences for everything else.  If it is
            # a type that we store in an array, strip off the 'array' portion.
            if (
                isinstance(t, rosidl_parser.definition.AbstractSequence) and
                isinstance(t.value_type, rosidl_parser.definition.BasicType) and
                t.value_type.typename in ['float', 'double', 'int8', 'uint8', 'int16', 'uint16', 'int32', 'uint32', 'int64', 'uint64']
            ):
                if len(field) == 0:
                    fieldstr = '[]'
                else:
                    assert fieldstr.startswith('array(')
                    prefix = "array('X', "
                    suffix = ')'
                    fieldstr = fieldstr[len(prefix):-len(suffix)]
            args.append(s[1:] + '=' + fieldstr)
        return '%s(%s)' % ('.'.join(typename), ', '.join(args))

    def __eq__(self, other):
        if not isinstance(other, self.__class__):
            return False
        if self.id != other.id:
            return False
        if self.name != other.name:
            return False
        if self.ctrlword != other.ctrlword:
            return False
        if self.staword != other.staword:
            return False
        if self.actpos != other.actpos:
            return False
        if self.aimpos != other.aimpos:
            return False
        if self.actvel != other.actvel:
            return False
        if self.aimvel != other.aimvel:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property  # noqa: A003
    def id(self):  # noqa: A003
        """Message field 'id'."""
        return self._id

    @id.setter  # noqa: A003
    def id(self, value):  # noqa: A003
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'id' field must be of type 'int'"
            assert value >= -128 and value < 128, \
                "The 'id' field must be an integer in [-128, 127]"
        self._id = value

    @builtins.property
    def name(self):
        """Message field 'name'."""
        return self._name

    @name.setter
    def name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'name' field must be of type 'str'"
        self._name = value

    @builtins.property
    def ctrlword(self):
        """Message field 'ctrlword'."""
        return self._ctrlword

    @ctrlword.setter
    def ctrlword(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'ctrlword' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'ctrlword' field must be an integer in [-32768, 32767]"
        self._ctrlword = value

    @builtins.property
    def staword(self):
        """Message field 'staword'."""
        return self._staword

    @staword.setter
    def staword(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'staword' field must be of type 'int'"
            assert value >= -32768 and value < 32768, \
                "The 'staword' field must be an integer in [-32768, 32767]"
        self._staword = value

    @builtins.property
    def actpos(self):
        """Message field 'actpos'."""
        return self._actpos

    @actpos.setter
    def actpos(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'actpos' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'actpos' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._actpos = value

    @builtins.property
    def aimpos(self):
        """Message field 'aimpos'."""
        return self._aimpos

    @aimpos.setter
    def aimpos(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'aimpos' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'aimpos' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._aimpos = value

    @builtins.property
    def actvel(self):
        """Message field 'actvel'."""
        return self._actvel

    @actvel.setter
    def actvel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'actvel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'actvel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._actvel = value

    @builtins.property
    def aimvel(self):
        """Message field 'aimvel'."""
        return self._aimvel

    @aimvel.setter
    def aimvel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'aimvel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'aimvel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._aimvel = value
