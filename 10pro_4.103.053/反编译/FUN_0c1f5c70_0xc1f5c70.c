// FUN_0c1f5c70 @ 0xc1f5c70  (thumb)

void FUN_0c1f5c70(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2[1] < 1) {
    return;
  }
  pfVar3 = (float *)*param_2;
  pfVar3[param_2[2] * 3] = *(float *)(param_1 + 8);
  pfVar3[param_2[2] * 3 + 1] = *(float *)(param_1 + 0xc);
  pfVar3[param_2[2] * 3 + 2] = *(float *)(param_1 + 0x10);
  iVar2 = param_2[2] + 1;
  if (iVar2 == param_2[1]) {
    iVar2 = 0;
  }
  param_2[2] = iVar2;
  func_0x0c596e18(param_1,0,0x20);
  iVar2 = param_2[1];
  fVar5 = 0.0;
  fVar4 = fVar5;
  fVar6 = fVar5;
  if (0 < iVar2) {
    iVar1 = 0;
    do {
      fVar5 = fVar5 + *pfVar3;
      *(float *)(param_1 + 8) = fVar5;
      fVar4 = fVar4 + pfVar3[1];
      *(float *)(param_1 + 0xc) = fVar4;
      fVar6 = fVar6 + pfVar3[2];
      *(float *)(param_1 + 0x10) = fVar6;
      iVar2 = param_2[1];
      iVar1 = iVar1 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar1 < iVar2);
  }
  *(float *)(param_1 + 8) = fVar5 / (float)(longlong)iVar2;
  *(float *)(param_1 + 0xc) = fVar4 / (float)(longlong)param_2[1];
  *(float *)(param_1 + 0x10) = fVar6 / (float)(longlong)param_2[1];
  return;
}


