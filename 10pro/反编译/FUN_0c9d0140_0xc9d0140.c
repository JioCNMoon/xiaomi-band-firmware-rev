// FUN_0c9d0140 @ 0xc9d0140  (thumb)

void FUN_0c9d0140(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    if (param_1[1] != 0) {
      (**(code **)(param_1[1] + 0x5c))();
    }
    iVar2 = param_1[3];
    if (iVar2 != 0) {
      iVar1 = iVar2;
      do {
        if (*(int *)(iVar1 + 0x10) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(iVar1 + 0x10) = 0;
        }
        iVar1 = iVar1 + 8;
      } while (iVar1 != iVar2 + 0x60);
      if (*(int *)(iVar2 + 0xbc) != 0) {
        aod_alarm_cb();
      }
      aod_alarm_cb(iVar2);
      param_1[3] = 0;
    }
    if (0 < *param_1) {
      FUN_0c0f9e48();
      if (param_1[3] != 0) {
        aod_alarm_cb();
      }
    }
    aod_alarm_cb(param_1);
    return;
  }
  return;
}


