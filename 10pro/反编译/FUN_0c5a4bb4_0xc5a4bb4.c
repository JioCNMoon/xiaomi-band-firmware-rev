// FUN_0c5a4bb4 @ 0xc5a4bb4  (thumb)

void FUN_0c5a4bb4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  char in_CY;
  
  if (in_CY == '\0') {
    *param_1 = unaff_r4;
    param_1[1] = param_2;
  }
  if (param_4 < *(uint *)(unaff_r7 + 0xc)) {
    uVar1 = param_1[1];
    param_1[1] = param_1[2];
    param_1[2] = uVar1;
  }
  return;
}


