/* EINVAL @ 0xc18b378 */

void EINVAL(void)

{
  int unaff_r7;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  uStack00000004 = *(undefined4 *)(unaff_r7 + 0x14);
  uStack00000008 = *(undefined4 *)(unaff_r7 + 0x18);
  func_0x0c188c2c();
  return;
}

