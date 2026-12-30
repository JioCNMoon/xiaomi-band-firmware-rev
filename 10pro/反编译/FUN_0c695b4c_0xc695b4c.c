// FUN_0c695b4c @ 0xc695b4c  (thumb)

int FUN_0c695b4c(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  if (1 < param_2) {
    iVar3 = 1;
    iVar1 = 0;
    pfVar2 = (float *)(param_1 + 4);
    do {
      fVar4 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      fVar5 = *(float *)(param_1 + iVar1 * 4);
      if (fVar4 != fVar5 && fVar4 < fVar5 == (NAN(fVar4) || NAN(fVar5))) {
        iVar1 = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (param_2 != iVar3);
    return iVar1;
  }
  return 0;
}


