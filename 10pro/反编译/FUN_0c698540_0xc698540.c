// FUN_0c698540 @ 0xc698540  (thumb)

void FUN_0c698540(float *param_1,float *param_2,float *param_3,int param_4,ushort param_5)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  
  if (param_4 != 0) {
    uVar5 = (uint)(ushort)((param_5 >> 2) - 1);
    iVar2 = uVar5 + 1;
    iVar7 = 0;
    iVar8 = ((param_5 & 3) - 1 & 0xffff) + 1;
    do {
      pfVar6 = param_1;
      pfVar3 = param_2;
      if (param_5 >> 2 != 0) {
        pfVar3 = param_1 + 4;
        pfVar4 = param_2 + 4;
        pfVar6 = param_3;
        do {
          *pfVar6 = pfVar4[-4] + *pfVar6 * pfVar3[-4];
          pfVar6[1] = pfVar4[-3] + pfVar6[1] * pfVar3[-3];
          pfVar6[2] = pfVar4[-2] + pfVar6[2] * pfVar3[-2];
          pfVar9 = pfVar3 + -1;
          pfVar1 = pfVar4 + -1;
          pfVar3 = pfVar3 + 4;
          pfVar4 = pfVar4 + 4;
          pfVar6[3] = *pfVar1 + pfVar6[3] * *pfVar9;
          pfVar6 = pfVar6 + 4;
        } while (pfVar3 != param_1 + uVar5 * 4 + 8);
        param_3 = param_3 + iVar2 * 4;
        pfVar6 = param_1 + iVar2 * 4;
        pfVar3 = param_2 + iVar2 * 4;
      }
      if ((param_5 & 3) != 0) {
        pfVar9 = pfVar6 + iVar8;
        pfVar4 = param_3;
        do {
          fVar10 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          fVar11 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          *pfVar4 = fVar11 + *pfVar4 * fVar10;
          pfVar4 = pfVar4 + 1;
        } while (pfVar6 != pfVar9);
        param_3 = param_3 + iVar8;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != param_4);
  }
  return;
}


