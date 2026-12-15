// FUN_0c0c5160 @ 0xc0c5160  (thumb)

uint FUN_0c0c5160(float param_1,float param_2,float param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  byte *pbVar10;
  float *pfVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float afStack_188 [11];
  undefined1 auStack_15c [44];
  undefined4 uStack_130;
  uint uStack_12c;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  float afStack_f8 [8];
  float afStack_d8 [8];
  float afStack_b8 [8];
  float afStack_98 [24];
  
  if (param_4 == (byte *)0x0) {
    return 0;
  }
  iVar6 = (int)(char)param_4[0x8a];
  iVar2 = *(int *)(param_4 + 0x8c);
  if (iVar6 < 0x18) {
    iVar8 = iVar6 * 4;
    if (0 < iVar6) {
      iVar6 = iVar8 + -4;
      goto LAB_0c0c52bc;
    }
  }
  else {
    func_0x0c0eec8c(iVar2,iVar2 + 4,0x5c);
    func_0x0c0eec8c(*(int *)(param_4 + 0x90),*(int *)(param_4 + 0x90) + 4,0x5c);
    func_0x0c0eec8c(*(int *)(param_4 + 0x94),*(int *)(param_4 + 0x94) + 4,0x5c);
    iVar8 = 0x5c;
    iVar6 = 0x58;
    iVar2 = *(int *)(param_4 + 0x8c);
    param_4[0x8a] = 0x17;
LAB_0c0c52bc:
    param_1 = param_1 * 0.7 + *(float *)(iVar2 + iVar6) * 0.3;
    param_2 = param_2 * 0.7 + *(float *)(*(int *)(param_4 + 0x90) + iVar6) * 0.3;
    param_3 = param_3 * 0.7 + *(float *)(*(int *)(param_4 + 0x94) + iVar6) * 0.3;
  }
  *(float *)(iVar2 + iVar8) = param_1;
  *(float *)(*(int *)(param_4 + 0x90) + (char)param_4[0x8a] * 4) = param_2;
  *(float *)(*(int *)(param_4 + 0x94) + (char)param_4[0x8a] * 4) = param_3;
  param_4[0x8a] = param_4[0x8a] + 1;
  afStack_98[0] = param_1;
  afStack_98[1] = param_2;
  afStack_98[2] = param_3;
  fVar13 = (float)func_0x0c0ee9fc(afStack_98,0x200ef4bc,3);
  fVar14 = (float)func_0x0c0ee9fc(afStack_98,0x200ef4b0,3);
  fVar15 = (float)func_0x0c0ee9fc(afStack_98,0x200ef4a4,3);
  fVar16 = (float)func_0x0c0ee9fc(afStack_98,0x200ef498);
  fVar19 = fVar13 * 0.6 + *(float *)(param_4 + 0x78) * 0.4;
  fVar18 = fVar14 * 0.6 + *(float *)(param_4 + 0x7c) * 0.4;
  fVar14 = fVar15 * 0.6 + *(float *)(param_4 + 0x80) * 0.4;
  fVar13 = fVar16 * 0.6 + *(float *)(param_4 + 0x84) * 0.4;
  *(float *)(param_4 + 0x78) = fVar19;
  *(float *)(param_4 + 0x7c) = fVar18;
  *(float *)(param_4 + 0x80) = fVar14;
  *(float *)(param_4 + 0x84) = fVar13;
  if (((fVar19 == 0.0 || fVar19 < 0.0 != NAN(fVar19)) &&
      (fVar18 == 0.0 || fVar18 < 0.0 != NAN(fVar18))) &&
     (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14))) {
    bVar12 = fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13);
  }
  else {
    bVar12 = true;
  }
  iVar2 = (uint)(fVar19 < 0.7) << 0x1f;
  param_4[0x88] = bVar12;
  if (iVar2 < 0) {
    bVar12 = true;
  }
  if (-1 < iVar2) {
    bVar12 = false;
  }
  param_4[0x89] = bVar12;
  if ((char)param_4[0x8a] < '\x18') {
    return 0;
  }
  iVar2 = *(int *)(param_4 + 0x8c);
  pfVar3 = afStack_188;
  func_0x0c0eea04(pfVar3,0,0x8c);
  func_0x0c0ee9f4(auStack_15c,iVar2,0x34);
  pfVar9 = afStack_98;
  do {
    fVar13 = 0.0;
    pfVar11 = pfVar3;
    pfVar7 = (float *)(iVar2 + 0x30);
    do {
      fVar14 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      fVar15 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      fVar13 = fVar13 + fVar14 * fVar15;
    } while ((float *)(iVar2 + 0x60) != pfVar7);
    *pfVar9 = fVar13;
    pfVar9 = pfVar9 + 1;
    pfVar3 = pfVar3 + 1;
  } while ((float *)&stack0xffffffc8 != pfVar9);
  fVar13 = (float)func_0x0c0eebac(afStack_98,0x18);
  pbVar10 = param_4 + 0x6c;
  iVar2 = func_0x0c0eea44(pbVar10,3);
  if ((iVar2 == 0) &&
     ((bVar1 = param_4[6], bVar1 == 0 ||
      ((bVar1 == 1 &&
       (fVar14 = *(float *)(param_4 + 0x6c), fVar14 != 0.65 && fVar14 < 0.65 == NAN(fVar14))))))) {
    param_4[6] = bVar1 + 1;
    param_4[5] = 1;
  }
  else {
    param_4[6] = 0;
    param_4[5] = 0;
    FUN_0c0c1d48(afStack_f8,0,0x20);
    FUN_0c0c1d48(afStack_d8,0);
    FUN_0c0c1d48(afStack_b8,0,0x20);
    fVar16 = 0.0;
    iVar2 = 0;
    pfVar11 = *(float **)(param_4 + 0x8c);
    pfVar9 = *(float **)(param_4 + 0x90);
    iVar6 = 0;
    pfVar3 = *(float **)(param_4 + 0x94);
    fVar14 = fVar16;
    fVar15 = fVar16;
    do {
      fVar18 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      fVar19 = *pfVar9;
      pfVar9 = pfVar9 + 1;
      fVar17 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      iVar6 = iVar6 + 1;
      fVar14 = fVar14 + fVar18;
      fVar16 = fVar16 + fVar19;
      fVar15 = fVar15 + fVar17;
      if ((uint)(iVar6 * -0x55555555) < 0x55555556) {
        fVar18 = fVar16 / 3.0;
        fVar16 = 0.0;
        afStack_b8[iVar2] = fVar15 / 3.0;
        afStack_f8[iVar2] = fVar14 / 3.0;
        afStack_d8[iVar2] = fVar18;
        iVar2 = iVar2 + 1;
        fVar14 = fVar16;
        fVar15 = fVar16;
      }
    } while (iVar6 != 0x18);
    FUN_0c0c5964(afStack_f8,afStack_d8,afStack_b8,param_4 + 8);
    FUN_0c0c5ba4(param_4 + 8,pbVar10);
  }
  uVar4 = func_0x0c0eea44(pbVar10,3);
  fVar14 = (float)func_0x0c0eeaa4(*(undefined4 *)(param_4 + 0x8c),0x18);
  fVar15 = (float)func_0x0c0eeaa4(*(undefined4 *)(param_4 + 0x90),0x18);
  fVar16 = (float)func_0x0c0eeaa4(*(undefined4 *)(param_4 + 0x94),0x18);
  fVar18 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x8c) + 0x24,10);
  fVar19 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x90) + 0x24,10);
  fVar17 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x94) + 0x24,10);
  uVar4 = uVar4 & 0xff;
  if ((((int)((uint)(fVar18 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar19 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar17 < 0.1) << 0x1f) < 0)) {
    uVar4 = 0;
    param_4[0x70] = 0;
    param_4[0x71] = 0;
    param_4[0x72] = 0;
    param_4[0x73] = 0;
    param_4[0x6c] = 0;
    param_4[0x6d] = 0;
    param_4[0x6e] = 0x80;
    param_4[0x6f] = 0x3f;
    param_4[0x74] = 0;
    param_4[0x75] = 0;
    param_4[0x76] = 0;
    param_4[0x77] = 0;
  }
  fVar19 = (float)func_0x0c0eeb3c(*(undefined4 *)(param_4 + 0x8c),0x18);
  pfVar3 = *(float **)(param_4 + 0x8c);
  pfVar9 = pfVar3 + 1;
  bVar1 = 0;
  fVar18 = *pfVar3 - fVar19;
  do {
    fVar17 = *pfVar9;
    pfVar9 = pfVar9 + 1;
    if ((int)((uint)((fVar17 - fVar19) * fVar18 < -0.1) << 0x1f) < 0) {
      bVar1 = bVar1 + 1;
    }
    fVar18 = fVar17 - fVar19;
  } while (pfVar9 != pfVar3 + 0x18);
  if (7 < bVar1) {
    uVar4 = 0;
    param_4[0x70] = 0;
    param_4[0x71] = 0;
    param_4[0x72] = 0;
    param_4[0x73] = 0;
    param_4[0x6c] = 0;
    param_4[0x6d] = 0;
    param_4[0x6e] = 0x80;
    param_4[0x6f] = 0x3f;
    param_4[0x74] = 0;
    param_4[0x75] = 0;
    param_4[0x76] = 0;
    param_4[0x77] = 0;
  }
  fVar18 = (float)func_0x0c0eeaa4(pfVar3 + 0x10,8);
  fVar19 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x90) + 0x40,8);
  fVar17 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x94) + 0x40,8);
  if ((((int)((uint)(fVar18 < 0.1) << 0x1f) < 0) && ((int)((uint)(fVar19 < 0.1) << 0x1f) < 0)) &&
     ((int)((uint)(fVar17 < 0.2) << 0x1f) < 0)) {
    param_4[0x70] = 0;
    param_4[0x71] = 0;
    param_4[0x72] = 0;
    param_4[0x73] = 0;
    param_4[0x6c] = 0;
    param_4[0x6d] = 0;
    param_4[0x6e] = 0x80;
    param_4[0x6f] = 0x3f;
    param_4[0x74] = 0;
    param_4[0x75] = 0;
    param_4[0x76] = 0;
    param_4[0x77] = 0;
    if (fVar13 == 1800.0 || fVar13 < 1800.0 != NAN(fVar13)) {
      iVar2 = *(int *)(param_4 + 0x8c);
    }
    else {
      uVar4 = 0;
LAB_0c0c55c6:
      if (((fVar14 == 6.0 || fVar14 < 6.0 != NAN(fVar14)) ||
          (fVar15 == 6.0 || fVar15 < 6.0 != NAN(fVar15))) ||
         (-1 < (int)((uint)(fVar16 < 5.0) << 0x1f))) goto LAB_0c0c55e0;
      iVar2 = (int)cRam2ce47c6a;
      uStack_118 = func_0x0c0eeb94(fVar16);
      uStack_120 = func_0x0c0eeb94(fVar15);
      uStack_128 = func_0x0c0eeb94(fVar14);
      uStack_130 = 0x200b7f70;
      func_0x0c0eeacc(2,0x200b7f70,0x200b7f84,iVar2);
      iVar2 = *(int *)(param_4 + 0x8c);
      param_4[0x70] = 0;
      param_4[0x71] = 0;
      param_4[0x72] = 0;
      param_4[0x73] = 0;
      param_4[0x6c] = 0;
      param_4[0x6d] = 0;
      param_4[0x6e] = 0x80;
      param_4[0x6f] = 0x3f;
      param_4[0x74] = 0;
      param_4[0x75] = 0;
      param_4[0x76] = 0;
      param_4[0x77] = 0;
    }
    func_0x0c0eeaa4(iVar2 + 0x2c,0xd);
    func_0x0c0eeaa4(*(int *)(param_4 + 0x90) + 0x2c,0xd);
    func_0x0c0eeaa4(*(int *)(param_4 + 0x94) + 0x2c,0xd);
  }
  else {
    if (fVar13 != 1800.0 && fVar13 < 1800.0 == NAN(fVar13)) goto LAB_0c0c55c6;
LAB_0c0c55e0:
    fVar13 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x8c) + 0x2c,0xd);
    fVar18 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x90) + 0x2c,0xd);
    fVar19 = (float)func_0x0c0eeaa4(*(int *)(param_4 + 0x94) + 0x2c,0xd);
    if (uVar4 == 1) {
      fVar17 = fVar16 - fVar15;
      if (fVar17 == 5.0 || fVar17 < 5.0 != NAN(fVar17)) {
        uStack_128 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128);
        uStack_120 = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
        uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
        uStack_110 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
        uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
        uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100);
        if (((int)((uint)(fVar14 < 0.5) << 0x1f) < 0) &&
           (uStack_128 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128),
           uStack_120 = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120),
           uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
           uStack_110 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
           uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
           uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100),
           (int)((uint)(fVar15 < 1.2) << 0x1f) < 0)) {
          bVar12 = fVar15 * 2.5 < fVar16;
joined_r0x0c0c568c:
          uStack_128 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128);
          uStack_120 = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
          uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
          uStack_110 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
          uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
          uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100);
          if ((int)((uint)bVar12 << 0x1f) < 0) goto LAB_0c0c568e;
        }
      }
      else {
LAB_0c0c568e:
        iVar2 = (int)cRam2ce47c6a;
        uStack_100 = func_0x0c0eeb94(fVar19);
        uStack_108 = func_0x0c0eeb94(fVar18);
        uStack_110 = func_0x0c0eeb94(fVar13);
        uStack_118 = func_0x0c0eeb94(fVar16);
        uStack_120 = func_0x0c0eeb94(fVar15);
        uStack_128 = func_0x0c0eeb94(fVar14);
        uStack_130 = 0x200b7f70;
        uStack_12c = uVar4;
        func_0x0c0eeacc(2,0x200b7f70,0x200b7fa0,iVar2);
        param_4[0x70] = 0;
        param_4[0x71] = 0;
        param_4[0x72] = 0;
        param_4[0x73] = 0;
        param_4[0x6c] = 0;
        param_4[0x6d] = 0;
        param_4[0x6e] = 0x80;
        param_4[0x6f] = 0x3f;
        param_4[0x74] = 0;
        param_4[0x75] = 0;
        param_4[0x76] = 0;
        param_4[0x77] = 0;
      }
    }
    else {
      uStack_128 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128);
      uStack_120 = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
      uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
      uStack_110 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
      uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
      uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100);
      if (uVar4 == 2) {
        fVar17 = fVar19 - fVar18;
        if (fVar17 != 5.0 && fVar17 < 5.0 == NAN(fVar17)) goto LAB_0c0c568e;
        uStack_128 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128);
        uStack_120 = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120);
        uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
        uStack_110 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
        uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
        uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100);
        if (((int)((uint)(fVar13 < 0.5) << 0x1f) < 0) &&
           (uStack_128 = CONCAT44(uStack_128._4_4_,(undefined4)uStack_128),
           uStack_120 = CONCAT44(uStack_120._4_4_,(undefined4)uStack_120),
           uStack_118 = CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
           uStack_110 = CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
           uStack_108 = CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
           uStack_100 = CONCAT44(uStack_100._4_4_,(undefined4)uStack_100),
           (int)((uint)(fVar18 < 1.2) << 0x1f) < 0)) {
          bVar12 = fVar18 * 2.5 < fVar19;
          goto joined_r0x0c0c568c;
        }
      }
    }
  }
  bVar1 = param_4[4];
  bVar12 = bVar1 != 0xff;
  if (bVar12) {
    bVar1 = bVar1 + 1;
  }
  if (bVar12) {
    param_4[4] = bVar1;
  }
  bVar1 = func_0x0c0eea44(pbVar10,3);
  uVar4 = (uint)bVar1;
  if (uVar4 == 2) {
    if ((param_4[0x89] == 0) || ((int)((uint)(*(float *)(pbVar10 + uVar4 * 4) < 0.49) << 0x1f) < 0))
    goto LAB_0c0c5646;
    if (*param_4 == 2) goto LAB_0c0c58a8;
LAB_0c0c571e:
    param_4[2] = 0;
    param_4[3] = 0;
LAB_0c0c5722:
    *param_4 = bVar1;
  }
  else {
    if (uVar4 == 1) {
      if (-1 < (int)((uint)(*(float *)(pbVar10 + uVar4 * 4) < 0.495) << 0x1f)) {
        if (*param_4 == 1) goto LAB_0c0c58a8;
        bVar5 = 0;
        param_4[2] = 0;
        param_4[3] = 0;
LAB_0c0c57e0:
        if (param_4[0x88] == 0) {
          *param_4 = 1;
          return 0;
        }
        goto LAB_0c0c58bc;
      }
    }
    else if (uVar4 != 0) {
      if (*param_4 != uVar4) goto LAB_0c0c571e;
LAB_0c0c58a8:
      bVar5 = param_4[3] + 1;
      param_4[3] = bVar5;
      if (param_4[2] != 0) {
        return 0;
      }
      if (uVar4 == 1) goto LAB_0c0c57e0;
LAB_0c0c58bc:
      if (bVar5 != 0) {
        if (param_4[1] == uVar4) {
          if (param_4[4] < 0xd) {
            *param_4 = bVar1;
            return 0;
          }
LAB_0c0c58d0:
          param_4[2] = 1;
          param_4[4] = 0;
          *(ushort *)param_4 = CONCAT11(bVar1,bVar1);
          uStack_130 = 0x200b7f70;
          uStack_12c = uVar4;
          func_0x0c0eeacc(2,0x200b7f70,0x200b7fd0,(int)cRam2ce47c6a);
          return uVar4;
        }
        if (6 < param_4[4]) goto LAB_0c0c58d0;
      }
      goto LAB_0c0c5722;
    }
LAB_0c0c5646:
    *param_4 = 0;
    param_4[2] = 0;
    param_4[3] = 0;
  }
  return 0;
}


