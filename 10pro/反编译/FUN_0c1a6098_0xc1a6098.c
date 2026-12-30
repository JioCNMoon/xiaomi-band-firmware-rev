// FUN_0c1a6098 @ 0xc1a6098  (thumb)

undefined4 FUN_0c1a6098(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0xf4);
    if (iVar3 != 0) {
      uVar2 = func_0x0c4c85b0(iVar3);
      FUN_0c1996f0(iVar3,uVar2);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0xf4));
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  else {
    uVar1 = func_0x0c4c85b0(param_2);
    if (0xff < uVar1) {
      return 0xffff8f00;
    }
    iVar3 = *(int *)(param_1 + 0xf4);
    if (iVar3 != 0) {
      uVar2 = func_0x0c4c85b0(iVar3);
      FUN_0c1996f0(iVar3,uVar2);
      aod_alarm_cb(*(undefined4 *)(param_1 + 0xf4));
    }
    iVar3 = async_complete_screen_state_change(1,uVar1 + 1);
    *(int *)(param_1 + 0xf4) = iVar3;
    if (iVar3 == 0) {
      return 0xffff8100;
    }
    func_0x0c4c8db0(iVar3,param_2,uVar1);
    *(undefined1 *)(iVar3 + uVar1) = 0;
  }
  return 0;
}


