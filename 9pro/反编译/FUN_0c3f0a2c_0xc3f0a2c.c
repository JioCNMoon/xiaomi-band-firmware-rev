// FUN_0c3f0a2c @ 0xc3f0a2c  (thumb)

void FUN_0c3f0a2c(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 < 2) {
    return;
  }
  iVar4 = 0;
  pfVar5 = param_1 + 1;
  do {
    fVar6 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    pfVar1 = pfVar5;
    iVar2 = iVar4;
    do {
      fVar7 = pfVar1[-2];
      if (fVar7 == fVar6 || fVar7 < fVar6 != (NAN(fVar7) || NAN(fVar6))) {
        pfVar3 = param_1 + iVar2 + 1;
        break;
      }
      iVar2 = iVar2 + -1;
      pfVar1 = pfVar1 + -1;
      *pfVar1 = fVar7;
      pfVar3 = param_1;
    } while (iVar2 != -1);
    iVar4 = iVar4 + 1;
    *pfVar3 = fVar6;
    if (param_2 + -1 == iVar4) {
      return;
    }
  } while( true );
}


