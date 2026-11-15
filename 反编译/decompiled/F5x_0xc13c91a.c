/* F5x @ 0xc13c91a */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 F5x(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  
  iVar1 = func_0x0c1241d4(_DAT_0c13c944);
  iVar1 = unaff_r5[1] + iVar1;
  func_0x0c130b0c(iVar1,unaff_r4 + 4,0x10);
  *(undefined4 *)(iVar1 + 0x14) = 2;
  uVar2 = *(undefined4 *)(unaff_r4 + 0x20);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *unaff_r5 = *unaff_r5 + 0x28;
  return 0;
}

