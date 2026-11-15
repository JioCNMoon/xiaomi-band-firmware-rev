/* bij @ 0xc0c0d40 */

void bij(void)

{
  uint uVar1;
  uint *unaff_r4;
  
  while( true ) {
    if (*unaff_r4 != 0) {
      uVar1 = unaff_r4[5];
      if (((byte)uVar1 & 1) == 0) {
        func_0x0c0adb38();
        *unaff_r4 = (byte)uVar1 & 1;
      }
    }
    func_0x0c0c7d54(unaff_r4 + 2);
    func_0x0c0adb38(unaff_r4);
    unaff_r4 = (uint *)func_0x0c0a9e6c();
    if (unaff_r4 == (uint *)0x0) break;
    func_0x0c0a9d3c();
  }
  return;
}

