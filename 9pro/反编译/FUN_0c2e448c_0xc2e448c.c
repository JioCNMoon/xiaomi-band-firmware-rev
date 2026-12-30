// FUN_0c2e448c @ 0xc2e448c  (thumb)

void FUN_0c2e448c(undefined4 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x3c) = param_2;
  *unaff_r6 = unaff_r4;
  *(undefined2 *)(param_4 + 0x12) = param_2;
  *(undefined1 *)(param_3 + 2) = 0xc;
  *(char *)(param_3 + 1) = (char)param_3;
  *(char *)(((uint)unaff_r6 >> 0x10) + 1) = (char)param_2;
  uRam00000022 = 0xc;
  uRam000000c2 = 0x18;
  *(undefined2 *)(((uint)unaff_r6 >> 0x10) + 4) = 0;
  uRam0000000f = SUB41(unaff_r6,0);
  FUN_0c2d7c2c(uRam200d05cc & 0xfffffffc | 2,0x6000000);
  bg_img_opa(0x430004,0x6000000,0x6000000);
  return;
}


