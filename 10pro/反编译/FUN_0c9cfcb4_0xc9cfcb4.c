// FUN_0c9cfcb4 @ 0xc9cfcb4  (thumb)

void FUN_0c9cfcb4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 8) == '\a') {
    uVar3 = *(uint *)(param_1 + 0xc);
    iVar1 = *(int *)(param_1 + 0x10);
    if (uVar3 != 0) {
      uVar2 = 0;
      do {
        if (*(int *)(iVar1 + uVar2 * 0xc + 8) != 0) {
          aod_alarm_cb();
          *(undefined4 *)(*(int *)(param_1 + 0x10) + uVar2 * 0xc + 8) = 0;
          iVar1 = *(int *)(param_1 + 0x10);
        }
        uVar2 = uVar2 + 1 & 0xffff;
      } while (uVar2 < uVar3);
    }
    if (iVar1 != 0) {
      aod_alarm_cb(iVar1);
    }
  }
  else if ((*(char *)(param_1 + 8) != '\x03') && (*(int *)(param_1 + 0x10) != 0)) {
    aod_alarm_cb();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(param_1);
  return;
}


