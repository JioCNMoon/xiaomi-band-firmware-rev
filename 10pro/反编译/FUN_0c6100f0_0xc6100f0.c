// FUN_0c6100f0 @ 0xc6100f0  (thumb)

void FUN_0c6100f0(void)

{
  undefined4 uVar1;
  undefined1 *unaff_r4;
  
  uVar1 = FUN_0c60d9bc();
  *(undefined4 *)(unaff_r4 + 8) = uVar1;
  *unaff_r4 = 0x11;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r4 + 0x14);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar1;
  uVar1 = FUN_0c60d258();
  FUN_0c60d258(uVar1,*(undefined4 *)(unaff_r4 + 0x10));
  return;
}


