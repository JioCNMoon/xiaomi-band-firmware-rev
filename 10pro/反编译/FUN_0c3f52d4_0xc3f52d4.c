// FUN_0c3f52d4 @ 0xc3f52d4  (thumb)

undefined4 FUN_0c3f52d4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(param_1 + 8) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      aod_alarm_cb();
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      if (*(char *)(param_1 + 0xc) != '\0') {
        uVar2 = 0;
        do {
          aod_alarm_cb(*(undefined4 *)(iVar1 + uVar2 * 0x44 + 0x40));
          uVar2 = uVar2 + 1;
          iVar1 = *(int *)(param_1 + 0x10);
        } while ((uVar2 & 0xff) < (uint)*(byte *)(param_1 + 0xc));
      }
      aod_alarm_cb();
    }
    aod_alarm_cb(param_1);
    return 0;
  }
  return 0xffffffff;
}


