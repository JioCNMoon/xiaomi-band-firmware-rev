// FUN_0c788ec4 @ 0xc788ec4  (thumb)

int * FUN_0c788ec4(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = iRam2013c4f0;
  iVar4 = iRam2013c4f0;
  if (iRam2013c4f0 == 0) {
    iRam2013c4f0 = async_complete_screen_state_change(1,0x1858,param_3,param_4,param_4);
    if (iRam2013c4f0 == 0) {
      return (int *)0x0;
    }
    appendChild(iRam2013c4f0 + 0x1810);
    iVar4 = FUN_0c788a30();
    if (iVar4 == 0) {
      return (int *)0x0;
    }
    iVar1 = iRam2013c4f0;
    if (iRam2013c4f0 == 0) {
      iRam2013c4f0 = async_complete_screen_state_change(1,0x1858);
      if (iRam2013c4f0 == 0) goto LAB_0c788f54;
      appendChild(iRam2013c4f0 + 0x1810);
      iVar1 = FUN_0c788a30();
      if (iVar1 == 0) goto LAB_0c788f54;
    }
  }
  for (piVar3 = *(int **)(iVar1 + (((uint)(param_1 * 0x61c88647) >> 0x18) + 0x100) * 8);
      piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (param_1 == piVar3[2]) {
      return piVar3;
    }
  }
LAB_0c788f54:
  piVar3 = (int *)async_complete_screen_state_change(1,0x50);
  if (piVar3 != (int *)0x0) {
    iVar1 = FUN_0c1306b4(param_2);
    piVar3[5] = iVar1;
    if (iVar1 == 0) {
      aod_alarm_cb(piVar3);
    }
    else {
      iVar2 = FUN_0c1306b4(param_3);
      piVar3[6] = iVar2;
      if (iVar2 != 0) {
        iVar1 = *(int *)(param_4 + 0xc);
        piVar3[9] = *(int *)(param_4 + 8);
        piVar3[10] = iVar1;
        iVar4 = iVar4 + ((uint)(param_1 * 0x61c88647) >> 0x18) * 8;
        iVar1 = *(int *)(param_4 + 0x10);
        iVar2 = *(int *)(param_4 + 4);
        piVar3[2] = param_1;
        piVar3[4] = param_1;
        piVar3[0xb] = iVar1;
        piVar3[8] = iVar2;
        piVar3[1] = 0;
        iVar1 = *(int *)(iVar4 + 0x800);
        *piVar3 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 4) = piVar3;
          *(int **)(iVar4 + 0x800) = piVar3;
          return piVar3;
        }
        *(int **)(iVar4 + 0x800) = piVar3;
        *(int **)(iVar4 + 0x804) = piVar3;
        return piVar3;
      }
      aod_alarm_cb(iVar1);
      aod_alarm_cb(piVar3);
    }
  }
  return (int *)0x0;
}


