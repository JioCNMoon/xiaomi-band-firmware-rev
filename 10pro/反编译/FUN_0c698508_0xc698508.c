// FUN_0c698508 @ 0xc698508  (thumb)

void FUN_0c698508(float *param_1,int param_2)

{
  int iVar1;
  float fVar2;
  
  if (param_2 != 0) {
    iVar1 = 0;
    do {
      fVar2 = (float)FUN_0c684530(-*param_1);
      iVar1 = iVar1 + 1;
      *param_1 = 1.0 / (fVar2 + 1.0);
      param_1 = param_1 + 1;
    } while (iVar1 != param_2);
    return;
  }
  return;
}


