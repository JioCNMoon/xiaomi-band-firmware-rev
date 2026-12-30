// FUN_0c5f3bf0 @ 0xc5f3bf0  (thumb)

undefined4 FUN_0c5f3bf0(void)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r5;
  char in_NG;
  char in_OV;
  undefined8 uVar2;
  
  if (in_NG == in_OV) {
    uVar2 = FUN_0c67ddfc(*(undefined4 *)(unaff_r5 + 0xb0));
    uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
    FUN_0c5ed29c(0x2cbfe154,uVar1,(int)uVar2,uVar1);
    return unaff_r4;
  }
  FUN_0c130d20(3,0x2cbfdfd0);
  FUN_0c130d20(3,0x2cbfe170);
  return 0;
}


