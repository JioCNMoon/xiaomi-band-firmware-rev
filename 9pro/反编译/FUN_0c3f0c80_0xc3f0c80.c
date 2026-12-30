// FUN_0c3f0c80 @ 0xc3f0c80  (thumb)

int FUN_0c3f0c80(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  if (1 < param_2) {
    iVar2 = 1;
    iVar1 = 0;
    pfVar3 = (float *)(param_1 + 4);
    do {
      fVar4 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      fVar5 = *(float *)(param_1 + iVar1 * 4);
      if (fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
        iVar1 = iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (param_2 != iVar2);
    return iVar1;
  }
  return 0;
}


