// FUN_0c2ea2f4 @ 0xc2ea2f4  (thumb)

int FUN_0c2ea2f4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = report_screen_on_count_power_event(0xf4);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined1 *)(iVar1 + 0xe8) = 0;
    iVar2 = FUN_0c21cccc(iVar1 + 0xb4);
    if (iVar2 != 0) {
      aod_alarm_cb(iVar1);
      FUN_0c130d20(3,0x2cb52e30,0x2ccfe7c0,iVar2,param_4);
      return iVar2;
    }
    *(int *)(iVar1 + 0xec) = iVar1 + 0xec;
    *(int *)(iVar1 + 0xf0) = iVar1 + 0xec;
    iVar2 = FUN_0c21c9a0(param_1);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar1 + 0xec);
      **(int **)(iVar1 + 0xf0) = iVar3;
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar1 + 0xf0);
      *(undefined4 *)(iVar1 + 0xec) = 0;
      *(undefined4 *)(iVar1 + 0xf0) = 0;
      FUN_0c21cd8c(iVar1 + 0xb4);
      aod_alarm_cb(iVar1);
      return iVar2;
    }
    *param_1 = iVar1;
    iVar1 = 0;
  }
  return iVar1;
}


