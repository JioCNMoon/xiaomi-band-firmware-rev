// FUN_0cada06c @ 0xcada06c  (thumb)

void FUN_0cada06c(int param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  
  for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
    fVar4 = 0.0;
    pfVar3 = (float *)(param_1 + iVar1 * 4);
    for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
      fVar4 = fVar4 + *pfVar3;
      pfVar3 = pfVar3 + param_4;
    }
    *param_2 = fVar4 / (float)(longlong)param_3;
    param_2 = param_2 + 1;
  }
  return;
}


