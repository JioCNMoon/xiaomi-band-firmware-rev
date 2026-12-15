// FUN_0cac44bc @ 0xcac44bc  (thumb)

undefined4 FUN_0cac44bc(undefined4 *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
  
  fVar12 = (float)FPMinNum(0,*param_1);
  fVar11 = (float)FPMaxNum(0,param_1[1]);
  fVar9 = (float)FPMaxNum(0x38d1b717,fVar11 - fVar12);
  iVar3 = *param_2;
  fVar9 = 255.0 / fVar9;
  pfVar5 = *(float **)(iVar3 + 0x10);
  iVar8 = *(int *)(*param_3 + 0x10);
  if (-1 < (int)((uint)(fVar12 < 0.0) << 0x1f)) goto LAB_0cac456a;
  fVar10 = (float)FPRoundInt(-(fVar12 * fVar9),0x20,2,0);
  fVar13 = -(fVar12 * fVar9) - fVar10;
  if ((fVar13 == 6.1035156e-05 || fVar13 < 6.1035156e-05 != NAN(fVar13)) ||
     (-1 < (int)((uint)(fVar13 < 0.99993896) << 0x1f))) goto LAB_0cac456a;
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
LAB_0cac459a:
    fVar12 = ((fVar10 + 1.0) * fVar11) / (fVar10 - 254.0);
    fVar10 = fVar11 - fVar12;
  }
  else {
    if ((fVar10 == 253.0 || fVar10 < 253.0 != NAN(fVar10)) &&
       (fVar9 = (fVar13 - 1.0) * fVar12,
       fVar9 < fVar11 * fVar13 != (NAN(fVar9) || NAN(fVar11 * fVar13)))) goto LAB_0cac459a;
    fVar10 = (fVar12 * -255.0) / fVar10;
    fVar11 = fVar12 + fVar10;
  }
  fVar9 = 255.0 / fVar10;
LAB_0cac456a:
  iVar2 = *(int *)(iVar3 + 4);
  iVar6 = *(int *)(iVar3 + 8);
  iVar7 = *(int *)(iVar3 + 0xc);
  for (iVar3 = 0; iVar3 < iVar6 * iVar2 * iVar7; iVar3 = iVar3 + 1) {
    fVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar10 = (fVar10 - fVar12) * fVar9;
    bVar1 = fVar10 < 0.0 == NAN(fVar10);
    iVar14 = (int)(fVar10 + (float)((uint)(fVar10 != 0.0 && bVar1) * 0x3f000000 +
                                   (uint)(fVar10 == 0.0 || !bVar1) * -0x41000000));
    if (iVar14 < 0) {
      cVar4 = -0x80;
    }
    else {
      if (0xfe < iVar14) {
        iVar14 = 0xff;
      }
      cVar4 = (char)iVar14 + -0x80;
    }
    *(char *)(iVar8 + iVar3) = cVar4;
  }
  pfVar5 = *(float **)(param_3[1] + 0x10);
  *pfVar5 = fVar12;
  pfVar5[1] = fVar11;
  *(undefined4 *)*param_3 = 1;
  return 0;
}


