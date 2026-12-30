// FUN_0c6cd900 @ 0xc6cd900  (thumb)

float * FUN_0c6cd900(ushort *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  
  pfVar1 = (float *)FUN_0c695d4c();
  if (*param_1 != 0) {
    iVar3 = 0;
    pfVar2 = pfVar1;
    pfVar4 = pfVar1;
    do {
      fVar5 = (float)FUN_0c36f0d8(pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2);
      *pfVar4 = fVar5;
      pfVar4 = pfVar4 + 1;
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 2;
    } while (iVar3 < (int)(uint)*param_1);
  }
  return pfVar1;
}


