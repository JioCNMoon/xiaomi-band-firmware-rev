// FUN_0cb590e4 @ 0xcb590e4  (thumb)

void FUN_0cb590e4(undefined4 param_1,undefined4 param_2,float *param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  float *pfStack_10;
  
  uStack_18 = param_1;
  uStack_14 = param_2;
  pfStack_10 = param_3;
  func_0x0cbbb388(&uStack_18,param_1,6);
  FUN_0cb538bc(&uStack_18,param_2);
  *param_3 = (float)(longlong)(int)(short)uStack_18 * 0.06;
  param_3[1] = (float)(longlong)(int)uStack_18._2_2_ * 0.06;
  param_3[2] = (float)(longlong)(int)(short)uStack_14 * 0.06;
  return;
}


