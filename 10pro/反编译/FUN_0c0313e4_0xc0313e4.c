// FUN_0c0313e4 @ 0xc0313e4  (thumb)

undefined8
FUN_0c0313e4(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,undefined4 param_8)

{
  int unaff_r4;
  int *unaff_r6;
  uint unaff_r7;
  
  *(int *)(unaff_r7 + param_4) = param_1;
  *unaff_r6 = param_1;
  unaff_r6[1] = param_3;
  unaff_r6[2] = param_4;
  *(char *)((param_1 << (unaff_r7 & 0xff)) + 5) = (char)param_7;
  *(int *)(unaff_r4 + -0x82) = param_3;
  *(undefined4 *)(unaff_r4 + -0x7e) = param_7;
  *(int **)(unaff_r4 + -0x7a) = (int *)(unaff_r4 + -0x82);
  *(int *)(unaff_r4 + -0x76) = param_6 + -7;
  *(int **)(unaff_r4 + -0x72) = unaff_r6 + 3;
  *(uint *)(unaff_r4 + -0x6e) = unaff_r7;
  return CONCAT44(param_5,param_8);
}


