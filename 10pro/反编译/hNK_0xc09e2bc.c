// hNK @ 0xc09e2bc  (thumb)

void hNK(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c07cfb4();
  iRam201031cc = FUN_0c09e1fc(uVar1,param_2);
  if (iRam201031cc == 0) {
    uVar1 = FUN_0c07cf74(param_1);
    iRam201031cc = FUN_0c09e1fc(uVar1,param_2);
    if (iRam201031cc == 0) {
      uVar1 = TpG(param_1);
      iRam201031cc = FUN_0c09e1fc(uVar1,param_2);
      if (iRam201031cc == 0) {
        uVar1 = generator(param_1);
        iRam201031cc = FUN_0c09e1fc(uVar1,param_2);
        return;
      }
    }
  }
  return;
}


