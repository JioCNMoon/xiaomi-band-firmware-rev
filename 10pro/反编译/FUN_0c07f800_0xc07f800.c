// FUN_0c07f800 @ 0xc07f800  (thumb)

void FUN_0c07f800(void)

{
  uint uVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int iStack00000000;
  
  iStack00000000 = *(ushort *)(unaff_r5 + 6) - 1;
  FUN_0c0a7770();
  (**(code **)(unaff_r4 + 0x10))();
  if ((*(char *)(unaff_r5 + 1) == *(char *)(unaff_r6 + 1)) &&
     (uVar1 = (uint)(byte)(*(char *)(unaff_r5 + 1) - 7), uVar1 < 4)) {
    FUN_0c0ada18(*(undefined4 *)(unaff_r5 + 0x10),*(undefined4 *)(unaff_r6 + 0x10),
        *(int *)(uVar1 * 4 + 0x2cce0690) << 2);
    iVar2 = *(int *)(unaff_r5 + 0x18);
    if (*(int *)(iVar2 + 0x10) != 0) {
      iStack00000000 = *(ushort *)(unaff_r5 + 6) - 1;
      FUN_0c0a7770();
      (**(code **)(iVar2 + 0x10))();
      return;
    }
  }
  return;
}


