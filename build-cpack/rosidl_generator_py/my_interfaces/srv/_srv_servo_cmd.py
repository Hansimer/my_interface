# generated from rosidl_generator_py/resource/_idl.py.em
# with input from my_interfaces:srv/SrvServoCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import math  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_SrvServoCmd_Request(type):
    """Metaclass of message 'SrvServoCmd_Request'."""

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
                'my_interfaces.srv.SrvServoCmd_Request')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__srv_servo_cmd__request
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__srv_servo_cmd__request
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__srv_servo_cmd__request
            cls._TYPE_SUPPORT = module.type_support_msg__srv__srv_servo_cmd__request
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__srv_servo_cmd__request

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SrvServoCmd_Request(metaclass=Metaclass_SrvServoCmd_Request):
    """Message class 'SrvServoCmd_Request'."""

    __slots__ = [
        '_master_name',
        '_node_id',
        '_command_id',
        '_seq',
        '_aim_pos',
        '_aim_vel',
        '_dec',
    ]

    _fields_and_field_types = {
        'master_name': 'string',
        'node_id': 'uint8',
        'command_id': 'uint8',
        'seq': 'uint32',
        'aim_pos': 'float',
        'aim_vel': 'float',
        'dec': 'float',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint32'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.master_name = kwargs.get('master_name', str())
        self.node_id = kwargs.get('node_id', int())
        self.command_id = kwargs.get('command_id', int())
        self.seq = kwargs.get('seq', int())
        self.aim_pos = kwargs.get('aim_pos', float())
        self.aim_vel = kwargs.get('aim_vel', float())
        self.dec = kwargs.get('dec', float())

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
        if self.master_name != other.master_name:
            return False
        if self.node_id != other.node_id:
            return False
        if self.command_id != other.command_id:
            return False
        if self.seq != other.seq:
            return False
        if self.aim_pos != other.aim_pos:
            return False
        if self.aim_vel != other.aim_vel:
            return False
        if self.dec != other.dec:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def master_name(self):
        """Message field 'master_name'."""
        return self._master_name

    @master_name.setter
    def master_name(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'master_name' field must be of type 'str'"
        self._master_name = value

    @builtins.property
    def node_id(self):
        """Message field 'node_id'."""
        return self._node_id

    @node_id.setter
    def node_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'node_id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'node_id' field must be an unsigned integer in [0, 255]"
        self._node_id = value

    @builtins.property
    def command_id(self):
        """Message field 'command_id'."""
        return self._command_id

    @command_id.setter
    def command_id(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'command_id' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'command_id' field must be an unsigned integer in [0, 255]"
        self._command_id = value

    @builtins.property
    def seq(self):
        """Message field 'seq'."""
        return self._seq

    @seq.setter
    def seq(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'seq' field must be of type 'int'"
            assert value >= 0 and value < 4294967296, \
                "The 'seq' field must be an unsigned integer in [0, 4294967295]"
        self._seq = value

    @builtins.property
    def aim_pos(self):
        """Message field 'aim_pos'."""
        return self._aim_pos

    @aim_pos.setter
    def aim_pos(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'aim_pos' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'aim_pos' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._aim_pos = value

    @builtins.property
    def aim_vel(self):
        """Message field 'aim_vel'."""
        return self._aim_vel

    @aim_vel.setter
    def aim_vel(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'aim_vel' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'aim_vel' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._aim_vel = value

    @builtins.property
    def dec(self):
        """Message field 'dec'."""
        return self._dec

    @dec.setter
    def dec(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'dec' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'dec' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._dec = value


# Import statements for member types

# already imported above
# import builtins

# already imported above
# import math

# already imported above
# import rosidl_parser.definition


class Metaclass_SrvServoCmd_Response(type):
    """Metaclass of message 'SrvServoCmd_Response'."""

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
                'my_interfaces.srv.SrvServoCmd_Response')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__srv__srv_servo_cmd__response
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__srv__srv_servo_cmd__response
            cls._CONVERT_TO_PY = module.convert_to_py_msg__srv__srv_servo_cmd__response
            cls._TYPE_SUPPORT = module.type_support_msg__srv__srv_servo_cmd__response
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__srv__srv_servo_cmd__response

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class SrvServoCmd_Response(metaclass=Metaclass_SrvServoCmd_Response):
    """Message class 'SrvServoCmd_Response'."""

    __slots__ = [
        '_statues',
        '_act_pos',
        '_errid',
    ]

    _fields_and_field_types = {
        'statues': 'uint16',
        'act_pos': 'float',
        'errid': 'uint8',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.BasicType('float'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        self.statues = kwargs.get('statues', int())
        self.act_pos = kwargs.get('act_pos', float())
        self.errid = kwargs.get('errid', int())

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
        if self.statues != other.statues:
            return False
        if self.act_pos != other.act_pos:
            return False
        if self.errid != other.errid:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def statues(self):
        """Message field 'statues'."""
        return self._statues

    @statues.setter
    def statues(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'statues' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'statues' field must be an unsigned integer in [0, 65535]"
        self._statues = value

    @builtins.property
    def act_pos(self):
        """Message field 'act_pos'."""
        return self._act_pos

    @act_pos.setter
    def act_pos(self, value):
        if __debug__:
            assert \
                isinstance(value, float), \
                "The 'act_pos' field must be of type 'float'"
            assert not (value < -3.402823466e+38 or value > 3.402823466e+38) or math.isinf(value), \
                "The 'act_pos' field must be a float in [-3.402823466e+38, 3.402823466e+38]"
        self._act_pos = value

    @builtins.property
    def errid(self):
        """Message field 'errid'."""
        return self._errid

    @errid.setter
    def errid(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'errid' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'errid' field must be an unsigned integer in [0, 255]"
        self._errid = value


class Metaclass_SrvServoCmd(type):
    """Metaclass of service 'SrvServoCmd'."""

    _TYPE_SUPPORT = None

    @classmethod
    def __import_type_support__(cls):
        try:
            from rosidl_generator_py import import_type_support
            module = import_type_support('my_interfaces')
        except ImportError:
            import logging
            import traceback
            logger = logging.getLogger(
                'my_interfaces.srv.SrvServoCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._TYPE_SUPPORT = module.type_support_srv__srv__srv_servo_cmd

            from my_interfaces.srv import _srv_servo_cmd
            if _srv_servo_cmd.Metaclass_SrvServoCmd_Request._TYPE_SUPPORT is None:
                _srv_servo_cmd.Metaclass_SrvServoCmd_Request.__import_type_support__()
            if _srv_servo_cmd.Metaclass_SrvServoCmd_Response._TYPE_SUPPORT is None:
                _srv_servo_cmd.Metaclass_SrvServoCmd_Response.__import_type_support__()


class SrvServoCmd(metaclass=Metaclass_SrvServoCmd):
    from my_interfaces.srv._srv_servo_cmd import SrvServoCmd_Request as Request
    from my_interfaces.srv._srv_servo_cmd import SrvServoCmd_Response as Response

    def __init__(self):
        raise NotImplementedError('Service classes can not be instantiated')
