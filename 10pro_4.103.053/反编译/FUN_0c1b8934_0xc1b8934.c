// FUN_0c1b8934 @ 0xc1b8934  (thumb)

uint FUN_0c1b8934(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint auStack_1c [2];
  
  iVar1 = FUN_0c19d2a8(param_2,param_3);
  if (iVar1 == 0) {
    FUN_0c19e154(param_1,0x2cbbdd54);
  }
  else {
    FUN_0c19d2f4(param_1,param_2,param_3);
    uVar2 = FUN_0c1a71b0(param_2,param_1,param_3,auStack_1c);
    if (uVar2 < 2) {
      iVar1 = FUN_0c19d2a8(param_1,auStack_1c[0] + 1);
      if (iVar1 != 0) {
        FUN_0c19d2f4(param_2,param_1,auStack_1c[0]);
        return auStack_1c[0];
      }
      FUN_0c19d3c4(param_2,~auStack_1c[0]);
      FUN_0c19e154(param_1,0x2cbbdd74);
    }
    else {
      FUN_0c19d2f4(param_2,param_1,1);
    }
  }
  return 0xffffffff;
}


