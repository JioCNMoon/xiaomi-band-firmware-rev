// FUN_0cb52ce0 @ 0xcb52ce0  (thumb)

undefined4 FUN_0cb52ce0(float param_1,float *param_2,float *param_3)

{
  undefined4 uVar1;
  
  if (-1 < (int)((uint)(param_1 < -1.1920929e-07) << 0x1f)) {
    if (param_1 == 1.1920929e-07 || param_1 < 1.1920929e-07 != NAN(param_1)) {
      *param_3 = *param_2;
      param_3[1] = param_2[1];
      param_1 = param_2[2];
      uVar1 = 0;
      goto LAB_0cb52d1e;
    }
  }
  *param_3 = *param_2 / param_1;
  param_3[1] = param_2[1] / param_1;
  uVar1 = 1;
  param_1 = param_2[2] / param_1;
LAB_0cb52d1e:
  param_3[2] = param_1;
  return uVar1;
}


