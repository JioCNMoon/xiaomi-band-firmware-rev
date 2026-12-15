// FUN_0c996c34 @ 0xc996c34  (thumb)

void FUN_0c996c34(void)

{
  int iVar1;
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(7,0,0x2ccf1f9c,0x2ce11dec);
  if (puRam2011e258 != (undefined4 *)0x0) {
    *puRam2011e258 = 0;
    if (puRam2011e258[10] != 0) {
      FUN_0c99d058(puRam2011e258[10]);
    }
    FUN_0c99d058(puRam2011e258);
    puRam2011e258 = (undefined4 *)0x0;
  }
  uStack_4 = 0x2ce11dec;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(7,0,0x2ccf1fac,apuStack_24);
  }
  return;
}


