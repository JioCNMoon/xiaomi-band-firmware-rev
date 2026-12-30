// FUN_0c490fd8 @ 0xc490fd8  (thumb)

void FUN_0c490fd8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c4961c8();
  if ((iVar1 != 0) && (iVar2 = FUN_0c9aead0(), iVar2 != 0)) {
    FUN_0c9aea98(iVar1);
  }
  iVar1 = FUN_0c9b30f4();
  if (iVar1 != 0) {
    bounceOut(0x2cb87b40,0);
  }
  MobileSMS(0);
  iVar1 = FUN_0c31afe0(0x2cba9968,0);
  if (iVar1 == 1) {
    FUN_0c52886c(0x2cba9980);
  }
  FUN_0c44b2c8(0);
  iVar1 = FUN_0c9aeddc();
  if (iVar1 == 0) {
    uRam20111d98 = 1;
    FUN_0c4ddecc();
    FUN_0c9aed00(0x2cba98e0,1);
    (*pcRam200eb6f8)(0x2cba98e0,0);
    FUN_0c130d20(6,0x2cbaa050,0x2cba98e0,0x2cd24740);
    iVar1 = FUN_0c4a5fac();
    if ((iVar1 == 0) || (-1 < (int)((uint)*(byte *)(iVar1 + 0x14) << 0x1f))) {
      Expired();
    }
    else {
      timeconverter();
      FUN_0c130d20(6,0x2cbaa07c,0x2cba98e0,0x2cd24740);
      Expired();
    }
    return;
  }
  FUN_0c130d20(6,0x2cbaa0b8,0x2cba98e0,0x2cd24740);
  return;
}


