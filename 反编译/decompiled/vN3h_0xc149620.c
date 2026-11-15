/* vN3h @ 0xc149620 */

uint vN3h(void)

{
  char cVar1;
  uint uVar2;
  int *unaff_r4;
  uint unaff_r5;
  
code_r0x0c149620:
  func_0x0c0f9d1c();
  do {
    unaff_r4 = (int *)*unaff_r4;
    if ((unaff_r4 == (int *)0x0) || ((int)unaff_r5 < 0)) {
      return unaff_r5;
    }
    while (cVar1 = (char)unaff_r4[1], cVar1 != '\x02') {
      if (cVar1 == '\x03') {
        func_0x0c0f9d1c();
        uVar2 = func_0x0c110a14();
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        if (uVar2 != unaff_r4[2]) {
          uVar2 = func_0x0c0f9840();
          unaff_r5 = uVar2 & (int)uVar2 >> 0x1f;
          goto code_r0x0c149620;
        }
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r4 == (int *)0x0) {
          return 0;
        }
        unaff_r5 = 0;
      }
      else {
        if (cVar1 != '\x01') {
          return 0xffffffea;
        }
        func_0x0c0f9d1c();
        unaff_r4 = (int *)*unaff_r4;
        if (unaff_r4 == (int *)0x0) {
          return unaff_r5;
        }
      }
    }
    unaff_r5 = func_0x0c0f9840();
  } while( true );
}

