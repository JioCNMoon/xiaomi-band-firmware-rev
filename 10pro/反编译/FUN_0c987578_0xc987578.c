// FUN_0c987578 @ 0xc987578  (thumb)

void FUN_0c987578(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  param_2 = param_3 * param_2;
  if (param_4 < param_3) {
    param_2 = param_2 + *(int *)(unaff_r7 + 8) / 1000000;
  }
  if (*(int *)(unaff_r4 + 0x3c) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x3c),param_2);
  }
  if (*(int *)(unaff_r4 + 0x38) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x38),*unaff_r5 + unaff_r5[1] * 0x3c);
  }
  if (*(int *)(unaff_r4 + 0x34) != 0) {
    FUN_0c99f284(*(int *)(unaff_r4 + 0x34),unaff_r5[1] + unaff_r5[2] * 0x3c);
  }
  return;
}


