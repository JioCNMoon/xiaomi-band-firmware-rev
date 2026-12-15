// FUN_0c1c91a0 @ 0xc1c91a0  (thumb)

undefined4 FUN_0c1c91a0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [12];
  
  if (param_2 < 1) {
    return 0xfffffffa;
  }
  iVar1 = FUN_0c347cb4(*param_3,auStack_20);
  if (iVar1 < 0) {
    return 0xfffffffb;
  }
  if (param_2 == 1) {
    iVar1 = FUN_0c34b20c(param_1,auStack_20);
    if (iVar1 != 0) {
      return 0xfffffff7;
    }
    FUN_0ca4ef40(6,0,0x2cbc2924,*param_3);
  }
  else {
    uVar2 = FUN_0ca4803c(param_3[1]);
    if (3 < uVar2) {
      return 0xffffffff;
    }
    iVar1 = FUN_0c34b1d0(param_1,auStack_20,uVar2 & 0xff);
    if (iVar1 != 0) {
      return 0xfffffff7;
    }
    FUN_0ca4ef40(6,0,0x2cbc28ec,*param_3,uVar2);
  }
  return 0;
}


