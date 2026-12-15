// FUN_0c715374 @ 0xc715374  (thumb)

void FUN_0c715374(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iVar1 = FUN_0ca57fd4(param_3);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7c670,0x2cc452d0,0x2cdd68cc,param_3);
  }
  else {
    func_0x0c595e30(iVar1,param_2,param_3);
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_2c = 0x83;
    uStack_28 = param_3;
    iStack_1c = iVar1;
    iVar1 = FUN_0c286518(0x2010a454,param_1,&uStack_2c,0xc7151cd,0);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cc7c698,0x2cc452d0,0x2cdd68cc,iVar1);
      if ((iVar1 == -0x16) || (iVar1 == -0xc)) {
        FUN_0ca57f88(iStack_1c);
      }
    }
  }
  return;
}


