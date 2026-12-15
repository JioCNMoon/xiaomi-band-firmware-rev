// FUN_0caf3a0c @ 0xcaf3a0c  (thumb)

void FUN_0caf3a0c(float *param_1,undefined4 param_2,float param_3,undefined4 param_4)

{
  uint uVar1;
  float fVar2;
  
  fVar2 = (float)FUN_0caf38d0(param_2,param_1 + 5,param_3,param_4,param_4);
  if (*(char *)(param_1 + 4) == '\0') {
    param_1[3] = fVar2;
    *(undefined1 *)(param_1 + 4) = 1;
  }
  else {
    param_1[3] = fVar2 * 0.5 + param_1[3] * 0.5;
  }
  if ((uint)param_1[1] < (uint)param_3) {
    uVar1 = (int)param_3 - (int)param_1[1];
  }
  else {
    uVar1 = 0;
  }
  param_1[2] = param_1[3];
  *param_1 = *param_1 + (float)uVar1 * param_1[3];
  param_1[1] = param_3;
  return;
}


