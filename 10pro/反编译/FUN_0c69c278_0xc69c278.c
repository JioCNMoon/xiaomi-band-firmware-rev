// FUN_0c69c278 @ 0xc69c278  (thumb)

int FUN_0c69c278(void)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r10;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float unaff_s16;
  undefined8 unaff_d11;
  
  fVar3 = (float)FUN_0c6952cc();
  fVar4 = (float)FUN_0c6952cc();
  fVar5 = (float)FUN_0c6952cc();
  fVar6 = (float)FUN_0c6952cc();
  fVar7 = (float)FUN_0c6952cc();
  fVar8 = (float)FUN_0c6952cc();
  if ((char)unaff_r4[0x14] == '\0') {
    unaff_r4[0x12] = (int)(unaff_s16 * 0.25 + (float)unaff_r4[0x12] * 0.85);
  }
  else {
    unaff_r4[0x12] = (int)unaff_s16;
    *(undefined1 *)(unaff_r4 + 0x14) = 0;
  }
  fVar8 = fVar8 + (fVar7 - fVar8) * 0.5;
  unaff_r4[0x13] = (int)fVar8;
  if ((unaff_r10 == 0) || (unaff_r4[1] % 10 != 0)) {
    iVar2 = *unaff_r4;
  }
  else {
    fVar4 = fVar4 + (fVar3 - fVar4) * 0.5;
    fVar3 = (float)((ulonglong)unaff_d11 >> 0x20);
    iVar2 = 0;
    if ((int)((uint)(fVar4 < fVar3) << 0x1f) < 0) {
      iVar1 = (uint)((float)unaff_r4[0xc] < fVar4) << 0x1f;
      if (iVar1 < 0) {
        iVar2 = unaff_r4[0xe] + 1;
      }
      if (iVar1 < 0) {
        unaff_r4[0xe] = iVar2;
      }
    }
    fVar6 = fVar6 + (fVar5 - fVar6) * 0.5;
    if ((int)((uint)(fVar6 < (float)unaff_d11) << 0x1f) < 0) {
      iVar1 = (uint)((float)unaff_r4[0xd] < fVar6) << 0x1f;
      if (iVar1 < 0) {
        iVar2 = unaff_r4[0xf] + 1;
      }
      if (iVar1 < 0) {
        unaff_r4[0xf] = iVar2;
      }
    }
    if ((int)((uint)(fVar8 < (float)unaff_r4[0x12]) << 0x1f) < 0) {
      fVar4 = (float)unaff_r4[0x11];
      if (fVar8 != fVar4 && fVar8 < fVar4 == (NAN(fVar8) || NAN(fVar4))) {
        iVar2 = unaff_r4[0x10] + 1;
      }
      if (fVar8 != fVar4 && fVar8 < fVar4 == (NAN(fVar8) || NAN(fVar4))) {
        unaff_r4[0x10] = iVar2;
      }
    }
    iVar2 = unaff_r4[0xe];
    if (unaff_r4[0xf] <= unaff_r4[0xe]) {
      iVar2 = unaff_r4[0xf];
    }
    unaff_r4[0xc] = (int)fVar3;
    if (unaff_r4[0x10] <= iVar2) {
      iVar2 = unaff_r4[0x10];
    }
    unaff_r4[0xd] = (int)(float)unaff_d11;
    unaff_r4[0x11] = unaff_r4[0x12];
    *unaff_r4 = iVar2;
  }
  return iVar2;
}


