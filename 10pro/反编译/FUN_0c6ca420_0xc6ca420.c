// FUN_0c6ca420 @ 0xc6ca420  (thumb)

float FUN_0c6ca420(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  if (0 < param_2) {
    iVar1 = 0;
    fVar2 = 0.0;
    do {
      fVar3 = *param_1;
      param_1 = param_1 + 1;
      iVar1 = iVar1 + 1;
      fVar2 = fVar2 + fVar3;
    } while (param_2 != iVar1);
    return fVar2;
  }
  return 0.0;
}


