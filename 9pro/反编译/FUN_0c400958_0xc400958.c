// FUN_0c400958 @ 0xc400958  (thumb)

void FUN_0c400958(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  iVar1 = 0;
  iVar2 = 0;
  while( true ) {
    while (iVar2 < (param_2 - iVar1) + -1) {
      pfVar3 = (float *)(param_1 + iVar2 * 4);
      fVar5 = *pfVar3;
      fVar4 = pfVar3[1];
      if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
        *pfVar3 = fVar4;
      }
      iVar2 = iVar2 + 1;
      if (fVar5 < fVar4 == (NAN(fVar5) || NAN(fVar4))) {
        pfVar3[1] = fVar5;
      }
    }
    iVar1 = iVar1 + 1;
    if (param_2 + -1 <= iVar1) break;
    iVar2 = 0;
  }
  return;
}


