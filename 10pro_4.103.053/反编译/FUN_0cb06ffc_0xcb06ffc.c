// FUN_0cb06ffc @ 0xcb06ffc  (thumb)

float * FUN_0cb06ffc(ushort *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  
  pfVar1 = (float *)FUN_0cacd270();
  if (*param_1 != 0) {
    iVar3 = 0;
    pfVar2 = pfVar1;
    pfVar4 = pfVar1;
    do {
      fVar5 = (float)FUN_0c5614a8(pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2);
      *pfVar4 = fVar5;
      pfVar4 = pfVar4 + 1;
      iVar3 = iVar3 + 1;
      pfVar2 = pfVar2 + 2;
    } while (iVar3 < (int)(uint)*param_1);
  }
  return pfVar1;
}


