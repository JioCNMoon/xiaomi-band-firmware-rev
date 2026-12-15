// FUN_0cac6404 @ 0xcac6404  (thumb)

void FUN_0cac6404(float *param_1,int param_2,int param_3,int param_4,char param_5,int param_6)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  iVar13 = 0;
  if (param_5 == '\x01') {
    iVar4 = -1;
  }
  else {
    iVar4 = 1;
  }
  iVar11 = 0;
  iVar5 = 0;
  while (iVar5 < param_3) {
    iVar8 = iVar5;
    if (param_2 <= iVar5) {
      iVar8 = param_2 + -1;
    }
    uVar10 = param_2 - (iVar5 + 1);
    uVar10 = uVar10 & ~((int)uVar10 >> 0x1f);
    for (iVar14 = 0; iVar14 <= iVar8; iVar14 = iVar14 + 1) {
      iVar1 = iVar14 + iVar11 >> 3;
      *(byte *)(param_6 + iVar1) = (byte)(1 << (iVar14 + iVar11 & 7U)) | *(byte *)(param_6 + iVar1);
    }
    iVar14 = iVar8 + 1;
    pfVar12 = param_1 + iVar14;
    pfVar6 = param_1 + (iVar8 - iVar5);
    for (; iVar14 < (int)uVar10; iVar14 = iVar14 + 1) {
      fVar17 = (float)(longlong)iVar4;
      fVar16 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      iVar8 = iVar14 + iVar11 >> 3;
      bVar7 = *(byte *)(param_6 + iVar8);
      bVar2 = (byte)(1 << (iVar14 + iVar11 & 7U));
      if ((fVar17 * fVar16 <= fVar17 * *pfVar6) ||
         (fVar17 * fVar16 <= fVar17 * *(float *)((int)pfVar12 + iVar13))) {
        bVar7 = bVar2 | bVar7;
      }
      else {
        bVar7 = bVar7 & ~bVar2;
      }
      *(byte *)(param_6 + iVar8) = bVar7;
      pfVar6 = pfVar6 + 1;
    }
    for (; (int)uVar10 < param_2; uVar10 = uVar10 + 1) {
      iVar8 = (int)(uVar10 + iVar11) >> 3;
      *(byte *)(param_6 + iVar8) = (byte)(1 << (uVar10 + iVar11 & 7)) | *(byte *)(param_6 + iVar8);
    }
    iVar11 = iVar11 + param_2;
    iVar13 = iVar13 + 4;
    iVar5 = iVar5 + 1;
  }
  uVar10 = 0;
  do {
    if (param_2 <= (int)uVar10) {
      return;
    }
    pfVar6 = param_1;
    uVar3 = 0;
    pfVar12 = param_1 + 1;
    do {
      uVar9 = uVar3;
      uVar15 = uVar9 - 1;
      if (((param_4 <= (int)uVar9) || (uVar10 == uVar9)) || (param_2 <= (int)(uVar10 + 1 + uVar9)))
      {
LAB_0cac657a:
        if (uVar15 == 0xffffffff) goto LAB_0cac6580;
        break;
      }
      fVar18 = (float)(longlong)iVar4;
      fVar16 = *pfVar12;
      pfVar12 = pfVar12 + 1;
      pfVar6 = pfVar6 + -1;
      fVar17 = fVar18 * *param_1;
      fVar16 = fVar18 * fVar16;
      if (fVar17 != fVar18 * *pfVar6) goto LAB_0cac657a;
      if (fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16))) goto LAB_0cac657a;
      uVar3 = uVar9 + 1;
      uVar15 = uVar9;
    } while (fVar17 == fVar16 || fVar17 < fVar16 != (NAN(fVar17) || NAN(fVar16)));
    uVar3 = uVar15 * param_2 + param_2 + uVar10;
    if (((int)(uint)*(byte *)(param_6 + ((int)uVar3 >> 3)) >> (uVar3 & 7) & 1U) == 0) {
      iVar13 = 0;
      uVar3 = uVar10;
      do {
        iVar13 = iVar13 + 1;
        *(byte *)(param_6 + ((int)uVar3 >> 3)) =
             *(byte *)(param_6 + ((int)uVar3 >> 3)) & ~(byte)(1 << (uVar3 & 7));
        uVar3 = uVar3 + param_2;
      } while (iVar13 <= (int)uVar15);
    }
LAB_0cac6580:
    uVar10 = uVar10 + 1;
    param_1 = param_1 + 1;
  } while( true );
}


