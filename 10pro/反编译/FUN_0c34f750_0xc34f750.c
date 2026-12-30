// FUN_0c34f750 @ 0xc34f750  (thumb)

uint FUN_0c34f750(uint param_1,int param_2,uint param_3,uint param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  
  while( true ) {
    if (param_3 != 0xff) {
      unaff_r4 = unaff_r4 | param_2 << (param_3 & 0xff);
    }
    param_4 = param_4 & 0xffff;
    if ((unaff_r8 & ~unaff_r4) == 0) {
      unaff_r4 = 0;
      param_1 = param_1 + 1 & 0xffff;
    }
    if (unaff_r5 <= param_4) break;
    param_3 = (uint)*(byte *)(unaff_r7 + (uint)(*(byte *)(unaff_r6 + param_4) >> 3));
    param_4 = param_4 + 4;
  }
  return param_1;
}


