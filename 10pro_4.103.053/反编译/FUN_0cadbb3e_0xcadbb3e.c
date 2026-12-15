// FUN_0cadbb3e @ 0xcadbb3e  (thumb)

void FUN_0cadbb3e(float *param_1,float *param_2,float *param_3,int param_4,byte param_5)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  
  uVar8 = (uint)(param_5 >> 2);
  iVar11 = (param_5 & 3) + uVar8 * 4;
  pfVar10 = param_3 + uVar8 * 4;
  for (iVar9 = 0; uVar1 = uVar8, pfVar3 = param_3, pfVar5 = param_2, pfVar7 = param_1,
      iVar9 < param_4; iVar9 = iVar9 + 1) {
    while( true ) {
      pfVar2 = pfVar10;
      pfVar4 = param_1 + uVar8 * 4;
      pfVar6 = param_2 + uVar8 * 4;
      if (uVar1 == 0) break;
      *pfVar3 = *pfVar5 + *pfVar3 * *pfVar7;
      pfVar3[1] = pfVar5[1] + pfVar3[1] * pfVar7[1];
      pfVar3[2] = pfVar5[2] + pfVar3[2] * pfVar7[2];
      pfVar3[3] = pfVar5[3] + pfVar3[3] * pfVar7[3];
      uVar1 = uVar1 - 1 & 0xffff;
      pfVar3 = pfVar3 + 4;
      pfVar5 = pfVar5 + 4;
      pfVar7 = pfVar7 + 4;
    }
    for (; pfVar4 != param_1 + uVar8 * 4 + (param_5 & 3); pfVar4 = pfVar4 + 1) {
      *pfVar2 = *pfVar6 + *pfVar2 * *pfVar4;
      pfVar2 = pfVar2 + 1;
      pfVar6 = pfVar6 + 1;
    }
    param_3 = param_3 + iVar11;
    pfVar10 = pfVar10 + iVar11;
  }
  return;
}


