/* install_quickapp @ 0xc97dd18 */

/* WARNING: Instruction at (ram,0x0c97dd1a) overlaps instruction at (ram,0x0c97dd18)
    */

void install_quickapp(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  code *unaff_r8;
  uint unaff_r9;
  undefined1 in_ZR;
  undefined1 in_CY;
  
  while( true ) {
    uVar1 = UnsignedSaturate(unaff_r9 << 0x12,0x1a);
    UnsignedDoesSaturate(unaff_r9 << 0x12,0x1a);
    if (!(bool)in_CY || (bool)in_ZR) break;
    (*unaff_r8)(*unaff_r5,unaff_r5[1],*(undefined4 *)(unaff_r4 + 0x60));
    unaff_r9 = unaff_r9 + 1;
    in_CY = (unaff_r9 & 0xff) <= (uint)*(byte *)(unaff_r6 + 4);
    in_ZR = (uint)*(byte *)(unaff_r6 + 4) == (unaff_r9 & 0xff);
    param_2 = extraout_r1;
    unaff_r4 = unaff_r4 + 0x34;
  }
  func_0x0c223a30(unaff_r5 + 2,param_2,uVar1);
  func_0x0c21b8c8(unaff_r5 + 2,uRam0c97dd64);
  return;
}

