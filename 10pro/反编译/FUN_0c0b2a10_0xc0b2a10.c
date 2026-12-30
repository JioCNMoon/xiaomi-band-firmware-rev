// FUN_0c0b2a10 @ 0xc0b2a10  (thumb)

void FUN_0c0b2a10(undefined4 param_1)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  int *piVar23;
  code *pcStack_294;
  undefined4 uStack_274;
  int iStack_270;
  int iStack_26c;
  int iStack_268;
  int iStack_264;
  int iStack_260;
  int iStack_25c;
  int iStack_258;
  int iStack_254;
  int iStack_250;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  undefined1 auStack_240 [28];
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  int iStack_218;
  uint uStack_214;
  undefined1 auStack_210 [28];
  undefined4 uStack_1f4;
  undefined1 auStack_1a0 [16];
  undefined4 uStack_190;
  uint uStack_184;
  byte bStack_12b;
  int iStack_128;
  undefined1 uStack_10c;
  undefined1 uStack_fc;
  undefined1 uStack_e8;
  uint auStack_e4 [7];
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined1 uStack_61;
  undefined1 uStack_50;
  undefined1 uStack_40;
  
  iVar4 = func_0x0c0c7db8();
  uVar5 = func_0x0c0c7be0(param_1);
  FUN_0c0779a4(iVar4,&iStack_270);
  uVar6 = func_0x0c0c7f18(iVar4,0,0x68);
  auStack_e4[0] = uVar6;
  auStack_e4[0] = func_0x0c0c7f18(iVar4,0,0x69);
  FUN_0c0a77cc(&iStack_270,uVar6);
  iVar15 = iStack_268 - iStack_270;
  iVar16 = iVar15 + 1;
  iVar7 = iStack_264 - iStack_26c;
  iVar13 = *(int *)(iVar4 + 0x38);
  iVar22 = *(int *)(iVar4 + 0x3c) - iVar13;
  if (iVar22 == 0) {
    iVar22 = 1;
  }
  iVar8 = iVar7 + 1;
  if ((((*(byte *)(iVar4 + 0x78) & 3) == 1) && (iVar13 < 0)) && (0 < *(int *)(iVar4 + 0x3c))) {
    bVar3 = *(int *)(iVar4 + 0x40) == iVar13;
  }
  else {
    bVar3 = false;
  }
  uVar6 = func_0x0c0c7f18(iVar4,0,0x12);
  auStack_e4[0] = uVar6;
  uVar9 = func_0x0c0c7f18(iVar4,0,0x13);
  auStack_e4[0] = uVar9;
  uVar10 = func_0x0c0c7f18(iVar4,0,0x10);
  auStack_e4[0] = uVar10;
  uVar11 = func_0x0c0c7f18(iVar4,0,0x11);
  iVar13 = iStack_26c + uVar10;
  iVar17 = iStack_268 - uVar9;
  iVar14 = iStack_270 + uVar6;
  iVar20 = iStack_264 - uVar11;
  *(int *)(iVar4 + 0x48) = iVar13;
  *(int *)(iVar4 + 0x4c) = iVar17;
  *(int *)(iVar4 + 0x44) = iVar14;
  *(int *)(iVar4 + 0x50) = iVar20;
  if (iVar15 < iVar7) {
    if (iVar17 - iVar14 < 3) {
      iVar14 = *(int *)(iVar4 + 0x1c) + iVar16 / 2;
      *(int *)(iVar4 + 0x44) = iVar14 + -2;
      *(int *)(iVar4 + 0x4c) = iVar14 + 2;
    }
    iVar12 = *(int *)(iVar4 + 0x74);
    pcStack_294 = (code *)0x1c0655bd;
    iVar14 = *(int *)(iVar4 + 0x38);
    iVar13 = (iVar20 - iVar13) + 1;
    piVar18 = (int *)(iVar4 + 0x48);
    piVar23 = (int *)(iVar4 + 0x50);
    if (iVar12 == -1) goto LAB_0c0b2cac;
LAB_0c0b2b30:
    iVar17 = (iVar13 * (*(int *)(iVar4 + 0x6c) - iVar14)) / iVar22;
    iVar12 = iVar12 * ((iVar13 * (*(int *)(iVar4 + 0x70) - iVar14)) / iVar22 - iVar17);
    iVar20 = *(int *)(iVar4 + 100);
    if (iVar12 < 0) {
      iVar12 = iVar12 + 0xff;
    }
    iVar17 = iVar17 + (iVar12 >> 8);
    if (iVar20 == -1) goto LAB_0c0b2cc4;
LAB_0c0b2b66:
    iVar12 = (iVar13 * (*(int *)(iVar4 + 0x5c) - iVar14)) / iVar22;
    iVar20 = iVar20 * ((iVar13 * (*(int *)(iVar4 + 0x60) - iVar14)) / iVar22 - iVar12);
    if (iVar20 < 0) {
      iVar20 = iVar20 + 0xff;
    }
    iVar12 = iVar12 + (iVar20 >> 8);
  }
  else {
    if (iVar20 - iVar13 < 3) {
      iVar13 = *(int *)(iVar4 + 0x20) + iVar8 / 2;
      *(int *)(iVar4 + 0x48) = iVar13 + -2;
      *(int *)(iVar4 + 0x50) = iVar13 + 2;
    }
    iVar12 = *(int *)(iVar4 + 0x74);
    iVar13 = (iVar17 - iVar14) + 1;
    pcStack_294 = (code *)0x1c0655a9;
    iVar14 = *(int *)(iVar4 + 0x38);
    piVar18 = (int *)(iVar4 + 0x44);
    piVar23 = (int *)(iVar4 + 0x4c);
    if (iVar12 != -1) goto LAB_0c0b2b30;
LAB_0c0b2cac:
    iVar20 = *(int *)(iVar4 + 100);
    iVar17 = (iVar13 * (*(int *)(iVar4 + 0x40) - iVar14)) / iVar22;
    if (iVar20 != -1) goto LAB_0c0b2b66;
LAB_0c0b2cc4:
    iVar12 = (iVar13 * (*(int *)(iVar4 + 0x34) - iVar14)) / iVar22;
  }
  auStack_e4[0] = uVar11;
  auStack_e4[0] = func_0x0c0c7f18(iVar4,0,0x27);
  if (iVar15 < iVar7) {
    cVar1 = *(char *)(iVar4 + 0x54);
    piVar19 = piVar18;
    if (cVar1 != '\0') {
      iVar12 = -iVar12;
      iVar17 = -iVar17;
      piVar19 = piVar23;
      piVar23 = piVar18;
    }
    *piVar19 = (*piVar23 - iVar12) + 1;
    iVar17 = *piVar23 - iVar17;
    *piVar23 = iVar17;
    if (!bVar3) goto LAB_0c0b2ce0;
    iVar22 = (iVar13 * -*(int *)(iVar4 + 0x38)) / iVar22;
    if (cVar1 == '\0') {
      iVar22 = (iVar17 - iVar22) + 1;
      piVar18 = piVar23;
      piVar23 = piVar19;
    }
    else {
      iVar22 = iVar22 + iVar17;
      piVar18 = piVar19;
    }
    iVar13 = *piVar19;
    if (iVar22 < iVar13) {
      *piVar18 = iVar13;
      *piVar23 = iVar22;
    }
    else {
      *piVar23 = iVar13;
      *piVar18 = iVar22;
    }
  }
  else {
    cVar1 = *(char *)(iVar4 + 0x54);
    bVar2 = (auStack_e4[0] & 0xff) == 1;
    piVar19 = piVar18;
    if (bVar2 != (bool)cVar1) {
      iVar12 = -iVar12;
      iVar17 = -iVar17;
      piVar19 = piVar23;
      piVar23 = piVar18;
    }
    *piVar23 = *piVar19 + iVar12 + -1;
    iVar17 = *piVar19 + iVar17;
    *piVar19 = iVar17;
    if (bVar3) {
      iVar22 = (iVar13 * -*(int *)(iVar4 + 0x38)) / iVar22;
      if ((bool)cVar1 == bVar2) {
        iVar22 = iVar22 + iVar17;
        piVar18 = piVar19;
        piVar19 = piVar23;
      }
      else {
        iVar22 = (iVar17 - iVar22) + 1;
        piVar18 = piVar23;
      }
      iVar13 = *piVar23;
      if (iVar22 < iVar13) {
        *piVar19 = iVar13;
        *piVar18 = iVar22;
      }
      else {
        *piVar18 = iVar13;
        *piVar19 = iVar22;
      }
    }
    else {
LAB_0c0b2ce0:
      iVar13 = (*pcStack_294)(iVar4 + 0x44);
      if (iVar13 < 2) {
        func_0x0c0c7dd0(iVar4,0x1d,0);
        return;
      }
    }
  }
  iStack_25c = *(int *)(iVar4 + 0x48);
  iStack_258 = *(int *)(iVar4 + 0x4c);
  iStack_254 = *(int *)(iVar4 + 0x50);
  iStack_260 = *(int *)(iVar4 + 0x44);
  FUN_0c081764(auStack_1a0);
  uStack_190 = uVar5;
  FUN_0c07685c(iVar4,0x20000,auStack_1a0);
  auStack_e4[0] = func_0x0c0c7f18(iVar4,0,0xc);
  if (iVar8 <= iVar16) {
    iVar16 = iVar8;
  }
  uStack_214 = iVar16 >> 1;
  if ((int)auStack_e4[0] <= iVar16 >> 1) {
    uStack_214 = auStack_e4[0];
  }
  iVar16 = *(int *)(iVar4 + 0x4c) - *(int *)(iVar4 + 0x44);
  iVar4 = *(int *)(iVar4 + 0x50) - *(int *)(iVar4 + 0x48);
  if (iVar4 <= iVar16) {
    iVar16 = iVar4;
  }
  uVar21 = iVar16 + 1 >> 1;
  if ((int)uStack_184 <= (int)uVar21) {
    uVar21 = uStack_184;
  }
  if (iVar15 < iVar7) {
    if ((bStack_12b & 7) != 1) {
joined_r0x0c0b2ea4:
      if (iStack_128 == 0) {
        if ((((int)(uVar9 | uVar6 | uVar10 | uVar11) < 0) || ((int)uStack_214 <= (int)uVar21)) ||
           (iVar16 = FUN_0c0a7bb4(&iStack_260,&iStack_270,uStack_214), iVar16 != 0)) {
          FUN_0c081840(uVar5,auStack_1a0,&iStack_260);
          return;
        }
        uStack_10c = 0;
        uStack_fc = 0;
        uStack_e8 = 0;
        func_0x0c0c79b0(auStack_e4,auStack_1a0,0xbc);
        iStack_250 = iStack_260;
        iStack_24c = iStack_25c;
        iStack_248 = iStack_258;
        iStack_244 = iStack_254;
        uStack_274 = FUN_0c07e260(uVar5,0x10,&iStack_250);
        FUN_0c081840(uStack_274,auStack_e4,&iStack_250);
        FUN_0c0816c4(auStack_240);
        iStack_224 = iStack_270;
        iStack_220 = iStack_26c;
        iStack_21c = iStack_268;
        iStack_218 = iStack_264;
        FUN_0c0816d4(uStack_274,auStack_240);
        goto LAB_0c0b2e56;
      }
    }
  }
  else if ((bStack_12b & 7) != 2) goto joined_r0x0c0b2ea4;
  if ((((int)(uVar9 | uVar6 | uVar10 | uVar11) < 0) || ((int)uStack_214 <= (int)uVar21)) ||
     (iVar16 = FUN_0c0a7bb4(&iStack_260,&iStack_270,uStack_214), iVar16 != 0)) {
    bVar3 = false;
    func_0x0c0c79b0(auStack_e4,auStack_1a0,0xbc);
    uStack_50 = 0;
    uStack_40 = 0;
    uStack_c4 = 0;
    uStack_61 = 0;
    FUN_0c081840(uVar5,auStack_e4,&iStack_260);
    uStack_e8 = 0;
    func_0x0c0c79b0(auStack_e4,auStack_1a0,0xbc);
    uStack_50 = 0;
    uStack_40 = 0;
  }
  else {
    uStack_10c = 0;
    uStack_fc = 0;
    uStack_e8 = 0;
    func_0x0c0c79b0(auStack_e4,auStack_1a0,0xbc);
    bVar3 = true;
  }
  iStack_250 = iStack_260;
  iStack_24c = iStack_25c;
  iStack_248 = iStack_258;
  iStack_244 = iStack_254;
  if (iVar15 < iVar7) {
    iStack_24c = iStack_26c + uVar10;
    iStack_244 = iStack_264 - uVar11;
  }
  else {
    iStack_250 = iStack_270 + uVar6;
    iStack_248 = iStack_268 - uVar9;
  }
  uStack_c8 = 0;
  uStack_274 = FUN_0c07e260(uVar5,0x10,&iStack_250);
  FUN_0c081840(uStack_274,auStack_e4,&iStack_250);
  FUN_0c0816c4(auStack_240);
  if (bVar3) {
    iStack_224 = iStack_270;
    iStack_220 = iStack_26c;
    iStack_21c = iStack_268;
    iStack_218 = iStack_264;
    FUN_0c0816d4(uStack_274,auStack_240);
  }
  iStack_224 = iStack_260;
  iStack_220 = iStack_25c;
  iStack_21c = iStack_258;
  iStack_218 = iStack_254;
  uStack_214 = uVar21;
  FUN_0c0816d4(uStack_274,auStack_240);
LAB_0c0b2e56:
  FUN_0c07fc14(auStack_210);
  uStack_1f4 = uStack_274;
  FUN_0c07fee0(uVar5,auStack_210,&iStack_250);
  func_0x0c0c79b0(auStack_e4,auStack_1a0,0xbc);
  uStack_c4 = 0;
  uStack_61 = 0;
  FUN_0c081840(uVar5,auStack_e4,&iStack_260);
  return;
}


