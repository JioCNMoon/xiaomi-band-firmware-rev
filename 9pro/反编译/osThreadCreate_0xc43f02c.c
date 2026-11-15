// osThreadCreate @ 0xc43f02c  (thumb)

void osThreadCreate(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  
  iVar1 = 0;
  iVar2 = 0;
  if (param_3 < 0) {
    param_3 = param_3 + 3;
  }
  for (; iVar2 < param_3 >> 2; iVar2 = iVar2 + 1) {
    pfVar7 = (float *)(param_1 + iVar1 * 4);
    pfVar4 = (float *)(param_1 + iVar1 * 0x10);
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      iVar5 = 4;
      fVar8 = 0.0;
      pfVar6 = pfVar4;
      do {
        iVar5 = iVar5 + -1;
        fVar8 = fVar8 + *pfVar6;
        pfVar6 = pfVar6 + param_2;
      } while (iVar5 != 0);
      *pfVar7 = fVar8 * 0.25;
      pfVar7 = pfVar7 + 1;
      pfVar4 = pfVar4 + 1;
    }
    iVar1 = iVar1 + param_2;
  }
  return;
}


