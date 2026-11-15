/* pL @ 0xc07e380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pL(void)

{
  int iVar1;
  int *unaff_r4;
  uint unaff_r8;
  char in_CY;
  
  if (in_CY != '\0') {
    unaff_r8 = unaff_r8 >> 10;
  }
  *(uint *)(_DAT_0c07e3c4 + 0x134) = *(int *)(_DAT_0c07e3c4 + 0x134) + unaff_r8;
  iVar1 = func_0x0c0a9590((char)unaff_r4[5]);
  if (iVar1 != 0) {
    func_0x0c07ef30(*unaff_r4,0);
  }
  return *(undefined4 *)(*unaff_r4 + 0x10);
}

