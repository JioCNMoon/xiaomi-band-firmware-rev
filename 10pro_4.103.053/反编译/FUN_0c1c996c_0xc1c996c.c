// FUN_0c1c996c @ 0xc1c996c  (thumb)

undefined4 FUN_0c1c996c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_20 [12];
  
  if (param_2 < 2) {
    return 0xfffffffa;
  }
  iVar2 = FUN_0c347cb4(*param_3,auStack_20);
  if (iVar2 < 0) {
    uVar6 = 0xfffffffb;
  }
  else {
    uVar3 = FUN_0ca4803c(param_3[1]);
    if (uVar3 < 2) {
      if (uVar3 == 0) {
        iVar2 = FUN_0c34a9d0(param_1,auStack_20,0,0,0);
        if (iVar2 != 0) {
          return 0xfffffff7;
        }
        uVar4 = *param_3;
        uVar5 = 0x2cbc2ef4;
        uVar6 = 0;
      }
      else {
        if (param_2 == 2) {
          return 0xfffffffa;
        }
        uVar6 = param_3[2];
        uVar1 = func_0x0c5975d8(uVar6);
        iVar2 = FUN_0c34a9d0(param_1,auStack_20,1,uVar6,uVar1);
        if (iVar2 != 0) {
          return 0xfffffff7;
        }
        uVar4 = *param_3;
        uVar5 = 0x2cbc2eec;
      }
      FUN_0ca4ef40(6,0,0x2cbc2f7c,uVar4,uVar5,uVar6);
      uVar6 = 0;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  return uVar6;
}


