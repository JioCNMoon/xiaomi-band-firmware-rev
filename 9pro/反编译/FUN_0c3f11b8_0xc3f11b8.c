// FUN_0c3f11b8 @ 0xc3f11b8  (thumb)

void FUN_0c3f11b8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *pfVar8;
  float fVar9;
  
  iVar2 = param_2 + -1;
  iVar1 = 0;
  if (iVar2 < 1) {
    return;
  }
  do {
    iVar4 = iVar1 + 1;
    pfVar6 = (float *)(param_1 + iVar1 * 4);
    fVar9 = *pfVar6;
    iVar5 = iVar4;
    pfVar3 = pfVar6;
    if (iVar4 <= iVar2) {
      do {
        pfVar3 = pfVar3 + 1;
        pfVar8 = (float *)(param_1 + iVar5 * 4);
        iVar4 = iVar4 + 1;
        if ((int)((uint)(*pfVar3 < fVar9) << 0x1f) < 0) {
          fVar9 = *pfVar8;
          *pfVar8 = *pfVar3;
          *pfVar3 = fVar9;
          fVar9 = *pfVar6;
          iVar5 = iVar5 + 1;
        }
      } while (iVar4 != param_2);
    }
    pfVar3 = (float *)(param_1 + (iVar5 + 0x3fffffff) * 4);
    fVar7 = *pfVar3;
    *pfVar3 = fVar9;
    *pfVar6 = fVar7;
    lvx_chart_set_draw_mask_below_line(param_1,iVar1,iVar5 + -2,pfVar3,param_4);
    iVar1 = iVar5;
  } while (iVar5 < iVar2);
  return;
}


