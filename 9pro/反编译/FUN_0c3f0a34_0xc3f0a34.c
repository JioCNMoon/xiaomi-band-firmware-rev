// FUN_0c3f0a34 @ 0xc3f0a34  (thumb)

void FUN_0c3f0a34(float *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int in_r12;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  pfVar4 = param_1 + 1;
  do {
    fVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar1 = pfVar4;
    iVar2 = in_r12;
    do {
      fVar6 = pfVar1[-2];
      if (fVar6 == fVar5 || fVar6 < fVar5 != (NAN(fVar6) || NAN(fVar5))) {
        pfVar3 = param_1 + iVar2 + 1;
        break;
      }
      iVar2 = iVar2 + -1;
      pfVar1 = pfVar1 + -1;
      *pfVar1 = fVar6;
      pfVar3 = param_1;
    } while (iVar2 != -1);
    in_r12 = in_r12 + 1;
    *pfVar3 = fVar5;
    if (param_2 + -1 == in_r12) {
      return;
    }
  } while( true );
}


