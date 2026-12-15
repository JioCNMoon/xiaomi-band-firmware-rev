// FUN_0cb0efc0 @ 0xcb0efc0  (thumb)

void FUN_0cb0efc0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  *param_2 = 0.121015325;
  fVar2 = *param_1 * 0.31013784 + 0.121015325;
  *param_2 = fVar2;
  fVar1 = param_1[1];
  param_2[1] = -0.011038022;
  *param_2 = fVar2 + fVar1 * 0.6700367;
  fVar1 = *param_1 * 0.34642175 + -0.011038022;
  param_2[1] = fVar1;
  param_2[1] = fVar1 + param_1[1] * -0.2934278;
  return;
}


