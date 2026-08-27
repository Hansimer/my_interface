# generated from rosidl_generator_py/resource/_idl.py.em
# with input from my_interfaces:msg/MsgJointStateCmd.idl
# generated code does not contain a copyright notice


# Import statements for member types

import builtins  # noqa: E402, I100

import rosidl_parser.definition  # noqa: E402, I100


class Metaclass_MsgJointStateCmd(type):
    """Metaclass of message 'MsgJointStateCmd'."""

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
                'my_interfaces.msg.MsgJointStateCmd')
            logger.debug(
                'Failed to import needed modules for type support:\n' +
                traceback.format_exc())
        else:
            cls._CREATE_ROS_MESSAGE = module.create_ros_message_msg__msg__msg_joint_state_cmd
            cls._CONVERT_FROM_PY = module.convert_from_py_msg__msg__msg_joint_state_cmd
            cls._CONVERT_TO_PY = module.convert_to_py_msg__msg__msg_joint_state_cmd
            cls._TYPE_SUPPORT = module.type_support_msg__msg__msg_joint_state_cmd
            cls._DESTROY_ROS_MESSAGE = module.destroy_ros_message_msg__msg__msg_joint_state_cmd

            from sensor_msgs.msg import JointState
            if JointState.__class__._TYPE_SUPPORT is None:
                JointState.__class__.__import_type_support__()

    @classmethod
    def __prepare__(cls, name, bases, **kwargs):
        # list constant names here so that they appear in the help text of
        # the message class under "Data and other attributes defined here:"
        # as well as populate each message instance
        return {
        }


class MsgJointStateCmd(metaclass=Metaclass_MsgJointStateCmd):
    """Message class 'MsgJointStateCmd'."""

    __slots__ = [
        '_joint_state',
        '_commanding',
        '_errid',
        '_bbusy',
        '_bdone',
        '_req',
        '_info',
    ]

    _fields_and_field_types = {
        'joint_state': 'sensor_msgs/JointState',
        'commanding': 'uint8',
        'errid': 'uint8',
        'bbusy': 'boolean',
        'bdone': 'boolean',
        'req': 'uint16',
        'info': 'string',
    }

    SLOT_TYPES = (
        rosidl_parser.definition.NamespacedType(['sensor_msgs', 'msg'], 'JointState'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint8'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('boolean'),  # noqa: E501
        rosidl_parser.definition.BasicType('uint16'),  # noqa: E501
        rosidl_parser.definition.UnboundedString(),  # noqa: E501
    )

    def __init__(self, **kwargs):
        assert all('_' + key in self.__slots__ for key in kwargs.keys()), \
            'Invalid arguments passed to constructor: %s' % \
            ', '.join(sorted(k for k in kwargs.keys() if '_' + k not in self.__slots__))
        from sensor_msgs.msg import JointState
        self.joint_state = kwargs.get('joint_state', JointState())
        self.commanding = kwargs.get('commanding', int())
        self.errid = kwargs.get('errid', int())
        self.bbusy = kwargs.get('bbusy', bool())
        self.bdone = kwargs.get('bdone', bool())
        self.req = kwargs.get('req', int())
        self.info = kwargs.get('info', str())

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
        if self.joint_state != other.joint_state:
            return False
        if self.commanding != other.commanding:
            return False
        if self.errid != other.errid:
            return False
        if self.bbusy != other.bbusy:
            return False
        if self.bdone != other.bdone:
            return False
        if self.req != other.req:
            return False
        if self.info != other.info:
            return False
        return True

    @classmethod
    def get_fields_and_field_types(cls):
        from copy import copy
        return copy(cls._fields_and_field_types)

    @builtins.property
    def joint_state(self):
        """Message field 'joint_state'."""
        return self._joint_state

    @joint_state.setter
    def joint_state(self, value):
        if __debug__:
            from sensor_msgs.msg import JointState
            assert \
                isinstance(value, JointState), \
                "The 'joint_state' field must be a sub message of type 'JointState'"
        self._joint_state = value

    @builtins.property
    def commanding(self):
        """Message field 'commanding'."""
        return self._commanding

    @commanding.setter
    def commanding(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'commanding' field must be of type 'int'"
            assert value >= 0 and value < 256, \
                "The 'commanding' field must be an unsigned integer in [0, 255]"
        self._commanding = value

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

    @builtins.property
    def bbusy(self):
        """Message field 'bbusy'."""
        return self._bbusy

    @bbusy.setter
    def bbusy(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'bbusy' field must be of type 'bool'"
        self._bbusy = value

    @builtins.property
    def bdone(self):
        """Message field 'bdone'."""
        return self._bdone

    @bdone.setter
    def bdone(self, value):
        if __debug__:
            assert \
                isinstance(value, bool), \
                "The 'bdone' field must be of type 'bool'"
        self._bdone = value

    @builtins.property
    def req(self):
        """Message field 'req'."""
        return self._req

    @req.setter
    def req(self, value):
        if __debug__:
            assert \
                isinstance(value, int), \
                "The 'req' field must be of type 'int'"
            assert value >= 0 and value < 65536, \
                "The 'req' field must be an unsigned integer in [0, 65535]"
        self._req = value

    @builtins.property
    def info(self):
        """Message field 'info'."""
        return self._info

    @info.setter
    def info(self, value):
        if __debug__:
            assert \
                isinstance(value, str), \
                "The 'info' field must be of type 'str'"
        self._info = value
