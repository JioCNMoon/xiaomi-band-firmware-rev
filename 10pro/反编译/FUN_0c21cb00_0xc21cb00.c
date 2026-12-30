// FUN_0c21cb00 @ 0xc21cb00  (thumb)

void FUN_0c21cb00(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int unaff_r4;
  char in_NG;
  
  if ((in_NG == '\0') && (param_4 << 0x1d < 0)) {
    *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) = *(int *)(*(int *)(unaff_r4 + 0x6c) + 4) + -1;
    param_3 = *(uint *)(unaff_r4 + 0xc4);
  }
  *(uint *)(unaff_r4 + 0xc4) = param_3 | 0x10;
  return;
}


