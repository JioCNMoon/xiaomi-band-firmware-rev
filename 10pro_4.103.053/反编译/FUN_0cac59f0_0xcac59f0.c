// FUN_0cac59f0 @ 0xcac59f0  (thumb)

void FUN_0cac59f0(int *param_1,float *param_2)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if (uVar2 != 0) {
    pfVar1 = (float *)*param_1;
    *param_2 = 0.0;
    fVar4 = 0.0;
    for (uVar3 = uVar2; uVar3 != 0; uVar3 = uVar3 - 1) {
      fVar5 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      fVar4 = fVar4 + fVar5;
    }
    *param_2 = fVar4 / (float)uVar2;
    return;
  }
  return;
}


