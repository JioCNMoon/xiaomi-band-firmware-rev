/* COVER_CHECK @ 0xc2f075e */

uint COVER_CHECK(uint param_1)

{
  uint unaff_r7;
  undefined4 in_cr0;
  undefined4 in_cr8;
  
  coprocessor_movefromRt(0,5,0,in_cr8,in_cr0);
  if ((unaff_r7 & 0x1fffffff) == 0) {
    param_1 = (uint)bRam00000010;
  }
  return param_1;
}

