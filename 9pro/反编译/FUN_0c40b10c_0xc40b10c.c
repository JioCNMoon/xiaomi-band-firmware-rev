// FUN_0c40b10c @ 0xc40b10c  (thumb)

float * FUN_0c40b10c(ushort *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  
  pfVar1 = (float *)FUN_0c3f0e44();
  iVar3 = 0;
  pfVar2 = pfVar1;
  pfVar4 = pfVar1;
  while( true ) {
    if ((int)(uint)*param_1 <= iVar3) break;
    fVar5 = (float)FUN_0c487eb0(pfVar2[1] * pfVar2[1] + *pfVar2 * *pfVar2);
    iVar3 = iVar3 + 1;
    *pfVar4 = fVar5;
    pfVar4 = pfVar4 + 1;
    pfVar2 = pfVar2 + 2;
  }
  return pfVar1;
}


