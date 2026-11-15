// ali_barcode_sports_on_create @ 0xc3f39b8  (thumb)

void ali_barcode_sports_on_create
               (float param_1,float param_2,short *param_3,float *param_4,float *param_5,
               float *param_6,short param_7,short param_8)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  short *psVar4;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  short *psVar5;
  
  iVar9 = (int)param_8;
  if (0 < iVar9) {
    iVar1 = (int)param_7 >> 2;
    uVar3 = iVar1 - 1U & 0xffff;
    iVar8 = uVar3 + 1;
    iVar6 = 0;
    uVar7 = (int)param_7 & 3;
    do {
      while( true ) {
        fVar11 = *param_4;
        param_4 = param_4 + 1;
        *param_6 = fVar11;
        pfVar2 = param_5;
        if (iVar1 != 0) {
          psVar4 = param_3 + 4;
          pfVar2 = param_5 + 4;
          do {
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar4[-4] * param_1) * pfVar2[-4];
            *param_6 = fVar11;
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar4[-3] * param_1) * pfVar2[-3];
            *param_6 = fVar11;
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar4[-2] * param_1) * pfVar2[-2];
            *param_6 = fVar11;
            fVar11 = fVar11 + (param_2 + (float)(longlong)(int)psVar4[-1] * param_1) * pfVar2[-1];
            psVar4 = psVar4 + 4;
            pfVar2 = pfVar2 + 4;
            *param_6 = fVar11;
          } while (psVar4 != param_3 + uVar3 * 4 + 8);
          param_3 = param_3 + iVar8 * 4;
          pfVar2 = param_5 + iVar8 * 4;
        }
        if (uVar7 == 0) break;
        fVar11 = *param_6;
        psVar4 = param_3;
        do {
          psVar5 = psVar4 + 1;
          fVar10 = *pfVar2;
          pfVar2 = pfVar2 + 1;
          fVar11 = fVar11 + (param_2 + (float)(longlong)(int)*psVar4 * param_1) * fVar10;
          *param_6 = fVar11;
          psVar4 = psVar5;
        } while (param_3 + (uVar7 - 1 & 0xffff) + 1 != psVar5);
        iVar6 = iVar6 + 1;
        param_3 = param_3 + (uVar7 - 1 & 0xffff) + 1;
        param_6 = param_6 + 1;
        if (iVar6 == iVar9) {
          return;
        }
      }
      iVar6 = iVar6 + 1;
      param_6 = param_6 + 1;
    } while (iVar6 != iVar9);
  }
  return;
}


