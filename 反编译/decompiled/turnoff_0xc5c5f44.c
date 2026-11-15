/* turnoff @ 0xc5c5f44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void turnoff(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  uVar1 = func_0x0c4c7f24(_DAT_0c5c5f8c,0x60,*(undefined4 *)(unaff_r4 + 4));
  uVar2 = uRam0c5c5f90;
  *(undefined4 *)(unaff_r4 + 0x10) = uVar1;
  uVar2 = func_0x0c4c7f24(uVar2,7000,*(undefined4 *)(unaff_r4 + 4));
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  return;
}

