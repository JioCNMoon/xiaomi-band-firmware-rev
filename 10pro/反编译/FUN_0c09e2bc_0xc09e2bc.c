// FUN_0c09e2bc @ 0xc09e2bc  (FUN_0c3a2658)

void FUN_0c09e2bc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = func_0x0c07cfb4();
  iRam201031cc = func_0x0c09e1fc(uVar1,param_2);
  if (iRam201031cc == 0) {
    uVar1 = SCX(param_1);
    iRam201031cc = func_0x0c09e1fc(uVar1,param_2);
    if (iRam201031cc == 0) {
      uVar1 = TpG(param_1);
      iRam201031cc = func_0x0c09e1fc(uVar1,param_2);
      if (iRam201031cc == 0) {
        uVar1 = FUN_0c07cff4(param_1);
        iRam201031cc = func_0x0c09e1fc(uVar1,param_2);
        return;
      }
    }
  }
  return;
}


