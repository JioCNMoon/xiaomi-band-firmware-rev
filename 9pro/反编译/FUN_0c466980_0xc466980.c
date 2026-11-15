//  @ 0xc466980  (thumb)

void FUN_0c466980(int param_1,uint param_2,int param_3)

{
  uint unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  param_1 = param_2 * param_1;
  if ((uint)(unaff_r7 * (param_3 + 0xc466986) + unaff_r5) < unaff_r4) {
    param_2 = param_2 + 2 & 0xff;
  }
  *(undefined4 *)(param_1 + 0x14) = unaff_r6;
  *(uint *)(param_1 + 0x8d8) = *(int *)(param_1 + 0x8d8) + param_2;
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


