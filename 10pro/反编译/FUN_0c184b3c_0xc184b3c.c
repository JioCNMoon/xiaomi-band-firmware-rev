// FUN_0c184b3c @ 0xc184b3c  (thumb)

undefined4 FUN_0c184b3c(undefined4 *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_3 & 3;
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  uVar3 = uVar3 + (param_3 >> 2);
  iVar1 = param_1[2];
  if (uVar3 == 0) {
    if (iVar1 != 0) {
      FUN_0c1996f0(iVar1,param_1[1] << 2);
      aod_alarm_cb(param_1[2]);
    }
    iVar1 = 0;
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else if (uVar3 == param_1[1]) {
    func_0x0c4c8980(iVar1,0,uVar3 * 4);
    uVar3 = param_1[1];
    iVar1 = param_1[2];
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
  uVar2 = FUN_0c187860(iVar1,uVar3,param_2,param_3);
  return uVar2;
}


