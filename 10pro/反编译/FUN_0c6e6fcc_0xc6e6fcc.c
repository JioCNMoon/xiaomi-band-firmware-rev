// FUN_0c6e6fcc @ 0xc6e6fcc  (thumb)

void FUN_0c6e6fcc(float *param_1,int param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_1;
  pfVar3 = param_1 + 1;
  for (iVar2 = 1; iVar2 < param_2; iVar2 = iVar2 + 1) {
    fVar6 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    bVar1 = fVar6 < fVar5 == (NAN(fVar6) || NAN(fVar5));
    fVar5 = (float)((uint)(fVar6 != fVar5 && bVar1) * (int)fVar6 +
                   (uint)(fVar6 == fVar5 || !bVar1) * (int)fVar5);
  }
  fVar6 = 0.0;
  pfVar3 = param_3;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    fVar4 = *param_1;
    param_1 = param_1 + 1;
    fVar4 = (float)bes_nand_markbad(fVar4 - fVar5);
    *pfVar3 = fVar4;
    pfVar3 = pfVar3 + 1;
    fVar6 = fVar6 + fVar4;
  }
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    *param_3 = *param_3 / fVar6;
    param_3 = param_3 + 1;
  }
  return;
}


