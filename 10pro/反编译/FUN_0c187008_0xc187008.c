// FUN_0c187008 @ 0xc187008  (thumb)

undefined4
FUN_0c187008(undefined4 *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((param_2 < 0) || (iVar1 = FUN_0c184e54(param_3), iVar1 < 1)) {
    uVar2 = 0xfffffffc;
  }
  else {
    uVar3 = *(uint *)(param_3 + 4);
    iVar1 = param_1[2];
    if (uVar3 == 0) {
      if (iVar1 != 0) {
        FUN_0c1996f0(iVar1,param_1[1] << 2);
        aod_alarm_cb(param_1[2]);
      }
      iVar1 = 0;
      param_1[2] = 0;
      *param_1 = 1;
      param_1[1] = 0;
    }
    else if (uVar3 == param_1[1]) {
      func_0x0c4c8980(iVar1,0,uVar3 << 2);
      iVar1 = param_1[2];
      uVar3 = param_1[1];
      *param_1 = 1;
    }
    else {
      if (iVar1 != 0) {
        FUN_0c1996f0(iVar1,param_1[1] << 2);
        aod_alarm_cb(param_1[2]);
      }
      *param_1 = 1;
      param_1[1] = 0;
      param_1[2] = 0;
      if ((10000 < uVar3) || (iVar1 = async_complete_screen_state_change(uVar3,4), iVar1 == 0)) {
        return 0xfffffff0;
      }
      param_1[1] = uVar3;
      param_1[2] = iVar1;
    }
    uVar2 = FUN_0c187e1c(iVar1,param_2,*(undefined4 *)(param_3 + 8),uVar3,param_4,param_5);
  }
  return uVar2;
}


