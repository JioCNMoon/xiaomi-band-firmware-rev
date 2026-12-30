// FUN_0c7cfd10 @ 0xc7cfd10  (thumb)

void FUN_0c7cfd10(undefined4 param_1,int *param_2,int param_3,int param_4)

{
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *param_2 = param_3;
  }
  if (in_ZR == '\0') {
    param_2[1] = param_3;
  }
  *(int *)(param_3 + 4) = param_4;
  *(int *)(param_4 + 8) = param_3;
  *(int *)(unaff_r9 + 8) = *(int *)(unaff_r9 + 8) + 1;
  *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r5 + 0xc) + 1;
  if (unaff_r10 != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
    return;
  }
  return;
}


