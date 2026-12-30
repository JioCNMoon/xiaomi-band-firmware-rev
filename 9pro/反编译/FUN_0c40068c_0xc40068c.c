// FUN_0c40068c @ 0xc40068c  (thumb)

void FUN_0c40068c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  
  do {
    pfVar3 = (float *)(param_1 + param_2 * 4);
    if (param_3 <= param_2) {
      return;
    }
    fVar8 = *pfVar3;
    iVar2 = param_3;
    pfVar6 = (float *)(param_1 + (param_3 + 1) * 4);
    do {
      pfVar6 = pfVar6 + -1;
      if (*pfVar6 < fVar8 != (NAN(*pfVar6) || NAN(fVar8))) break;
      iVar2 = iVar2 + -1;
    } while (param_2 != iVar2);
    pfVar6 = (float *)(param_1 + iVar2 * 4);
    *pfVar3 = *pfVar6;
    iVar1 = param_2;
    do {
      iVar5 = iVar1;
      pfVar4 = pfVar3;
      fVar7 = *pfVar4;
      if (iVar2 <= iVar5) break;
      pfVar3 = pfVar4 + 1;
      iVar1 = iVar5 + 1;
    } while (fVar8 != fVar7 && fVar8 < fVar7 == (NAN(fVar8) || NAN(fVar7)));
    *pfVar6 = fVar7;
    *pfVar4 = fVar8;
    FUN_0c40068c(param_1,param_2,iVar5 + -1,pfVar4 + 1,param_4);
    param_2 = iVar5 + 1;
  } while( true );
}


