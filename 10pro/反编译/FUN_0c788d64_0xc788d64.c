// FUN_0c788d64 @ 0xc788d64  (thumb)

void FUN_0c788d64(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar2 = iRam2013c4f0;
  iVar3 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar3 = FUN_0c788a30();
    if (iVar3 == 0) {
      return;
    }
    iVar2 = iRam2013c4f0;
    if (iRam2013c4f0 == 0) {
      iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
      if (iRam2013c4f0 == 0) {
        return;
      }
      appendChild(iRam2013c4f0 + 0x1810);
      iVar2 = FUN_0c788a30();
      if (iVar2 == 0) {
        return;
      }
    }
  }
  iVar1 = FUN_0c782728(param_1);
  piVar5 = *(int **)(iVar2 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8);
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return;
    }
    iVar2 = func_0x0c4c9518(piVar5[2],param_1);
    if (iVar2 == 0) break;
    piVar5 = (int *)*piVar5;
  }
  FUN_0c130d20(6,0x2cc862d0,0x2cda17c0,0xc1,param_1);
  iVar2 = FUN_0c782728(param_1);
  iVar1 = *piVar5;
  piVar4 = (int *)piVar5[1];
  if (piVar4 == (int *)0x0) {
    *(int *)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8) = iVar1;
  }
  else {
    *piVar4 = iVar1;
  }
  if (iVar1 == 0) {
    *(int **)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8 + 4) = piVar4;
  }
  else {
    *(int **)(iVar1 + 4) = piVar4;
  }
  if (piVar5[2] != 0) {
    aod_alarm_cb();
  }
  if (piVar5[3] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar5);
  return;
}


