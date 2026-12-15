// FUN_0cacf980 @ 0xcacf980  (thumb)

void FUN_0cacf980(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  
  iVar1 = 0;
  param_2 = param_2 + -1;
  do {
    if (param_2 <= iVar1) {
      return;
    }
    while( true ) {
      iVar3 = iVar1 + 1;
      pfVar5 = (float *)(param_1 + iVar1 * 4);
      fVar8 = *pfVar5;
      if (param_2 < iVar3) break;
      iVar4 = iVar3;
      pfVar2 = (float *)(iVar1 * 4 + 4 + param_1);
      do {
        pfVar7 = (float *)(param_1 + iVar4 * 4);
        iVar3 = iVar3 + 1;
        if ((int)((uint)(*pfVar2 < fVar8) << 0x1f) < 0) {
          fVar8 = *pfVar7;
          *pfVar7 = *pfVar2;
          *pfVar2 = fVar8;
          fVar8 = *pfVar5;
          iVar4 = iVar4 + 1;
        }
        pfVar2 = pfVar2 + 1;
      } while (iVar3 != param_2 + 1);
      pfVar2 = (float *)(param_1 + (iVar4 + 0x3fffffff) * 4);
      fVar6 = *pfVar2;
      *pfVar2 = fVar8;
      *pfVar5 = fVar6;
      FUN_0cacf8f0(param_1,iVar1,iVar4 + -2,pfVar2,param_4);
      iVar1 = iVar4;
      if (param_2 <= iVar4) {
        return;
      }
    }
    pfVar2 = (float *)(param_1 + iVar1 * 4);
    fVar6 = *pfVar2;
    param_2 = iVar1 + -1;
    *pfVar2 = fVar8;
    *pfVar5 = fVar6;
  } while( true );
}


