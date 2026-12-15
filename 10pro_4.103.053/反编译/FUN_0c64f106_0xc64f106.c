// FUN_0c64f106 @ 0xc64f106  (thumb)

int FUN_0c64f106(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int unaff_r9;
  int unaff_r11;
  
  func_0x0c596e18(unaff_r7 + 0x10);
  FUN_0c64ec30(*(undefined4 *)(unaff_r11 + 0x18));
  *(int *)(unaff_r7 + 0xc) = unaff_r4;
  uVar2 = (*(undefined4 **)(unaff_r7 + 0x270))[1];
  *(undefined4 *)(unaff_r7 + 4) = **(undefined4 **)(unaff_r7 + 0x270);
  *(undefined4 *)(unaff_r7 + 8) = uVar2;
  *(undefined1 *)(unaff_r7 + 0xc) = *(undefined1 *)(unaff_r7 + 0x18);
  iVar1 = FUN_0c6544ac();
  if (iVar1 != 0) {
    return unaff_r4;
  }
  return unaff_r9 + 0x10;
}


