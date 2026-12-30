// FUN_0c23f528 @ 0xc23f528  (thumb)

void FUN_0c23f528(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  
  *param_3 = param_1;
  param_3[1] = param_4;
  param_3[2] = unaff_r5;
  param_3[3] = unaff_r6;
  *param_2 = unaff_r4;
  param_2[1] = unaff_r5;
  param_2[2] = unaff_r6;
  param_2[3] = unaff_r7;
  if (iRam00000018 == 0) {
    FUN_0c23f0bc();
  }
  else if (iRam00000018 == 1) {
    FUN_0c23f2f8(0xc,param_2 + 4,param_3 + 4);
  }
  return;
}


