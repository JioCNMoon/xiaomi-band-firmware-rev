/* Fze @ 0xc0ef920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Fze(void)

{
  ushort uVar1;
  undefined4 uVar2;
  uint in_r3;
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c1241d4(_DAT_0c0ef968,0xf3);
  uVar2 = func_0x0c1241d4(_DAT_0c0ef968,0x2d9);
  func_0x0c1241d4(_DAT_0c0ef968,0x3a9,uVar2);
  uVar2 = func_0x0c1241d4(_DAT_0c0ef968,0x27c);
  func_0x0c1241d4(_DAT_0c0ef968,0x2c8,uVar2);
  if (in_r3 < 5) {
    uVar2 = 1;
  }
  else {
    uVar2 = 2;
  }
  uVar1 = *(ushort *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r4 + 0x20) = uVar2;
  *(uint *)(unaff_r4 + 0x2c) = (uint)uVar1;
  return 0;
}

