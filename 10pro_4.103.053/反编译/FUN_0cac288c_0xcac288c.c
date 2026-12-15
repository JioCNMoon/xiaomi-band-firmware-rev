// FUN_0cac288c @ 0xcac288c  (thumb)

undefined4 FUN_0cac288c(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar4 = *(float **)(*param_3 + 0x10);
  iVar5 = *(int *)(*param_3 + 8);
  pfVar6 = *(float **)(*param_2 + 0x10);
  fVar9 = -3.4028235e+38;
  pfVar2 = pfVar6;
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    fVar10 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    bVar1 = fVar10 < fVar9 == (NAN(fVar10) || NAN(fVar9));
    fVar9 = (float)((uint)(fVar10 != fVar9 && bVar1) * (int)fVar10 +
                   (uint)(fVar10 == fVar9 || !bVar1) * (int)fVar9);
  }
  fVar10 = 0.0;
  pfVar2 = pfVar4;
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    fVar7 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    fVar8 = 1.6516363e+38;
    if ((int)((uint)(fVar7 - fVar9 < 88.0) << 0x1f) < 0) {
      fVar8 = (float)FUN_0caa3a48();
    }
    *pfVar2 = fVar8;
    pfVar2 = pfVar2 + 1;
    fVar10 = fVar10 + fVar8;
  }
  for (iVar3 = 0; iVar3 < iVar5; iVar3 = iVar3 + 1) {
    *pfVar4 = *pfVar4 / fVar10;
    pfVar4 = pfVar4 + 1;
  }
  return 0;
}


