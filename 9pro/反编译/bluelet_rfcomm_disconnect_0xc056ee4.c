// bluelet_rfcomm_disconnect @ 0xc056ee4  (thumb)

undefined4 bluelet_rfcomm_disconnect(undefined4 param_1)

{
  undefined4 uVar1;
  
  if (pcRam200b48c4 == (code *)0x0) {
    uVar1 = 0;
  }
  else {
    bt_event_companion_device_info_update();
    uVar1 = (*pcRam200b48c4)(param_1);
  }
  return uVar1;
}


