#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to my_interfaces__msg__MsgInfoAxisStatues

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MsgInfoAxisStatues {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub ctrlword: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub staword: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub actpos: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aimpos: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub actvel: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub aimvel: f32,

}



impl Default for MsgInfoAxisStatues {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MsgInfoAxisStatues::default())
  }
}

impl rosidl_runtime_rs::Message for MsgInfoAxisStatues {
  type RmwMsg = super::msg::rmw::MsgInfoAxisStatues;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        id: msg.id,
        name: msg.name.as_str().into(),
        ctrlword: msg.ctrlword,
        staword: msg.staword,
        actpos: msg.actpos,
        aimpos: msg.aimpos,
        actvel: msg.actvel,
        aimvel: msg.aimvel,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      id: msg.id,
        name: msg.name.as_str().into(),
      ctrlword: msg.ctrlword,
      staword: msg.staword,
      actpos: msg.actpos,
      aimpos: msg.aimpos,
      actvel: msg.actvel,
      aimvel: msg.aimvel,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      id: msg.id,
      name: msg.name.to_string(),
      ctrlword: msg.ctrlword,
      staword: msg.staword,
      actpos: msg.actpos,
      aimpos: msg.aimpos,
      actvel: msg.actvel,
      aimvel: msg.aimvel,
    }
  }
}


// Corresponds to my_interfaces__msg__MsgJointStateCmd
/// Include JointState message

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MsgJointStateCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub joint_state: sensor_msgs::msg::JointState,


    // This member is not documented.
    #[allow(missing_docs)]
    pub commanding: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub errid: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbusy: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bdone: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub req: u16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub info: std::string::String,

}



impl Default for MsgJointStateCmd {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MsgJointStateCmd::default())
  }
}

impl rosidl_runtime_rs::Message for MsgJointStateCmd {
  type RmwMsg = super::msg::rmw::MsgJointStateCmd;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        joint_state: sensor_msgs::msg::JointState::into_rmw_message(std::borrow::Cow::Owned(msg.joint_state)).into_owned(),
        commanding: msg.commanding,
        errid: msg.errid,
        bbusy: msg.bbusy,
        bdone: msg.bdone,
        req: msg.req,
        info: msg.info.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        joint_state: sensor_msgs::msg::JointState::into_rmw_message(std::borrow::Cow::Borrowed(&msg.joint_state)).into_owned(),
      commanding: msg.commanding,
      errid: msg.errid,
      bbusy: msg.bbusy,
      bdone: msg.bdone,
      req: msg.req,
        info: msg.info.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      joint_state: sensor_msgs::msg::JointState::from_rmw_message(msg.joint_state),
      commanding: msg.commanding,
      errid: msg.errid,
      bbusy: msg.bbusy,
      bdone: msg.bdone,
      req: msg.req,
      info: msg.info.to_string(),
    }
  }
}


// Corresponds to my_interfaces__msg__MsgInfoLedCmd

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MsgInfoLedCmd {

    // This member is not documented.
    #[allow(missing_docs)]
    pub id: i8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub runmode: i16,


    // This member is not documented.
    #[allow(missing_docs)]
    pub color: i16,

}



impl Default for MsgInfoLedCmd {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::MsgInfoLedCmd::default())
  }
}

impl rosidl_runtime_rs::Message for MsgInfoLedCmd {
  type RmwMsg = super::msg::rmw::MsgInfoLedCmd;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        id: msg.id,
        name: msg.name.as_str().into(),
        runmode: msg.runmode,
        color: msg.color,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      id: msg.id,
        name: msg.name.as_str().into(),
      runmode: msg.runmode,
      color: msg.color,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      id: msg.id,
      name: msg.name.to_string(),
      runmode: msg.runmode,
      color: msg.color,
    }
  }
}


