// FUN_0c0cf840 @ 0xc0cf840  (thumb)

void FUN_0c0cf840(void)

{
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int *unaff_r4;
  uint unaff_r5;
  char in_NG;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 unaff_d8;
  
  fVar12 = (float)unaff_d8;
  if (in_NG == '\0') {
LAB_0c0cf844:
    unaff_r5 = 0;
  }
  else {
    fVar8 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar7 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x594) - fVar8);
    if ((-1 < (int)((uint)(fVar7 < fVar12) << 0x1f)) ||
       (fVar7 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x598) - fVar8),
       -1 < (int)((uint)(fVar7 < fVar12) << 0x1f))) goto LAB_0c0cf844;
    fVar7 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x59c) - fVar8);
    iVar6 = (uint)(fVar7 < fVar12) << 0x1f;
    if (iVar6 < 0) {
      unaff_r5 = 1;
    }
    if (-1 < iVar6) {
      unaff_r5 = 0;
    }
  }
  fVar7 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5a0) - *(float *)(*unaff_r4 + 0x5a4));
  fVar7 = (float)FUN_0c36f174(fVar7 - 90.0);
  fVar8 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5a4) - *(float *)(*unaff_r4 + 0x5a8));
  fVar8 = (float)FUN_0c36f174(fVar8 - 90.0);
  fVar9 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5a8) - *(float *)(*unaff_r4 + 0x5ac));
  fVar9 = (float)FUN_0c36f174(fVar9 - 90.0);
  fVar10 = (float)FUN_0c0cd940(*(float *)(*unaff_r4 + 0x5ac) - *(float *)(*unaff_r4 + 0x5a0));
  fVar10 = (float)FUN_0c36f174(fVar10 - 90.0);
  fVar11 = (float)FUN_0c36f174(*(float *)(*unaff_r4 + 0x590) - *(float *)(*unaff_r4 + 0x594));
  if ((int)((uint)(fVar11 < fVar12) << 0x1f) < 0) {
    pfVar2 = (float *)(*unaff_r4 + 0x598);
    pfVar4 = (float *)(*unaff_r4 + 0x59c);
    fVar11 = (float)FUN_0c36f174(*pfVar2 - *pfVar4);
    iVar6 = (uint)(fVar9 < 30.0) << 0x1f;
    if (iVar6 < 0) {
      pfVar4 = (float *)0x1;
    }
    if (-1 < iVar6) {
      pfVar4 = (float *)0x0;
    }
    iVar6 = (uint)(fVar7 < 30.0) << 0x1f;
    uVar5 = (uint)pfVar4 & 1;
    if (-1 < (int)((uint)(fVar10 < 30.0) << 0x1f)) {
      uVar5 = 0;
    }
    if (iVar6 < 0) {
      pfVar2 = (float *)0x1;
    }
    if (-1 < iVar6) {
      pfVar2 = (float *)0x0;
    }
    uVar3 = (uint)pfVar2 & 1;
    if (-1 < (int)((uint)(fVar8 < 30.0) << 0x1f)) {
      uVar3 = 0;
    }
    uVar3 = uVar5 & unaff_r5 & uVar3;
    if (-1 < (int)((uint)(fVar11 < fVar12) << 0x1f)) {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      *(undefined1 *)(*unaff_r4 + 0x60f) = 0;
      goto LAB_0c0cf986;
    }
  }
  *(char *)(*unaff_r4 + 0x60f) = *(char *)(*unaff_r4 + 0x60f) + '\x01';
LAB_0c0cf986:
  iVar6 = *unaff_r4;
  bVar1 = 3 < *(byte *)(iVar6 + 0x60f);
  if (bVar1) {
    *(undefined1 *)(iVar6 + 0x60f) = 4;
  }
  *(bool *)(iVar6 + 0x610) = !bVar1;
  return;
}


