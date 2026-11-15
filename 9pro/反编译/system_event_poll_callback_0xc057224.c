// system_event_poll_callback @ 0xc057224  (thumb)

uint system_event_poll_callback(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (pcRam200b48c4 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    bt_event_companion_device_info_update();
    uVar1 = (*pcRam200b48c4)(param_1);
    uVar1 = (int)(uVar1 & (1 << ((param_3 - param_2) + 1 & 0xff)) + -1 << (param_2 & 0xff) & 0xffff)
            >> (param_2 & 0xff) & 0xffff;
  }
  return uVar1;
}


