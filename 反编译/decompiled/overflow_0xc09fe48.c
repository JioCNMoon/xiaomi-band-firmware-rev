/* overflow @ 0xc09fe48 */

void overflow(void)

{
  uint uVar1;
  int unaff_r4;
  
  func_0x0c07ab9c();
  if (-1 < (int)((uint)*(byte *)(unaff_r4 + 0xe) << 0x1e)) {
    func_0x0c0c7e24();
    uVar1 = *(byte *)(unaff_r4 + 0xe) & 2;
    if ((*(byte *)(unaff_r4 + 0xe) & 2) == 0) {
      *(uint *)(unaff_r4 + 0x78) = uVar1;
      *(byte *)(unaff_r4 + 0x9c) = *(byte *)(unaff_r4 + 0x9c) & 0xf0 | (byte)uVar1;
    }
  }
  return;
}

