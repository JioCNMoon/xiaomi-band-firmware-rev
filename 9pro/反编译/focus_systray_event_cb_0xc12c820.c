// focus_systray_event_cb @ 0xc12c820  (thumb)

int focus_systray_event_cb
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = free_incoming_data(param_1,0x2c65569e,param_3,param_4,param_4);
  if (iVar1 == 0) {
    iVar1 = free_incoming_data(param_1,0x2c73fda2);
    if (iVar1 == 0) {
      iVar1 = free_incoming_data(param_1,0x2c6556a1);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      iVar1 = iVar1 << 5;
    }
    else {
      iVar1 = 0x10;
    }
  }
  else {
    iVar1 = 8;
  }
  return iVar1;
}


