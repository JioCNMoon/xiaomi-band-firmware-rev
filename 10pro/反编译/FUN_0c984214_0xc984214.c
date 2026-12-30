// FUN_0c984214 @ 0xc984214  (thumb)

undefined4 FUN_0c984214(void)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  char in_ZR;
  
  if (in_ZR == '\0') {
    *(int *)(unaff_r4 + 0x2c) = unaff_r8;
    if (*(char *)(unaff_r4 + 6) != '\0') {
      return unaff_r5;
    }
    iVar1 = func_0x0ca00388();
    if (iVar1 == 0) {
      return unaff_r5;
    }
    *(undefined1 *)(unaff_r7 + 0x14) = *(undefined1 *)(unaff_r4 + 0x10);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r4 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r8 + 0xc);
    iVar1 = func_0x0ca00e58();
    if (iVar1 != 0) {
      *(int *)(unaff_r4 + 0x44) = iVar1;
      return unaff_r5;
    }
    func_0x0ca00db8();
  }
  else {
    FUN_0c130d20(4,0x2ccaa604,0x2ccaa3d8,0x2cdb9864);
  }
  return 0;
}


