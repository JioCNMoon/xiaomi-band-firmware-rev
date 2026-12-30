// FUN_0c523678 @ 0xc523678  (thumb)

void FUN_0c523678(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  uRam200d8858 = param_1;
  uRam200d885c = param_2;
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 != 2) {
    MobileSMS(0);
    iVar1 = FUN_0c9b2f3c();
    if ((iVar1 != 2) && (iVar1 = FUN_0c44c064(), iVar1 != 0)) {
      FUN_0c130d20(6,0x2cbc7a38,0x2cbae980,0x2cd2de2c);
      FUN_0c444be8();
    }
    FUN_0c44fd7c(0);
    (*pcRam200eb6f0)(0);
    return;
  }
  FUN_0c130d20(6,0x2cbc7a0c,0x2cbae980,0x2cd2de2c);
  return;
}


