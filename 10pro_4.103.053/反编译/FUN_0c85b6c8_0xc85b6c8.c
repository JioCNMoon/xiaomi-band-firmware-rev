// FUN_0c85b6c8 @ 0xc85b6c8  (thumb)

undefined4
FUN_0c85b6c8(undefined1 param_1,undefined4 param_2,undefined2 param_3,int param_4,undefined4 param_5
            ,int param_6,int param_7)

{
  int iVar1;
  undefined1 auStack_6c [12];
  undefined4 uStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined1 uStack_54;
  undefined1 uStack_53;
  undefined2 uStack_52;
  undefined1 auStack_50 [48];
  
  if (((param_4 == 0) || (param_6 == 0)) || (param_7 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf665c,0x2cdf6648);
  }
  else {
    func_0x0c596e18(&uStack_58,0,0x38);
    FUN_0caa9eb8(auStack_6c,param_6,param_7);
    uStack_54 = 0xc;
    uStack_58 = param_2;
    uStack_53 = param_1;
    uStack_52 = param_3;
    func_0x0c595e30(auStack_50,param_4,param_5);
    iVar1 = FUN_0caaa5ec(auStack_6c,0x2cdf6690,&uStack_58);
    if (iVar1 != 0) {
      return uStack_60;
    }
    if (iStack_5c == 0) {
      iStack_5c = 0x2cbccee8;
    }
    FUN_0ca4ef40(3,0,0x2cc4ec68,0x2ccbe684,0x2cdf665c,iStack_5c);
  }
  return 0xffffffff;
}


