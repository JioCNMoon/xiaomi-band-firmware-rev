// FUN_0c44a338 @ 0xc44a338  (thumb)

void FUN_0c44a338(int param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar12 = 0.0;
  iVar3 = 0;
  fVar11 = fVar12;
  do {
    fVar10 = *param_4;
    param_4 = param_4 + 1;
    fVar8 = *param_3;
    param_3 = param_3 + 1;
    fVar9 = *param_5;
    param_5 = param_5 + 1;
    fVar8 = (float)FUN_0c487eb0(fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9);
    if (iVar3 != 0) {
      fVar11 = fVar8 - fVar11;
      if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
        fVar11 = -fVar11;
      }
      fVar12 = fVar12 + fVar11;
    }
    iVar3 = iVar3 + 1;
    fVar11 = fVar8;
  } while (iVar3 != 200);
  analysis_forcast_off_ui_data(fVar12 / 199.0,param_1);
  iVar3 = -(*(int *)(param_1 + 4) * 4 + 7U & 0xfffffff8);
  puVar6 = (undefined4 *)(&stack0xffffffc8 + iVar3);
  for (iVar5 = 0; iVar4 = *(int *)(param_1 + 4), iVar5 < iVar4; iVar5 = iVar5 + 1) {
    uVar7 = FUN_0c3f44bc(param_1,iVar5);
    *puVar6 = uVar7;
    puVar6 = puVar6 + 1;
  }
  if (iVar4 == 0) {
    fVar11 = -1.0;
  }
  else if (iVar4 == 1) {
    fVar11 = *(float *)(&stack0xffffffc8 + iVar3);
  }
  else {
    iVar5 = -(iVar4 * 4 + 7U & 0xfffffff8);
    pfVar1 = (float *)(&stack0xffffffc8 + iVar5 + iVar3);
    for (iVar2 = 0; iVar2 < iVar4; iVar2 = iVar2 + 1) {
      *pfVar1 = (float)(longlong)iVar2;
      pfVar1 = pfVar1 + 1;
    }
    fVar11 = (float)FUN_0c3f0db0(&stack0xffffffc8 + iVar5 + iVar3,iVar4);
    fVar12 = (float)FUN_0c3f0db0(&stack0xffffffc8 + iVar3,iVar4);
    fVar8 = (float)FUN_0c40abc0(&stack0xffffffc8 + iVar5 + iVar3,&stack0xffffffc8 + iVar5 + iVar3,
                                iVar4);
    fVar9 = (float)FUN_0c40abc0(&stack0xffffffc8 + iVar5 + iVar3,&stack0xffffffc8 + iVar3,iVar4);
    fVar10 = (float)FUN_0c40abc0(&stack0xffffffc8 + iVar3,&stack0xffffffc8 + iVar3,iVar4);
    FUN_0c187894(fVar8 * fVar10);
    fVar11 = fVar12 + -fVar11 * (fVar9 / fVar8) + (fVar9 / fVar8) * (float)(longlong)(iVar4 + -1);
  }
  analysis_forcast_off_ui_data(fVar11,param_2);
  fVar12 = (float)draw_focusv2_navigation_detail_page(param_2);
  *param_6 = fVar12;
  param_6[1] = fVar11 - fVar12;
  return;
}


