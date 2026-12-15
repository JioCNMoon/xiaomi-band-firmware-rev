// FUN_0ca27cc6 @ 0xca27cc6  (thumb)

int FUN_0ca27cc6(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  int unaff_r8;
  
  if ((*(ushort *)(unaff_r8 + 0x10) & 0xf) == 3) {
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 8));
    iVar1 = -0x19;
  }
  else {
    iVar1 = FUN_0ca0ffa0();
    FUN_0ca0f3b8(*(undefined4 *)(unaff_r7 + 8));
    if (-1 < iVar1) {
      return iVar1;
    }
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -iVar1;
  return -1;
}


