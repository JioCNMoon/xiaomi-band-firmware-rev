// FUN_0c788c58 @ 0xc788c58  (thumb)

int * FUN_0c788c58(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar3 = iRam2013c4f0;
  iVar2 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
    if (iRam2013c4f0 == 0) {
      return (int *)0x0;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar2 = FUN_0c788a30();
    if (iVar2 == 0) {
      return (int *)0x0;
    }
    iVar3 = iRam2013c4f0;
    if (iRam2013c4f0 == 0) {
      iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
      if (iRam2013c4f0 == 0) goto LAB_0c788ce8;
      appendChild(iRam2013c4f0 + 0x1810);
      iVar3 = FUN_0c788a30();
      if (iVar3 == 0) goto LAB_0c788ce8;
    }
  }
  iVar1 = FUN_0c782728(param_1);
  for (piVar5 = *(int **)(iVar3 + ((uint)(iVar1 * 0x61c88647) >> 0x18) * 8); piVar5 != (int *)0x0;
      piVar5 = (int *)*piVar5) {
    iVar3 = func_0x0c4c9518(piVar5[2],param_1);
    if (iVar3 == 0) {
      return piVar5;
    }
  }
LAB_0c788ce8:
  piVar5 = (int *)async_complete_screen_state_change(1,0x10);
  if (piVar5 != (int *)0x0) {
    iVar3 = FUN_0c1306b4(param_1);
    piVar5[2] = iVar3;
    if (iVar3 == 0) {
      aod_alarm_cb(piVar5);
    }
    else {
      iVar1 = async_complete_screen_state_change(1,8);
      piVar5[3] = iVar1;
      if (iVar1 != 0) {
        *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 4);
        iVar3 = FUN_0c782728(param_1);
        piVar5[1] = 0;
        uVar4 = (uint)(iVar3 * 0x61c88647) >> 0x18;
        iVar3 = *(int *)(iVar2 + uVar4 * 8);
        *piVar5 = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 4) = piVar5;
          *(int **)(iVar2 + uVar4 * 8) = piVar5;
          return piVar5;
        }
        *(int **)(iVar2 + uVar4 * 8) = piVar5;
        *(int **)(iVar2 + uVar4 * 8 + 4) = piVar5;
        return piVar5;
      }
      aod_alarm_cb(iVar3);
      aod_alarm_cb(piVar5);
    }
  }
  return (int *)0x0;
}


