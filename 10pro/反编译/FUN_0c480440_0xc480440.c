// FUN_0c480440 @ 0xc480440  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c480440(void)

{
  undefined4 uVar1;
  int iVar2;
  uint unaff_r4;
  uint unaff_r8;
  int unaff_r9;
  int iVar3;
  int unaff_r11;
  
  iVar3 = *(int *)(unaff_r11 + 0x10);
  do {
    iVar2 = FUN_0c130c48(unaff_r9 * unaff_r4 + iVar3 + 1);
    uVar1 = _FUN_0c4804ac;
    if (iVar2 == 0) {
      *(char *)(unaff_r11 + 1) = (char)unaff_r4;
      FUN_0c130d20(6,0x2cba5168,0x2cba502c,uVar1);
      return;
    }
    unaff_r4 = unaff_r4 + 1 & 0xff;
  } while (unaff_r4 < unaff_r8);
  if (*(byte *)(unaff_r11 + 1) < unaff_r8) {
    return;
  }
  FUN_0c130d20(6,0x2cba519c,0x2cba502c,_FUN_0c4804ac);
  *(undefined1 *)(unaff_r11 + 1) = 0;
  return;
}


