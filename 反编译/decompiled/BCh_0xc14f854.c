/* BCh @ 0xc14f854 */

void BCh(void)

{
  uint in_r3;
  uint *unaff_r4;
  int unaff_r5;
  
  do {
    if ((int)(in_r3 << 0x1f) < 0) {
      func_0x0c6888b8(unaff_r4[2],*unaff_r4 & 0xfffffffe);
      if (unaff_r4 == (uint *)(unaff_r5 + -0xc)) {
        return;
      }
    }
    else if (unaff_r4 == (uint *)(unaff_r5 + -0xc)) {
      return;
    }
    unaff_r4 = unaff_r4 + -3;
    in_r3 = (uint)(byte)*unaff_r4;
  } while( true );
}

