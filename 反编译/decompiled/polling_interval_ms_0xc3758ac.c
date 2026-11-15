/* polling_interval_ms @ 0xc3758ac */

void polling_interval_ms(void)

{
  uint *unaff_r4;
  uint *puVar1;
  uint *unaff_r5;
  char in_ZR;
  
  while (puVar1 = unaff_r4, in_ZR == '\0') {
    while( true ) {
      unaff_r4 = puVar1 + -3;
      if (-1 < (int)((uint)(byte)*unaff_r4 << 0x1f)) break;
      func_0x0c6888b8(puVar1[-1],*unaff_r4 & 0xfffffffe);
      puVar1 = unaff_r4;
      if (unaff_r5 == unaff_r4) goto LAB_0c3758c6;
    }
    in_ZR = unaff_r5 == unaff_r4;
  }
LAB_0c3758c6:
  func_0x0c6888b8();
  return;
}

