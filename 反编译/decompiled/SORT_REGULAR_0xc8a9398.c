/* SORT_REGULAR @ 0xc8a9398 */

void SORT_REGULAR(void)

{
  undefined4 unaff_r5;
  int unaff_r8;
  
  *(undefined4 *)(unaff_r8 + 0x14) = unaff_r5;
  func_0x0c6888b8();
  if (-1 < (int)((uint)*(byte *)(unaff_r8 + 4) << 0x1f)) {
    func_0x0c6888b8();
    return;
  }
  func_0x0c6888b8(*(undefined4 *)(unaff_r8 + 0xc),*(uint *)(unaff_r8 + 4) & 0xfffffffe);
  func_0x0c6888b8();
  return;
}

