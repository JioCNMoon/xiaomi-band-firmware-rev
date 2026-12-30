// FUN_0c43f088 @ 0xc43f088  (thumb)

void FUN_0c43f088(float param_1,char *param_2,float *param_3,float *param_4,float *param_5,
                 short param_6,short param_7)

{
  float *pfVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  
  iVar8 = (int)param_7;
  if (0 < iVar8) {
    uVar9 = (uint)((int)param_6 << 0xe) >> 0x10;
    uVar2 = uVar9 - 1 & 0xffff;
    iVar7 = uVar2 + 1;
    iVar5 = 0;
    uVar6 = (int)param_6 & 3;
    do {
      while( true ) {
        fVar11 = *param_3;
        param_3 = param_3 + 1;
        *param_5 = fVar11;
        pfVar1 = param_4;
        if (uVar9 != 0) {
          pcVar3 = param_2 + 4;
          pfVar1 = param_4 + 4;
          do {
            fVar11 = fVar11 + ((float)(longlong)(int)pcVar3[-4] * param_1 + 0.0) * pfVar1[-4];
            *param_5 = fVar11;
            fVar11 = fVar11 + (param_1 * (float)(longlong)(int)pcVar3[-3] + 0.0) * pfVar1[-3];
            *param_5 = fVar11;
            fVar11 = fVar11 + (param_1 * (float)(longlong)(int)pcVar3[-2] + 0.0) * pfVar1[-2];
            *param_5 = fVar11;
            fVar11 = fVar11 + (param_1 * (float)(longlong)(int)pcVar3[-1] + 0.0) * pfVar1[-1];
            pcVar3 = pcVar3 + 4;
            pfVar1 = pfVar1 + 4;
            *param_5 = fVar11;
          } while (pcVar3 != param_2 + uVar2 * 4 + 8);
          param_2 = param_2 + iVar7 * 4;
          pfVar1 = param_4 + iVar7 * 4;
        }
        if (uVar6 == 0) break;
        fVar11 = *param_5;
        pcVar3 = param_2;
        do {
          pcVar4 = pcVar3 + 1;
          fVar10 = *pfVar1;
          pfVar1 = pfVar1 + 1;
          fVar11 = fVar11 + (param_1 * (float)(longlong)(int)*pcVar3 + 0.0) * fVar10;
          *param_5 = fVar11;
          pcVar3 = pcVar4;
        } while (pcVar4 != param_2 + uVar6);
        iVar5 = iVar5 + 1;
        param_2 = param_2 + uVar6;
        param_5 = param_5 + 1;
        if (iVar5 == iVar8) {
          return;
        }
      }
      iVar5 = iVar5 + 1;
      param_5 = param_5 + 1;
    } while (iVar5 != iVar8);
  }
  return;
}


