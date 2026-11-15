// gattc_discovery_start @ 0xc056ebc  (thumb)

void gattc_discovery_start(undefined4 param_1,undefined4 param_2)

{
  if (pcRam200b48e0 != (code *)0x0) {
    bt_event_companion_device_info_update();
    (*pcRam200b48e0)(param_1,param_2);
  }
  return;
}


