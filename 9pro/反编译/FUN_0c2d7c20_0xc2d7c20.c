// FUN_0c2d7c20 @ 0xc2d7c20  (thumb)

void FUN_0c2d7c20(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint unaff_r6;
  int unaff_r7;
  
  *(uint *)(param_4 + unaff_r7) = unaff_r6 >> 0x10;
  FUN_0c06b0e8(6,0x2c6e2a0a,0x2c68b4ac,0x2c6e4c10,(param_1 << 0x19) >> 0x1e,
               (param_1 << 0x1b) >> 0x1d,param_1 & 3);
  uRam200d05cc = param_1;
  bg_img_opa(0x430001,0xbf00bd80,1);
  return;
}


