// start_beacon_advertising @ 0xc0535c0  (thumb)

int start_beacon_advertising(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 == 6) {
    iVar1 = gatt_msg_dispatch(param_1,6,0x2c5dc3e2,param_3 + 0xc,param_3 + 0x10,param_3 + 0x14);
    iVar1 = iVar1 + -3;
  }
  else {
    if (2 < param_2 - 8U) {
      bluelet_hidd_watch_deinit(0x2c5dc3ec);
      return -1;
    }
    iVar1 = gatt_msg_dispatch(param_1,param_2,0x2c5dc3d5,param_3 + 0xc,param_3 + 0x10,param_3 + 0x14
                              ,param_3 + 0x18);
    iVar1 = iVar1 + -4;
  }
  if (iVar1 != 0) {
    iVar1 = -1;
  }
  return iVar1;
}


