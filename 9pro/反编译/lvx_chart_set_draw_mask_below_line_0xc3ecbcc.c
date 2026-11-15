// lvx_chart_set_draw_mask_below_line @ 0xc3ecbcc  (thumb)

void lvx_chart_set_draw_mask_below_line(int param_1,int param_2,int param_3,undefined4 param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  
  if (param_3 <= param_2) {
    return;
  }
  do {
    iVar2 = param_2 + 1;
    pfVar4 = (float *)(param_1 + param_2 * 4);
    fVar7 = *pfVar4;
    iVar3 = iVar2;
    pfVar1 = pfVar4;
    if (iVar2 <= param_3) {
      do {
        pfVar1 = pfVar1 + 1;
        pfVar6 = (float *)(param_1 + iVar3 * 4);
        iVar2 = iVar2 + 1;
        if ((int)((uint)(*pfVar1 < fVar7) << 0x1f) < 0) {
          fVar7 = *pfVar6;
          *pfVar6 = *pfVar1;
          *pfVar1 = fVar7;
          fVar7 = *pfVar4;
          iVar3 = iVar3 + 1;
        }
      } while (iVar2 != param_3 + 1);
    }
    pfVar1 = (float *)(param_1 + (iVar3 + 0x3fffffff) * 4);
    fVar5 = *pfVar1;
    *pfVar1 = fVar7;
    *pfVar4 = fVar5;
    lvx_chart_set_draw_mask_below_line(param_1,param_2,iVar3 + -2,pfVar1,param_4);
    param_2 = iVar3;
  } while (iVar3 < param_3);
  return;
}


