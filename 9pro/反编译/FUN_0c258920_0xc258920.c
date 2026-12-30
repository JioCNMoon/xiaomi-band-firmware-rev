// FUN_0c258920 @ 0xc258920  (thumb)

float FUN_0c258920(uint param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = 1000;
    param_1 = param_1 + 500;
  }
  else if (param_2 == 1) {
    uVar1 = 100;
    param_1 = param_1 + 0x32;
  }
  else {
    if (param_2 != 2) goto LAB_0c258938;
    uVar1 = 10;
    param_1 = param_1 + 5;
  }
  param_1 = uVar1 * (param_1 / uVar1);
LAB_0c258938:
  return (float)param_1 / 1000.0;
}


