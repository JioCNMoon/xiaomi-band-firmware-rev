// FUN_0c282dd0 @ 0xc282dd0  (thumb)

int FUN_0c282dd0(int param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [52];
  int iStack_2c;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (param_3 == 0) {
    if (param_2 != (undefined1 *)0x0) {
      return -0x16;
    }
  }
  else if (param_2 == (undefined1 *)0x0) {
    return -0x16;
  }
  if (param_4 == 0) {
    return -0x16;
  }
  if (param_5 == 0) {
    return -0x16;
  }
  if (param_7 == 0) {
    if (param_6 != 0) {
      return -0x16;
    }
  }
  else if (param_6 == 0) {
    return -0x16;
  }
  if (param_8 == 0) {
    return -0x16;
  }
  iStack_2c = param_9;
  if (param_9 == 0) {
    return -0x16;
  }
  iVar2 = FUN_0ca83188();
  iVar1 = iStack_2c;
  if (iVar2 == 0) {
    return -0x16;
  }
  func_0x0cbbb510(auStack_60,0);
  if (param_2 == (undefined1 *)0x0) {
    if ((param_3 != 0) || (param_3 = FUN_0ca83168(iVar2), param_3 == 0)) {
      iVar3 = -0x5f80;
      goto LAB_0ca82976;
    }
    param_2 = auStack_60;
  }
  iVar3 = FUN_0ca83718(iVar2,param_2,param_3,param_4,param_5,auStack_a0);
  if (iVar3 == 0) {
    uVar4 = FUN_0ca83168(iVar2);
    iVar3 = FUN_0ca827e0(iVar2,auStack_a0,uVar4,param_6,param_7,param_8,iVar1);
  }
LAB_0ca82976:
  FUN_0ca87d4c(auStack_a0,0x40);
  return iVar3;
}


