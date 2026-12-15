// FUN_0cb09620 @ 0xcb09620  (thumb)

void FUN_0cb09620(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  
  uStack_24 = 0;
  fStack_20 = 0.0;
  fStack_2c = 0.0;
  fStack_30 = 0.0;
  uStack_28 = 0;
  fStack_1c = 0.0;
  FUN_0cb093c8(param_2,&fStack_30,param_1,param_3);
  FUN_0cb09488(param_2,&uStack_28,param_1,param_3);
  FUN_0cb09548(param_2,&fStack_20,param_1,param_3,&uStack_28);
  fVar1 = (1.0 - fStack_30) * fStack_20 + fStack_30 * *param_3;
  *param_4 = fVar1;
  *param_3 = fVar1;
  fVar1 = (1.0 - fStack_2c) * fStack_1c + fStack_2c * param_3[1];
  param_4[1] = fVar1;
  param_3[1] = fVar1;
  return;
}


