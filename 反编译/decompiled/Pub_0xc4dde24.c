/* Pub @ 0xc4dde24 */

void Pub(void)

{
  undefined4 uVar1;
  int unaff_r7;
  byte unaff_r8;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  undefined4 uStack0000000c;
  
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0xc);
  uStack00000000 = *(undefined4 *)(unaff_r7 + 8);
  uStack00000008 = (uint)unaff_r8;
  uStack0000000c = 0;
  func_0x0c4bdc8c(0x1d);
  uVar1 = func_0x0c4c7a34();
  func_0x0c4ddb1c(*puRam0c4dde64,uVar1);
  return;
}

