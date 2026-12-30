// FUN_0c016048 @ 0xc016048  (thumb)

void FUN_0c016048(int param_1,int param_2,int param_3,int param_4,byte param_5,byte param_6)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  int iStack_3c;
  float *pfStack_38;
  
  uVar8 = (uint)param_5;
  uVar6 = (uint)param_6;
  if ((((param_1 != 0) && (param_2 != 0)) && (param_3 != 0)) &&
     (((param_4 != 0 && (uVar8 != 0)) && (uVar6 != 0)))) {
    FUN_0c002550(param_3,0,(int)(short)param_4 * (int)(short)(ushort)param_6 * 4);
    iVar3 = 0;
    iVar11 = 0;
    iVar9 = 0;
    uVar10 = uVar6 & 0xfc;
    do {
      iVar7 = 0;
      iStack_3c = 0;
      pfStack_38 = (float *)(param_1 + iVar11 * 4);
      do {
        fVar13 = *pfStack_38;
        pfStack_38 = pfStack_38 + 1;
        if (fVar13 != 0.0) {
          iVar4 = 0;
          pfVar1 = (float *)(param_2 + iVar7 * 4);
          pfVar5 = (float *)(param_3 + iVar3 * 4);
          while( true ) {
            if ((int)(uVar6 - 3) <= iVar4) break;
            *pfVar5 = *pfVar5 + *pfVar1 * fVar13;
            pfVar5[1] = pfVar5[1] + pfVar1[1] * fVar13;
            pfVar5[2] = pfVar5[2] + pfVar1[2] * fVar13;
            iVar4 = iVar4 + 4;
            pfVar5[3] = pfVar5[3] + pfVar1[3] * fVar13;
            pfVar1 = pfVar1 + 4;
            pfVar5 = pfVar5 + 4;
          }
          pfVar5 = (float *)(param_2 + (uVar10 + iVar7) * 4);
          pfVar1 = (float *)(param_3 + (uVar10 + iVar3) * 4);
          for (uVar2 = uVar10; (int)uVar2 < (int)uVar6; uVar2 = uVar2 + 1) {
            fVar12 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            *pfVar1 = *pfVar1 + fVar12 * fVar13;
            pfVar1 = pfVar1 + 1;
          }
        }
        iVar7 = iVar7 + uVar6;
        iStack_3c = iStack_3c + 1;
      } while (iStack_3c < (int)uVar8);
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + uVar8;
      iVar3 = iVar3 + uVar6;
    } while (iVar9 < param_4);
  }
  return;
}


