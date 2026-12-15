// alipay_inner_unbinding @ 0xc92d38c  (thumb)

undefined4
alipay_inner_unbinding(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r5;
  undefined1 auStack_20 [2];
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined4 uStack_14;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccdfd90,0x113,0);
  }
  else {
    iVar2 = param_1 + -0xc;
    unaff_r5 = param_2;
    if (*(int *)(param_1 + -0xc) != 0) {
      auStack_20[0] = 0x82;
      uStack_1e = (undefined2)param_2;
      uStack_1c = param_4;
      uStack_14 = param_3;
      FUN_0c954fe0(iVar2);
      uVar1 = FUN_0c955070(iVar2,auStack_20);
      FUN_0c955004(iVar2);
      return uVar1;
    }
  }
  FUN_0ca4ef40(0x1403,0,0x2ccdfe80,0x2ce0bb34,0x2ccdfd84,unaff_r5);
  return 0xffffffed;
}


