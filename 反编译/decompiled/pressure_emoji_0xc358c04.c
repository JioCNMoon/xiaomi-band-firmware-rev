/* pressure_emoji @ 0xc358c04 */

void pressure_emoji(void)

{
  int iVar1;
  byte in_r3;
  int unaff_r7;
  
  *(byte *)(unaff_r7 + 4) = in_r3 & 0xfb;
  iVar1 = func_0x0c35822c(0x20,unaff_r7 + 4);
  if (iVar1 != 0) {
    func_0x0c130d74(3,uRam0c358c54);
  }
  *(byte *)(unaff_r7 + 4) = *(byte *)(unaff_r7 + 4) | 4;
  iVar1 = func_0x0c35822c(0x20,unaff_r7 + 4);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c130d74(3,uRam0c358c54);
  return;
}

