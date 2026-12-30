// FUN_0c6a16cc @ 0xc6a16cc  (thumb)

void FUN_0c6a16cc(float param_1,float param_2,short *param_3,float *param_4,float *param_5,
                 float *param_6,byte param_7,byte param_8)

{
  float *pfVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  float fVar8;
  float *pfStack_2c;
  
  uVar6 = (uint)(param_7 >> 2);
  iVar4 = (param_7 & 3) + uVar6 * 4;
  psVar7 = param_3 + uVar6 * 4;
  pfStack_2c = param_4;
  for (iVar5 = 0; iVar5 < (int)(uint)param_8; iVar5 = iVar5 + 1) {
    fVar8 = *pfStack_2c;
    pfStack_2c = pfStack_2c + 1;
    pfVar1 = param_5;
    psVar2 = param_3;
    uVar3 = uVar6;
    while( true ) {
      *param_6 = fVar8;
      if (uVar3 == 0) break;
      fVar8 = fVar8 + (param_2 + (float)(longlong)(int)*psVar2 * param_1) * *pfVar1;
      *param_6 = fVar8;
      fVar8 = fVar8 + (param_2 + (float)(longlong)(int)psVar2[1] * param_1) * pfVar1[1];
      *param_6 = fVar8;
      fVar8 = fVar8 + (param_2 + (float)(longlong)(int)psVar2[2] * param_1) * pfVar1[2];
      *param_6 = fVar8;
      fVar8 = fVar8 + (param_2 + (float)(longlong)(int)psVar2[3] * param_1) * pfVar1[3];
      uVar3 = uVar3 - 1 & 0xffff;
      pfVar1 = pfVar1 + 4;
      psVar2 = psVar2 + 4;
    }
    pfVar1 = param_5 + uVar6 * 4;
    for (psVar2 = psVar7; psVar2 != psVar7 + (param_7 & 3); psVar2 = psVar2 + 1) {
      fVar8 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      *param_6 = *param_6 + (param_2 + (float)(longlong)(int)*psVar2 * param_1) * fVar8;
    }
    param_3 = param_3 + iVar4;
    psVar7 = psVar7 + iVar4;
    param_6 = param_6 + 1;
  }
  return;
}


