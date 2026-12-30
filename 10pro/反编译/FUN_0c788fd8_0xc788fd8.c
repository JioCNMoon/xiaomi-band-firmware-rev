// FUN_0c788fd8 @ 0xc788fd8  (thumb)

void FUN_0c788fd8(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  iVar2 = iRam2013c4f0;
  iVar1 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar1 = FUN_0c788a30();
    if (iVar1 == 0) {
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
  iVar5 = ((uint)(param_1 * 0x61c88647) >> 0x18) + 0x100;
  piVar4 = *(int **)(iVar2 + iVar5 * 8);
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return;
    }
    if (param_1 == piVar4[2]) break;
    piVar4 = (int *)*piVar4;
  }
  FUN_0c130d20(6,0x2cc86300,0x2cda17a0,0x125,param_1);
  iVar2 = *piVar4;
  piVar3 = (int *)piVar4[1];
  if (piVar3 == (int *)0x0) {
    *(int *)(iVar1 + iVar5 * 8) = iVar2;
  }
  else {
    *piVar3 = iVar2;
  }
  if (iVar2 == 0) {
    *(int **)(iVar1 + iVar5 * 8 + 4) = piVar3;
  }
  else {
    *(int **)(iVar2 + 4) = piVar3;
  }
  if (piVar4[5] != 0) {
    aod_alarm_cb();
  }
  if (piVar4[6] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar4);
  return;
}


