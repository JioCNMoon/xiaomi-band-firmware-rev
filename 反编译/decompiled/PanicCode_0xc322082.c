/* PanicCode @ 0xc322082 */

void PanicCode(undefined4 param_1)

{
  uint unaff_r4;
  uint unaff_r5;
  byte *unaff_r6;
  byte *unaff_r8;
  
  do {
    func_0x0c16f404(param_1);
    while( true ) {
      unaff_r4 = unaff_r4 + 2;
      func_0x0c16f470(0x28);
      if (unaff_r4 == 8) {
        if (unaff_r8 == unaff_r6) {
          func_0x0c16f470(0x28);
          func_0x0c16f470(0x2a);
          func_0x0c16f404(0x29);
          func_0x0c4c7cac();
          return;
        }
        unaff_r6 = unaff_r6 + 1;
        unaff_r5 = (uint)*unaff_r6;
        unaff_r4 = 0;
      }
      func_0x0c16f470(0x28);
      if ((int)((unaff_r5 << (unaff_r4 & 0xff)) << 0x18) < 0) {
        func_0x0c16f404();
      }
      else {
        func_0x0c16f470(0x2a);
      }
      func_0x0c16f404(0x28);
      param_1 = 0x2a;
      if ((int)((unaff_r5 << (unaff_r4 + 1 & 0xff)) << 0x18) < 0) break;
      func_0x0c16f470();
    }
  } while( true );
}

