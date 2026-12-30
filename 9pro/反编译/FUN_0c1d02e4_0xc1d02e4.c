// FUN_0c1d02e4 @ 0xc1d02e4  (thumb)

void FUN_0c1d02e4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  iVar1 = *(int *)(iVar2 + 0x2c);
  if ((iVar1 != 0) && (*(int *)(iVar2 + 0x38) != 0)) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      FUN_0c1bba44(*(int *)(iVar2 + 0x38),1,param_3,iVar1,param_4);
    }
    else {
      vibrate_custom_timer_cb();
      FUN_0c1bbaba(*(undefined4 *)(iVar2 + 0x38),1);
    }
  }
  iVar1 = *(int *)(iVar2 + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar2 + 0x4c) != 0)) {
    if (*(int *)(iVar1 + 0x24) == 0) {
      FUN_0c1bba44(*(int *)(iVar2 + 0x4c),1,param_3,iVar1,param_4);
    }
    else {
      vibrate_custom_timer_cb();
      FUN_0c1bbaba(*(undefined4 *)(iVar2 + 0x4c),1);
    }
  }
  return;
}


