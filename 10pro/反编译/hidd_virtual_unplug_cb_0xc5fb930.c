// hidd_virtual_unplug_cb @ 0xc5fb930  (thumb)

void hidd_virtual_unplug_cb(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x54;
  do {
    if (*(int *)(param_1 + 8) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(param_1 + 8) = 0;
    }
    param_1 = param_1 + 0xc;
  } while (param_1 != iVar1);
  return;
}


