// FUN_0c35d614 @ 0xc35d614  (thumb)

void FUN_0c35d614(void)

{
  int iVar1;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  FUN_0c35e538();
  FUN_0c35edb0();
  iVar1 = FUN_0c367338(7);
  if (iVar1 == 0) {
    return;
  }
  uStack_4 = 0x2cda051c;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(7,0,0x2cbfe360,apuStack_24);
  }
  return;
}


