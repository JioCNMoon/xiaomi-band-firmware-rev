// FUN_0cac6f18 @ 0xcac6f18  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0cac6f18(float param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 *param_9,int *param_10)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float afStack_38 [3];
  
  afStack_38[0] = 0.0;
  afStack_38[1] = 0.0;
  FUN_0cac49d2(param_2,param_3,afStack_38,afStack_38 + 1);
  *param_10 = 0;
  do {
    if (param_5 <= param_4) {
      iVar1 = *param_10;
      for (iVar4 = 0; iVar4 < iVar1; iVar4 = iVar4 + 1) {
        *param_9 = *(undefined4 *)(param_2 + *(int *)(param_8 + iVar4 * 4) * 4);
        param_9 = param_9 + 1;
      }
      return;
    }
    iVar4 = param_4 + param_6;
    iVar1 = param_3 + -1;
    if (iVar4 <= param_3 + -1) {
      iVar1 = iVar4;
    }
    uVar5 = param_4 - param_6 & ~(param_4 - param_6 >> 0x1f);
    pfVar3 = (float *)(param_2 + uVar5 * 4);
    for (; (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
      fVar8 = *pfVar3;
      fVar9 = pfVar3[1];
      pfVar3 = pfVar3 + 1;
      iVar7 = param_4;
      if ((int)uVar5 < param_4) {
        if (fVar8 != fVar9 && fVar8 < fVar9 == (NAN(fVar8) || NAN(fVar9))) goto LAB_0cac7008;
      }
      else if (fVar8 < fVar9) goto LAB_0cac7008;
    }
    fVar8 = *(float *)(param_2 + param_4 * 4);
    iVar7 = iVar4;
    if (fVar8 < param_1 * afStack_38[0] == (NAN(fVar8) || NAN(param_1 * afStack_38[0]))) {
      iVar1 = *param_10;
      do {
        iVar4 = iVar1;
        iVar1 = iVar4 + -1;
        if (iVar1 < 0) break;
      } while (*(float *)(param_2 + *(int *)(param_8 + iVar1 * 4) * 4) < fVar8);
      iVar6 = param_7 + -1;
      if (iVar1 < param_7 + -1) {
        iVar6 = iVar4;
      }
      iVar2 = *param_10 - iVar6;
      iVar4 = (iVar6 + 1) * 4;
      iVar1 = param_7 - (iVar6 + 1);
      if (iVar2 <= iVar1) {
        iVar1 = iVar2;
      }
      iVar6 = iVar4 + -4;
      func_0x0cbbb388(iVar4 + param_8,param_8 + iVar6,iVar1 << 2);
      *(int *)(param_8 + iVar6) = param_4;
      iVar1 = param_7;
      if (*param_10 < param_7) {
        iVar1 = *param_10 + 1;
      }
      *param_10 = iVar1;
    }
LAB_0cac7008:
    param_4 = iVar7 + 1;
  } while( true );
}


