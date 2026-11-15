/* D2bsb @ 0xc04a880 */

void D2bsb(void)

{
  int iVar1;
  int in_r3;
  uint unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  uint uStack00000000;
  uint in_stack_00000008;
  int iStack0000000c;
  byte in_stack_00000040;
  
  iStack0000000c = in_r3;
code_r0x0c04a882:
  do {
    uStack00000000 = in_stack_00000008;
    iVar1 = func_0x0c04a2d4();
    if (iVar1 == 0) {
      unaff_r4 = unaff_r4 + 1;
      unaff_r5 = unaff_r5 + unaff_r9;
    }
    else {
      if (iVar1 == 1) {
        func_0x0c04a61e();
        goto code_r0x0c04a882;
      }
      func_0x0c026d24(0x12,uRam0c04a8cc,uRam0c04a8c0,iVar1);
      unaff_r4 = func_0x0c04cf28(uRam0c04a8c0,0x17c,uRam0c04a8d0);
      in_stack_00000008 = in_stack_00000040 ^ 1;
      unaff_r10 = (unaff_r8 + -1 + unaff_r6) / unaff_r6;
      unaff_r5 = unaff_r4;
    }
    if (unaff_r4 == unaff_r10) {
      return;
    }
    unaff_r9 = unaff_r8 - unaff_r5;
    if (unaff_r6 <= unaff_r8 - unaff_r5) {
      unaff_r9 = unaff_r6;
    }
    iStack0000000c = unaff_r11 + unaff_r5;
  } while( true );
}

