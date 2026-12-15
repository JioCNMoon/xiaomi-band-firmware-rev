// FUN_0cac76d2 @ 0xcac76d2  (thumb)

void FUN_0cac76d2(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = 1;
  pfVar1 = (float *)(param_1 + 4);
  do {
    if (param_2 <= iVar4) {
      return;
    }
    fVar7 = *pfVar1;
    iVar3 = iVar4 + -1;
    pfVar2 = pfVar1;
    do {
      fVar6 = pfVar2[-1];
      if (fVar6 == fVar7 || fVar6 < fVar7 != (NAN(fVar6) || NAN(fVar7))) break;
      bVar5 = iVar3 != 0;
      iVar3 = iVar3 + -1;
      *pfVar2 = fVar6;
      pfVar2 = pfVar2 + -1;
    } while (bVar5);
    *(float *)(param_1 + iVar3 * 4 + 4) = fVar7;
    iVar4 = iVar4 + 1;
    pfVar1 = pfVar1 + 1;
  } while( true );
}


