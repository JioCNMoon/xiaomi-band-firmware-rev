// FUN_0c784428 @ 0xc784428  (thumb)

int FUN_0c784428(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar3 = FUN_0c784070(), iVar3 != 0)) {
    iVar1 = func_0x0c4c85b0(param_1);
    iVar5 = param_1 + 0x40;
    iVar2 = func_0x0c4c85b0(iVar5);
    if (iVar2 != 0) {
      if (iVar1 == 0) {
        iVar1 = FUN_0c1306b4(iVar5);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar2 = iVar1 + iVar2 + 2;
        iVar1 = async_complete_screen_state_change(1,iVar2);
        if (iVar1 == 0) {
          return 0;
        }
        FUN_0c12a8bc(iVar1,iVar2,0x2cb42e9c,param_1,iVar5);
      }
      iVar2 = FUN_0c782728(iVar1);
      for (piVar4 = *(int **)(iVar3 + ((uint)(iVar2 * 0x61c88647) >> 0x18) * 8);
          piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        iVar3 = func_0x0c4c9518(piVar4[2],iVar1);
        if (iVar3 == 0) {
          aod_alarm_cb(iVar1);
          return (int)piVar4;
        }
      }
      aod_alarm_cb(iVar1);
    }
  }
  return 0;
}


