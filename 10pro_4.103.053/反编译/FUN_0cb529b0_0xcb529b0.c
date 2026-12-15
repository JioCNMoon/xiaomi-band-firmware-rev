// FUN_0cb529b0 @ 0xcb529b0  (thumb)

void FUN_0cb529b0(int param_1,int param_2,float *param_3,float *param_4,float *param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar4 = param_3;
  pfVar5 = param_5;
  for (iVar3 = 0; sVar1 = (short)iVar3, sVar1 < param_2; iVar3 = iVar3 + 1) {
    fVar7 = 0.0;
    while( true ) {
      sVar1 = sVar1 + -1;
      iVar2 = (int)sVar1;
      if (iVar2 == -1) break;
      fVar7 = fVar7 + *(float *)(iVar3 * 0xc + param_1 + iVar2 * 4) * param_5[iVar2];
    }
    fVar8 = *param_4;
    param_4 = param_4 + 1;
    fVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    *pfVar5 = (fVar8 - fVar7) * fVar6;
    pfVar5 = pfVar5 + 1;
  }
  iVar3 = (int)(short)((short)param_2 + -1);
  pfVar4 = param_5 + iVar3 + 1;
  for (; -1 < iVar3 << 0x10; iVar3 = iVar3 + -1) {
    fVar7 = pfVar4[-1];
    for (iVar2 = (int)(short)((short)iVar3 + 1); (short)iVar2 < param_2; iVar2 = iVar2 + 1) {
      fVar7 = fVar7 + -*(float *)(iVar2 * 0xc + param_1 + iVar3 * 4) * param_5[iVar2];
    }
    pfVar4 = pfVar4 + -1;
    *pfVar4 = param_3[iVar3] * fVar7;
  }
  return;
}


