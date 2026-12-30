// FUN_0c6db820 @ 0xc6db820  (thumb)

undefined4 FUN_0c6db820(undefined4 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char in_NG;
  float fVar9;
  float in_s12;
  float fVar10;
  float in_s13;
  float in_s14;
  float in_s15;
  float fVar11;
  int iVar12;
  
  iVar3 = *param_2;
  fVar9 = in_s15 / in_s12;
  pfVar5 = *(float **)(iVar3 + 0x10);
  iVar8 = *(int *)(*param_3 + 0x10);
  if (in_NG == '\0') goto LAB_0c6db8a2;
  fVar10 = (float)FPRoundInt(-(in_s14 * fVar9),0x20,2,0);
  fVar11 = -(in_s14 * fVar9) - fVar10;
  if ((fVar11 == 6.1035156e-05 || fVar11 < 6.1035156e-05 != NAN(fVar11)) ||
     (-1 < (int)((uint)(fVar11 < 0.99993896) << 0x1f))) goto LAB_0c6db8a2;
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
LAB_0c6db8d2:
    in_s14 = ((fVar10 + 1.0) * in_s13) / (fVar10 - 254.0);
    fVar10 = in_s13 - in_s14;
  }
  else {
    if ((fVar10 == 253.0 || fVar10 < 253.0 != NAN(fVar10)) &&
       (fVar9 = (fVar11 - 1.0) * in_s14,
       fVar9 < in_s13 * fVar11 != (NAN(fVar9) || NAN(in_s13 * fVar11)))) goto LAB_0c6db8d2;
    fVar10 = (in_s14 * -255.0) / fVar10;
    in_s13 = in_s14 + fVar10;
  }
  fVar9 = in_s15 / fVar10;
LAB_0c6db8a2:
  iVar2 = *(int *)(iVar3 + 4);
  iVar6 = *(int *)(iVar3 + 8);
  iVar7 = *(int *)(iVar3 + 0xc);
  for (iVar3 = 0; iVar3 < iVar6 * iVar2 * iVar7; iVar3 = iVar3 + 1) {
    fVar10 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    fVar10 = (fVar10 - in_s14) * fVar9;
    bVar1 = fVar10 < 0.0 == NAN(fVar10);
    iVar12 = (int)(fVar10 + (float)((uint)(fVar10 != 0.0 && bVar1) * 0x3f000000 +
                                   (uint)(fVar10 == 0.0 || !bVar1) * -0x41000000));
    if (iVar12 < 0) {
      cVar4 = -0x80;
    }
    else {
      if (0xfe < iVar12) {
        iVar12 = 0xff;
      }
      cVar4 = (char)iVar12 + -0x80;
    }
    *(char *)(iVar8 + iVar3) = cVar4;
  }
  pfVar5 = *(float **)(param_3[1] + 0x10);
  *pfVar5 = in_s14;
  pfVar5[1] = in_s13;
  *(undefined4 *)*param_3 = 1;
  return 0;
}


