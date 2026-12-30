// FUN_0c4aa7fc @ 0xc4aa7fc  (thumb)

void FUN_0c4aa7fc(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined1 auStack_36 [2];
  undefined4 uStack_34;
  
  if (param_3 == 0) {
    if (iRam20113258 != 0) {
      func_0x0c4c91b0(iRam20113258,1);
      return;
    }
  }
  else {
    func_0x0c4c8980(auStack_36,0,0x1e);
    uStack_44 = 0x2cbadebc;
    uStack_40 = 0x2cbc8160;
    uStack_3c = 0x2e0001;
    uStack_38 = 0x28;
    uStack_34 = 0xffffffff;
    if (iRam20113254 != 0) {
      FUN_0c9908dc();
      iRam20113254 = 0;
    }
    iRam20113254 = FUN_0c9904d4(param_1);
    FUN_0c99050c(iRam20113254,&uStack_44,1);
    func_0x0c4c9188(iRam20113254,2,0,0x28);
    func_0x0c4c8628(iRam20113254,0x1d0,0x126);
    FUN_0c9907e4(iRam20113254);
    if (iRam20113258 != 0) {
      func_0x0c4c8960(iRam20113258,1);
    }
  }
  return;
}


