/* grid_layout2_create_ud @ 0xc0051c8 */

undefined4 grid_layout2_create_ud(void)

{
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  func_0x0c00445c();
  func_0x0c0042a4();
  func_0x0c0047d8();
  if (unaff_r4 == 0) {
    func_0x0c0290b8();
  }
  if (unaff_r6 << 0x11 < 0) {
    if ((unaff_r5 & 0x4000) != 0) {
      func_0x0c004fc4();
      if (unaff_r4 == 0) {
        func_0x0c0290d8();
      }
      goto code_r0x0c005168;
    }
    func_0x0c004fc4();
  }
  else {
    func_0x0c0046c0();
    func_0x0c0046d4();
  }
  if (unaff_r4 == 0) {
    func_0x0c0290f8(0);
  }
code_r0x0c005168:
  if ((int)(unaff_r5 << 0x13) < 0) {
    func_0x0c004aec();
  }
  *(uint *)(unaff_r7 + unaff_r4 * 4) = unaff_r5;
  func_0x0c00438c();
  func_0x0c004aa4();
  return 0;
}

