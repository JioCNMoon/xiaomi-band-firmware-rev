// FUN_0c6b3e94 @ 0xc6b3e94  (thumb)

float FUN_0c6b3e94(float *param_1,uint param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != 0) {
    fVar2 = 0.0;
    uVar1 = 0;
    do {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      uVar1 = uVar1 + 1;
      fVar2 = fVar2 + fVar3;
    } while (param_2 != uVar1);
    return fVar2 / (float)param_2;
  }
  return 0.0;
}


