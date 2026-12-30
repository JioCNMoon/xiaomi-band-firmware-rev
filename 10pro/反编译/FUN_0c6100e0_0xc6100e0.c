// FUN_0c6100e0 @ 0xc6100e0  (thumb)

void FUN_0c6100e0(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar3;
  
  if ((in_r3 == 8) && (iVar3 = *(int *)(unaff_r4 + 8), iVar2 = FUN_0c61c914(), iVar2 <= iVar3)) {
    *(char *)(unaff_r5 + 0x34) = *(char *)(unaff_r5 + 0x34) + -1;
  }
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


