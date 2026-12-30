// FUN_0c43f02e @ 0xc43f02e  (thumb)

void FUN_0c43f02e(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  
  if (param_3 < 0) {
    param_3 = param_3 + 3;
  }
  for (iVar1 = param_4; iVar1 < param_3 >> 2; iVar1 = iVar1 + 1) {
    pfVar6 = (float *)(param_1 + param_4 * 4);
    pfVar3 = (float *)(param_1 + param_4 * 0x10);
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      iVar4 = 4;
      fVar7 = 0.0;
      pfVar5 = pfVar3;
      do {
        iVar4 = iVar4 + -1;
        fVar7 = fVar7 + *pfVar5;
        pfVar5 = pfVar5 + param_2;
      } while (iVar4 != 0);
      *pfVar6 = fVar7 * 0.25;
      pfVar6 = pfVar6 + 1;
      pfVar3 = pfVar3 + 1;
    }
    param_4 = param_4 + param_2;
  }
  return;
}


