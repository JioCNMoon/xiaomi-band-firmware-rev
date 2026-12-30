// FUN_0c4c11f8 @ 0xc4c11f8  (thumb)

void FUN_0c4c11f8(float param_1,float *param_2,float *param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *param_3;
  fVar5 = 1e-06;
  if (fVar4 != 1e-06 && fVar4 < 1e-06 == NAN(fVar4)) {
    *param_2 = fVar4 * param_1;
  }
  fVar4 = param_3[1];
  bVar1 = fVar4 < 1e-06;
  bVar2 = fVar4 != 1e-06;
  bVar3 = NAN(fVar4);
  if (bVar2 && bVar1 == bVar3) {
    fVar4 = fVar4 * param_1;
  }
  if (bVar2 && bVar1 == bVar3) {
    param_2[1] = fVar4;
  }
  fVar4 = param_3[2];
  if (fVar4 != 1e-06 && fVar4 < 1e-06 == NAN(fVar4)) {
    fVar5 = fVar4 / param_1;
  }
  if (fVar4 != 1e-06 && fVar4 < 1e-06 == NAN(fVar4)) {
    param_2[2] = fVar5;
  }
  return;
}


