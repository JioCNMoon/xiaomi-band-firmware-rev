// FUN_0c609e28 @ 0xc609e28  (thumb)

int FUN_0c609e28(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  
  iVar1 = FUN_0c61d7cc();
  piVar2 = *(int **)(unaff_r4 + 0xc);
  *piVar2 = iVar1;
  *(byte *)(piVar2 + 2) = *(byte *)(iVar1 + 4) | 0x40;
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x10;
  if (0 < *(int *)(*(int *)(unaff_r4 + 0x10) + 0xc)) {
    FUN_0c6165e4();
  }
  return iVar1 + 0x10;
}


