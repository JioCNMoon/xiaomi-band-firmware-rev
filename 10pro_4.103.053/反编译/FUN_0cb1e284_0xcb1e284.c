// FUN_0cb1e284 @ 0xcb1e284  (thumb)

undefined4 FUN_0cb1e284(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puStack_c4;
  char acStack_c0 [128];
  char acStack_40 [36];
  
  if (param_1 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x25e,0x2cd138c4);
    return 99;
  }
  FUN_0cb2a138(0x2cd138dc,0x2cbbff2c,0x2cd13724,0x2ce92d0c,0x25f,param_1);
  iVar1 = FUN_0ca4ea60(param_1,0x2cd13cb0);
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x261,0x2cd13cb8);
    return 99;
  }
  iVar1 = FUN_0ca4ea60(param_1,0x2cd13ce0);
  if ((iVar1 == 0) || (iVar1 = FUN_0ca4ea60(param_1,0x2cd13ce4), iVar1 == 0)) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x263,0x2cd13ce8);
    return 99;
  }
  func_0x0cbbb510(acStack_40,0,0x20);
  iVar1 = FUN_0cb2aabc(param_1,0x2cd5055c,acStack_40,0x20);
  if ((iVar1 != 0) || (acStack_40[0] == '\0')) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x265,0x2cd13d34);
    return 99;
  }
  FUN_0cb2a138(0x2cd13d98,0x2cbbff2c,0x2cd13724,0x2ce92d0c,0x266,acStack_40);
  iVar1 = func_0x0cbbb310(acStack_40,0x2cd13dc0);
  if (iVar1 != 0) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x267,0x2cd13dc4);
    return 99;
  }
  func_0x0cbbb510(acStack_c0,0,0x80);
  iVar1 = FUN_0cb2aabc(param_1,0x2cc32aac,acStack_c0,0x80);
  if ((iVar1 != 0) || (acStack_c0[0] == '\0')) {
    FUN_0cb2a138(0x2cd11e48,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x26a,0x2cd13de0);
    return 99;
  }
  FUN_0cb2a138(0x2cd13e40,0x2cbbff2c,0x2cd13724,0x2ce92d0c,0x26b,acStack_c0);
  puStack_c4 = (undefined4 *)0x0;
  iVar1 = FUN_0cb21a9c(acStack_c0,0x7e,&puStack_c4);
  FUN_0cb2a138(0x2cd13e68,0x2cbbff2c,0x2cd13724,0x2ce92d0c,0x271,iVar1);
  if (iVar1 == 1) {
    func_0x0cbbb0c0(param_2,acStack_c0);
  }
  else {
    for (uVar2 = 0; (int)uVar2 < iVar1; uVar2 = uVar2 + 1 & 0xff) {
      FUN_0cb2a138(0x2cd13e98,0x2cbbff2c,0x2cd13724,0x2ce92d0c,0x276,uVar2,puStack_c4[uVar2]);
    }
    if (iVar1 < 4) {
      FUN_0cb2a138(0x2cd13a88,0x2cd11cc8,0x2cd13724,0x2ce92d0c,0x279,iVar1);
      uVar3 = 99;
      goto LAB_0cb1e476;
    }
    func_0x0cbbb0c0(param_2,*puStack_c4);
  }
  FUN_0cb2a138(0x2cd13ecc,0x2cbbff2c,0x2cd13724,0x2ce92d0c,0x27f,param_2);
  uVar3 = 0;
LAB_0cb1e476:
  iVar4 = 0;
  if (puStack_c4 != (undefined4 *)0x0) {
    for (; iVar4 < iVar1; iVar4 = iVar4 + 1) {
      if (puStack_c4[iVar4] != 0) {
        FUN_0cb2a130();
      }
    }
    FUN_0cb2a130(puStack_c4);
  }
  return uVar3;
}


