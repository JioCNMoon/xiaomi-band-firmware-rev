// FUN_0c0142c8 @ 0xc0142c8  (thumb)

float FUN_0c0142c8(float *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_1;
  param_1 = param_1 + 1;
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    bVar1 = fVar4 < fVar3 == (NAN(fVar4) || NAN(fVar3));
    fVar3 = (float)((uint)(fVar4 != fVar3 && bVar1) * (int)fVar4 +
                   (uint)(fVar4 == fVar3 || !bVar1) * (int)fVar3);
  }
  return fVar3;
}


