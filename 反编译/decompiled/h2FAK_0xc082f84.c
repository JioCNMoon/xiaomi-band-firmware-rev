/* h2FAK @ 0xc082f84 */

void h2FAK(int param_1)

{
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  do {
    func_0x0c0a832c(param_1);
    func_0x0c0a832c(unaff_r6 + 0x14);
    func_0x0c0adb38(unaff_r6);
    func_0x0c0a832c(unaff_r4 + 0x48);
    func_0x0c0adb38(unaff_r4);
    unaff_r4 = unaff_r5;
    while( true ) {
      if (unaff_r4 == (int *)0x0) {
        func_0x0c0adb38();
        *(undefined4 *)(unaff_r9 + 0x220) = 0;
        func_0x0c0a832c(unaff_r9 + 0x120);
        func_0x0c0adb38();
        return;
      }
      unaff_r5 = (int *)func_0x0c0a9e8c();
      func_0x0c0a9d3c();
      unaff_r6 = *unaff_r4;
      if (unaff_r6 != 0) break;
      func_0x0c0a832c(unaff_r4 + 0x48);
      func_0x0c0adb38(unaff_r4);
      unaff_r4 = unaff_r5;
    }
    param_1 = unaff_r6 + 4;
  } while( true );
}

