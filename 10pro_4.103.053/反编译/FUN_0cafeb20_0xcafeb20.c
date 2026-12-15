// FUN_0cafeb20 @ 0xcafeb20  (thumb)

undefined4 FUN_0cafeb20(undefined2 *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  short sVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float *pfVar8;
  undefined1 uVar9;
  ushort uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  longlong lVar17;
  
  if ((param_2 == 0) || (param_1 == (undefined2 *)0x0)) {
    return 1;
  }
  if ((((int)param_4 <= (int)param_3) || (param_3 == 0)) || (param_4 == 0)) {
    return 0x20;
  }
  FUN_0c561498(param_1,0,0xe);
  iVar1 = (int)param_3 >> 0x1f;
  if (iVar1 < 0) {
    uVar14 = 0xffffffff;
    uVar5 = 0xffffffff;
  }
  else {
    iVar11 = 0;
    uVar5 = 0x15180;
    FUN_0ca9dcb8(param_3,iVar1);
    uVar14 = param_3 - uVar5;
    uVar5 = (iVar1 - iVar11) - (uint)(param_3 < uVar5);
  }
  iVar1 = (int)param_4 >> 0x1f;
  if (iVar1 < 0) {
    uVar7 = 0xffffffff;
    iVar11 = -1;
  }
  else {
    iVar11 = 0;
    uVar6 = 0x15180;
    FUN_0ca9dcb8(param_4,iVar1);
    uVar7 = param_4 - uVar6;
    iVar11 = (iVar1 - iVar11) - (uint)(param_4 < uVar6);
  }
  if ((int)uVar5 < 0) {
    uVar5 = 0;
    uVar14 = uVar5;
  }
  if ((int)((uVar5 - iVar11) - (uint)(uVar14 < uVar7)) < 0 ==
      (SBORROW4(uVar5,iVar11) != SBORROW4(uVar5 - iVar11,(uint)(uVar14 < uVar7)))) {
    iVar2 = 0;
    iVar11 = iVar2;
  }
  else {
    iVar2 = uVar7 - uVar14;
    iVar11 = (iVar11 - uVar5) - (uint)(uVar7 < uVar14);
  }
  uVar14 = FUN_0ca9dcb8(iVar2,iVar11,0x15180,0);
  if (uVar14 < 0x22) {
    uVar14 = uVar14 + 1 & 0xff;
  }
  else {
    uVar14 = 0x23;
  }
  uVar5 = 0x23 - uVar14;
  uVar7 = uVar5 & 0xff;
  if (iVar1 < 0) {
    uVar6 = 0;
LAB_0cafebe0:
    uVar12 = 0x23 - uVar6 & 0xff;
  }
  else {
    lVar17 = FUN_0ca9dcb8(param_4,iVar1,0x15180,0);
    uVar6 = 7;
    FUN_0ca9dcb8((int)(lVar17 + 4),(int)((ulonglong)(lVar17 + 4) >> 0x20),7,0);
    uVar6 = uVar6 & 0xff;
    if (uVar6 == 0) {
      uVar6 = 7;
    }
    uVar12 = uVar7;
    if (uVar6 < uVar14) goto LAB_0cafebe0;
  }
  sVar3 = 0;
  for (; (uVar12 & 0xff) != 0x23; uVar12 = uVar12 + 1) {
    sVar3 = sVar3 + *(short *)(param_2 + uVar12 * 2);
  }
  param_1[3] = sVar3;
  if (uVar6 < uVar14) {
    *(undefined1 *)(param_1 + 6) = 1;
    if (7 < (int)(uVar14 - uVar6)) {
      if (uVar14 == 0x23) {
        uVar7 = 7 - uVar6 & 0xff;
      }
      fVar16 = 0.0;
      uVar6 = 0x22 - uVar6 & 0xff;
      for (uVar14 = uVar7; (uVar14 & 0xff) <= uVar6; uVar14 = uVar14 + 1) {
        fVar16 = fVar16 + (float)*(ushort *)(param_2 + uVar14 * 2);
      }
      fVar16 = (fVar16 * 7.0) / (float)(longlong)(int)((uVar6 - uVar7) + 1);
      if ((int)((uint)(fVar16 < 100.0) << 0x1f) < 0) {
        fVar16 = 100.0;
      }
      fVar15 = (float)FPRoundInt(fVar16,0x20,4,0);
      fVar16 = (float)FPRoundInt(fVar16 * 1.5,0x20,4,0);
      param_1[4] = (ushort)(0.0 < fVar15) * (short)(int)fVar15;
      param_1[5] = (ushort)(0.0 < fVar16) * (short)(int)fVar16;
      goto LAB_0cafecaa;
    }
    param_1[4] = 100;
    param_1[5] = 0x96;
  }
  if (uVar14 < 7) {
    return 0;
  }
LAB_0cafecaa:
  puVar4 = (ushort *)(param_2 + 0x46);
  *(undefined1 *)((int)param_1 + 5) = 1;
  fVar16 = 0.0;
  pfVar8 = (float *)0x2ce6dde8;
  puVar13 = puVar4;
  do {
    puVar13 = puVar13 + -1;
    fVar15 = *pfVar8;
    pfVar8 = pfVar8 + 1;
    fVar16 = fVar16 + (float)*puVar13 * fVar15;
  } while ((ushort *)(param_2 + 0x38) != puVar13);
  uVar14 = (uint)(0.0 < fVar16 + 0.5) * (int)(fVar16 + 0.5);
  if ((int)uVar5 < 7) {
    uVar5 = 7;
  }
  uVar10 = 0;
  *param_1 = (short)uVar14;
  do {
    puVar4 = puVar4 + -1;
    uVar10 = uVar10 + *puVar4;
  } while ((ushort *)(param_2 + uVar5 * 2) != puVar4);
  fVar16 = (float)FPRoundInt(((float)uVar10 * 7.0) / (float)(longlong)(int)(0x23 - uVar5),0x20,4,0);
  uVar5 = (uint)(0.0 < fVar16) * (int)fVar16 & 0xffff;
  if (uVar5 < 100) {
    uVar5 = 100;
  }
  fVar16 = (float)(longlong)(int)(uVar14 & 0xffff) / (float)(longlong)(int)uVar5;
  param_1[1] = (short)uVar5;
  if (fVar16 < 0.8) {
    uVar9 = 1;
  }
  else if (fVar16 < 0.8 == NAN(fVar16)) {
    if (fVar16 <= 1.0) {
      uVar9 = 2;
    }
    else {
      iVar1 = (uint)(fVar16 < 1.5) << 0x1f;
      if (iVar1 < 0) {
        uVar5 = 3;
      }
      uVar9 = (undefined1)uVar5;
      if (-1 < iVar1) {
        uVar9 = 4;
      }
    }
  }
  else {
    uVar9 = 4;
  }
  *(undefined1 *)(param_1 + 2) = uVar9;
  return 0;
}


