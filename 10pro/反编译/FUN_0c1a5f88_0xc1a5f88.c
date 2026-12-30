// FUN_0c1a5f88 @ 0xc1a5f88  (thumb)

undefined4 FUN_0c1a5f88(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar2 = *(int *)(param_1 + 0x6c);
    while (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + 8);
      aod_alarm_cb(iVar2);
      iVar2 = iVar3;
    }
    *(undefined4 *)(param_1 + 0x6c) = 0;
  }
  else {
    piVar1 = (int *)async_complete_screen_state_change(1,0xc,param_3,param_4,param_4);
    if (piVar1 == (int *)0x0) {
      return 0xffff8100;
    }
    iVar2 = *(int *)(param_1 + 0x6c);
    *piVar1 = param_2;
    piVar1[1] = param_3;
    piVar1[2] = 0;
    if (iVar2 == 0) {
      *(int **)(param_1 + 0x6c) = piVar1;
    }
    else {
      do {
        iVar3 = iVar2;
        iVar2 = *(int *)(iVar3 + 8);
      } while (iVar2 != 0);
      *(int **)(iVar3 + 8) = piVar1;
    }
  }
  return 0;
}


