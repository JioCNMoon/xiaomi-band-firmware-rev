// FUN_0cadbde0 @ 0xcadbde0  (thumb)

void FUN_0cadbde0(float *param_1,float *param_2,float *param_3,float *param_4,byte param_5,
                 byte param_6)

{
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  
  uVar6 = (uint)(param_5 >> 2);
  iVar4 = (param_5 & 3) + uVar6 * 4;
  pfVar7 = param_1 + uVar6 * 4;
  for (iVar5 = 0; iVar5 < (int)(uint)param_6; iVar5 = iVar5 + 1) {
    fVar8 = *param_2;
    param_2 = param_2 + 1;
    pfVar1 = param_3;
    pfVar2 = param_1;
    uVar3 = uVar6;
    while( true ) {
      *param_4 = fVar8;
      if (uVar3 == 0) break;
      fVar8 = fVar8 + *pfVar2 * *pfVar1;
      *param_4 = fVar8;
      fVar8 = fVar8 + pfVar2[1] * pfVar1[1];
      *param_4 = fVar8;
      fVar8 = fVar8 + pfVar2[2] * pfVar1[2];
      *param_4 = fVar8;
      fVar8 = fVar8 + pfVar2[3] * pfVar1[3];
      uVar3 = uVar3 - 1 & 0xffff;
      pfVar1 = pfVar1 + 4;
      pfVar2 = pfVar2 + 4;
    }
    pfVar2 = param_3 + uVar6 * 4;
    for (pfVar1 = pfVar7; pfVar1 != pfVar7 + (param_5 & 3); pfVar1 = pfVar1 + 1) {
      fVar8 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      *param_4 = *param_4 + *pfVar1 * fVar8;
    }
    param_1 = param_1 + iVar4;
    pfVar7 = pfVar7 + iVar4;
    param_4 = param_4 + 1;
  }
  return;
}


