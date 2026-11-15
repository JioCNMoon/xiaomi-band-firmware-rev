/* SlpSR @ 0xc024208 */

void SlpSR(void)

{
  int unaff_r4;
  int unaff_r7;
  
  func_0x0c02408c();
  if (unaff_r7 != 0) {
    *(undefined1 *)(iRam0c024250 + unaff_r4) = 0;
    DataMemoryBarrier(0x1f);
    return;
  }
  return;
}

