// FUN_0c97b5b4 @ 0xc97b5b4  (thumb)

undefined4 FUN_0c97b5b4(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  while (((param_1 = param_1 + 1, *param_4 != 0 || (param_4[1] != 0)) || (param_4[2] != 0))) {
    param_4 = param_4 + 4;
    if (param_2 == param_1) {
      FUN_0c130d20(3,0x2cca8e30,0x2cdb91cc);
      return 0xffffffff;
    }
  }
  *param_4 = unaff_r6;
  param_4[1] = unaff_r5;
  param_4[2] = unaff_r9;
  return 0;
}


