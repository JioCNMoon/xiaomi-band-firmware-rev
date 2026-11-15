/* CPU @ 0xc5f2778 */

undefined4 CPU(void)

{
  int unaff_r4;
  char in_NG;
  undefined1 auStack_108 [256];
  
  if (in_NG == '\0') {
    return 1;
  }
  if (unaff_r4 + -0xbf < 0) {
    func_0x0c4c89d4(auStack_108,0,0x100);
    func_0x0c31ae04(uRam0c5f27b4,auStack_108,uRam0c5f27b0);
    func_0x0c5ed2f0(uRam0c5f27b8,auStack_108);
    return 1;
  }
  func_0x0c5ed2f0();
  func_0x0c0f9e9c();
  return 1;
}

