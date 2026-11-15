// gattc_slave_device_init @ 0xc0566a0  (thumb)

void gattc_slave_device_init(undefined4 param_1,uint param_2,int param_3,int param_4)

{
  short sVar1;
  
  if ((pcRam200b48c4 != (code *)0x0) && (pcRam200b48e0 != (code *)0x0)) {
    bt_event_companion_device_info_update();
    sVar1 = (*pcRam200b48c4)(param_1);
    (*pcRam200b48e0)(param_1,((int)sVar1 ^
                             (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) &
                             (param_4 << (param_2 & 0xff) ^ (int)sVar1)) & 0xffff);
  }
  return;
}


