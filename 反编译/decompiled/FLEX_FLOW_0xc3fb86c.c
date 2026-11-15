/* FLEX_FLOW @ 0xc3fb86c */

bool FLEX_FLOW(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r7;
  
  *unaff_r5 = param_1;
  unaff_r5[1] = param_4;
  unaff_r5[2] = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x50) = unaff_r4;
  *(undefined4 *)(param_2 + 0x60) = 0x10;
  unaff_r5[0x1a] = 0x10;
  return *pcRam0c3fb8a8 == '\t' || *pcRam0c3fb8a8 == '\x12';
}

