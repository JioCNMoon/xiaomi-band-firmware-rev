// le_scan_failed_callback @ 0xc0571fc  (thumb)

void le_scan_failed_callback(undefined4 param_1,undefined4 param_2)

{
  if (pcRam200b48c0 != (code *)0x0) {
    bt_event_companion_device_info_update();
    (*pcRam200b48c0)(param_1,param_2);
  }
  return;
}


