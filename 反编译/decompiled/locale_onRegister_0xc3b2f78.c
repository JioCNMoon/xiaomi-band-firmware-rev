/* locale_onRegister @ 0xc3b2f78 */

int locale_onRegister(void)

{
  int iVar1;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  while( true ) {
    iVar1 = func_0x0c1112f0();
    if (iVar1 < 1) {
      func_0x0c0f9e9c();
      if (unaff_r5 == 0) {
        return 0;
      }
      *unaff_r7 = unaff_r6;
      unaff_r7[1] = 0;
      func_0x0c134a00();
      return (unaff_r7[10] + 0x76c) * 10000 + unaff_r7[9] * 100 + 100 + unaff_r7[8];
    }
    if (iVar1 != 0xc) break;
    unaff_r5 = 1;
    unaff_r6 = unaff_r7[3];
  }
  func_0x0c0f9e9c();
  return 0;
}

