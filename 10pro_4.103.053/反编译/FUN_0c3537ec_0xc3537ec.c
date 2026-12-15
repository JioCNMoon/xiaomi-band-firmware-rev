// FUN_0c3537ec @ 0xc3537ec  (thumb)

void FUN_0c3537ec(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  iVar1 = FUN_0c367338(3);
  if (iVar1 == 0) {
    return;
  }
  uStack_4 = in_r3;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cbfbb0c,apuStack_24);
  }
  return;
}


