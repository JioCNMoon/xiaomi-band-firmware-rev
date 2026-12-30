// FUN_0c69be0c @ 0xc69be0c  (thumb)

void FUN_0c69be0c(float param_1,float param_2,short *param_3,float *param_4,float *param_5,
                 float *param_6,short param_7,short param_8)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  short *psVar6;
  
  iVar8 = (int)param_8;
  if (0 < iVar8) {
    uVar9 = (uint)((int)param_7 << 0xe) >> 0x10;
    uVar4 = uVar9 - 1 & 0xffff;
    iVar1 = uVar4 + 1;
    iVar3 = 0;
    uVar7 = (int)param_7 & 3;
    do {
      while( true ) {
        fVar11 = *param_4;
        param_4 = param_4 + 1;
        *param_6 = fVar11;
        pfVar2 = param_5;
        if (uVar9 != 0) {
          psVar5 = param_3 + 4;
          pfVar2 = param_5 + 4;
          do {
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar5[-4] * param_1) * pfVar2[-4];
            *param_6 = fVar11;
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar5[-3] * param_1) * pfVar2[-3];
            *param_6 = fVar11;
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar5[-2] * param_1) * pfVar2[-2];
            *param_6 = fVar11;
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar5[-1] * param_1) * pfVar2[-1];
            psVar5 = psVar5 + 4;
            pfVar2 = pfVar2 + 4;
            *param_6 = fVar11;
          } while (psVar5 != param_3 + uVar4 * 4 + 8);
          param_3 = param_3 + iVar1 * 4;
          pfVar2 = param_5 + iVar1 * 4;
        }
        if (uVar7 == 0) break;
        fVar11 = *param_6;
        psVar5 = param_3;
        do {
          psVar6 = psVar5 + 1;
          fVar10 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar11 = fVar11 + (param_2 + (float)(longlong)(int)*psVar5 * param_1) * fVar10;
          *param_6 = fVar11;
          psVar5 = psVar6;
        } while (param_3 + (uVar7 - 1 & 0xffff) + 1 != psVar6);
        iVar3 = iVar3 + 1;
        param_3 = param_3 + (uVar7 - 1 & 0xffff) + 1;
        param_6 = param_6 + 1;
        if (iVar8 == iVar3) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      param_6 = param_6 + 1;
    } while (iVar8 != iVar3);
  }
  return;
}


