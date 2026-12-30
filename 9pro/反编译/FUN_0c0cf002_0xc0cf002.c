// FUN_0c0cf002 @ 0xc0cf002  (thumb)

void FUN_0c0cf002(void)

{
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  
  while( true ) {
    unaff_r9 = unaff_r9 + unaff_r10;
    if (unaff_r8 <= (unaff_r4 & 0xffff)) break;
    unaff_r4 = (unaff_r4 & 0xffff) + 1;
    func_0x0c4349f0(unaff_r9,unaff_r11);
    unaff_r11 = unaff_r11 + unaff_r5;
  }
  unaff_r6[10] = 0;
  FUN_0c2fe1b4(*unaff_r6,0x2816,unaff_r6 + 4);
  return;
}


