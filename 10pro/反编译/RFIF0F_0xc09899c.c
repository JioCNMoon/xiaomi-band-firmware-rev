// RFIF0F @ 0xc09899c  (thumb)

void RFIF0F(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  float *pfVar13;
  undefined8 uVar14;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s2_01;
  float fVar15;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s5;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  iVar5 = *(int *)(param_1 + 0x28);
  uVar10 = (uint)*(byte *)(param_1 + 0x80);
  uVar2 = *(uint *)(param_1 + 0x7c);
  uVar8 = iVar5 + 0x58 + uVar10;
  if (uVar2 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar6 = uVar10 * 3 >> 1;
    do {
      uVar7 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar10, uVar8 <= uVar10 || (uVar7 = uVar6, uVar2 = uVar6, uVar8 <= uVar6))))
      break;
      uVar2 = uVar7 * 3 >> 1;
    } while (uVar7 * 3 >> 1 < uVar8);
    *(uint *)(param_1 + 0x7c) = uVar2;
    iVar3 = FUN_0c0adaa8();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_1 + 0x2c) != 0) {
      FUN_0c0ada18(iVar12,*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x28));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar5 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 0x2c) = iVar12;
    *(int *)(param_1 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(param_1 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(param_1 + 0x11);
  if (uVar2 == 1) {
    *(ushort *)(iVar12 + iVar5) = (ushort)*(byte *)(param_1 + 0x11);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 2;
    return;
  }
  if (uVar2 < 2) {
    *(undefined1 *)(iVar12 + iVar5) = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return;
  }
  if (uVar2 - 2 < 2) {
    *(undefined4 *)(iVar12 + iVar5) = 1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 4;
    return;
  }
  iVar5 = 0x16f;
  iVar12 = 0x2cce0f00;
  FUN_0c0a9fa0(3,0x2cb3641c);
  FUN_0c0a8480();
  uRam2cb364a4 = *(uint *)(iVar5 + 0x28);
  uVar8 = uRam2cb364a4 >> 0x1c;
  *(undefined4 *)(iVar12 + 0x40) = 0x2cb36460;
  iVar5 = *(int *)(uVar8 + 0x28);
  uVar6 = (uint)*(byte *)(uVar8 + 0x80);
  uVar2 = *(uint *)(uVar8 + 0x7c);
  uVar10 = iVar5 + 0x58 + uVar6;
  if (uVar2 < uVar10) {
    if (uVar6 < 0x80) {
      uVar6 = 0x80;
    }
    uVar7 = uVar6 * 3 >> 1;
    do {
      uVar4 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar6, uVar10 <= uVar6 || (uVar4 = uVar7, uVar2 = uVar7, uVar10 <= uVar7))))
      break;
      uVar2 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar10);
    *(uint *)(uVar8 + 0x7c) = uVar2;
    iVar3 = FUN_0c0adaa8();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar8 + 0x2c) != 0) {
      FUN_0c0ada18(iVar12,*(int *)(uVar8 + 0x2c),*(undefined4 *)(uVar8 + 0x28));
    }
    if (*(int *)(uVar8 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar5 = *(int *)(uVar8 + 0x28);
    *(int *)(uVar8 + 0x2c) = iVar12;
    *(int *)(uVar8 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(uVar8 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(uVar8 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar12 + iVar5) = 0;
    iVar5 = *(int *)(uVar8 + 0x28) + 2;
LAB_0c098afe:
    *(int *)(uVar8 + 0x28) = iVar5;
    *(undefined1 *)(uVar8 + 0x44) = 1;
    return;
  }
  if (uVar2 < 2) {
    *(undefined1 *)(iVar12 + iVar5) = 0;
    iVar5 = *(int *)(uVar8 + 0x28) + 1;
    goto LAB_0c098afe;
  }
  if (uVar2 - 2 < 2) {
    *(undefined4 *)(iVar12 + iVar5) = 0;
    iVar5 = *(int *)(uVar8 + 0x28) + 4;
    goto LAB_0c098afe;
  }
  iVar5 = 0x16f;
  iVar12 = 0x2cce0f00;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar14 = FUN_0c0a8480();
  fVar15 = (float)((ulonglong)uVar14 >> 0x20);
  fVar18 = (float)uVar14;
  uRam2cb364a4 = *(uint *)(iVar5 + 0x28);
  uVar8 = uRam2cb364a4 >> 0x1c;
  *(undefined4 *)(iVar12 + 0x40) = 0x2cb36460;
  iVar5 = *(int *)(uVar8 + 0x28);
  uVar10 = (short)(ushort)*(byte *)(uVar8 + 0x80) * 3 + iVar5 + 0x58;
  uVar2 = *(uint *)(uVar8 + 0x7c);
  fVar20 = fVar15 - extraout_s3;
  uVar6 = (short)(ushort)*(byte *)(uVar8 + 0x80) * 3;
  if (uVar2 < uVar10) {
    if (uVar6 < 0x80) {
      uVar6 = 0x80;
    }
    uVar7 = uVar6 * 3 >> 1;
    do {
      uVar4 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar6, uVar10 <= uVar6 || (uVar4 = uVar7, uVar2 = uVar7, uVar10 <= uVar7))))
      break;
      uVar2 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar10);
    *(uint *)(uVar8 + 0x7c) = uVar2;
    iVar3 = FUN_0c0adaa8();
    iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar8 + 0x2c) != 0) {
      FUN_0c0ada18(iVar12,*(int *)(uVar8 + 0x2c),*(undefined4 *)(uVar8 + 0x28));
    }
    if (*(int *)(uVar8 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar5 = *(int *)(uVar8 + 0x28);
    *(int *)(uVar8 + 0x2c) = iVar12;
    *(int *)(uVar8 + 0x78) = iVar3;
  }
  else {
    iVar12 = *(int *)(uVar8 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(uVar8 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar12 + iVar5) = 2;
    iVar5 = *(int *)(uVar8 + 0x28) + 2;
LAB_0c098c0a:
    *(int *)(uVar8 + 0x28) = iVar5;
    fVar16 = fVar18;
    fVar17 = fVar20;
    if (*(char *)(uVar8 + 0x81) != '\0') {
      fVar16 = fVar20 * *(float *)(uVar8 + 0x4c) + fVar18 * *(float *)(uVar8 + 0x48) +
               *(float *)(uVar8 + 0x50);
      fVar17 = fVar20 * *(float *)(uVar8 + 0x58) + fVar18 * *(float *)(uVar8 + 0x54) +
               *(float *)(uVar8 + 0x5c);
    }
    iVar12 = *(int *)(uVar8 + 0x2c);
    pfVar13 = (float *)(iVar12 + iVar5);
    switch(*(undefined1 *)(uVar8 + 0x11)) {
    case 0:
      *(char *)(iVar12 + iVar5) = (char)(int)fVar16;
      *(char *)((int)pfVar13 + 1) = (char)(int)fVar17;
      iVar5 = *(int *)(uVar8 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar12 + iVar5) = (short)(int)fVar16;
      *(short *)((int)pfVar13 + 2) = (short)(int)fVar17;
      iVar5 = *(int *)(uVar8 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar12 + iVar5) = (int)fVar16;
      pfVar13[1] = (float)(int)fVar17;
      iVar5 = *(int *)(uVar8 + 0x28) + 8;
      break;
    case 3:
      *pfVar13 = fVar16;
      pfVar13[1] = fVar17;
      iVar5 = *(int *)(uVar8 + 0x28) + 8;
      break;
    default:
      goto LAB_0c098e3c;
    }
    fVar17 = extraout_s2 + fVar18;
    fVar23 = extraout_s2 * 0.552284 + fVar18;
    fVar21 = fVar15 - extraout_s3 * 0.552284;
    *(int *)(uVar8 + 0x28) = iVar5;
    FUN_0c098660(fVar23,fVar20,fVar17,fVar21,fVar17,fVar15,uVar8);
    fVar16 = extraout_s3 + fVar15;
    fVar19 = extraout_s3 * 0.552284 + fVar15;
    FUN_0c098660(fVar17,fVar19,fVar23,fVar16,fVar18,fVar16,uVar8);
    fVar17 = fVar18 - extraout_s2;
    fVar23 = fVar18 - extraout_s2 * 0.552284;
    FUN_0c098660(fVar23,fVar16,fVar17,fVar19,fVar17,fVar15,uVar8);
    FUN_0c098660(fVar17,fVar21,fVar23,fVar20,fVar18,fVar20,uVar8);
    iVar5 = *(int *)(uVar8 + 0x28);
    uVar6 = (uint)*(byte *)(uVar8 + 0x80);
    uVar2 = *(uint *)(uVar8 + 0x7c);
    uVar10 = iVar5 + 0x58 + uVar6;
    if (uVar2 < uVar10) {
      if (uVar6 < 0x80) {
        uVar6 = 0x80;
      }
      uVar7 = uVar6 * 3 >> 1;
      do {
        uVar4 = uVar2;
        if ((uVar2 == 0) &&
           ((uVar2 = uVar6, uVar10 <= uVar6 || (uVar4 = uVar7, uVar2 = uVar7, uVar10 <= uVar7))))
        break;
        uVar2 = uVar4 * 3 >> 1;
      } while (uVar4 * 3 >> 1 < uVar10);
      *(uint *)(uVar8 + 0x7c) = uVar2;
      iVar3 = FUN_0c0adaa8();
      iVar12 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(uVar8 + 0x2c) != 0) {
        FUN_0c0ada18(iVar12,*(int *)(uVar8 + 0x2c),*(undefined4 *)(uVar8 + 0x28));
      }
      if (*(int *)(uVar8 + 0x78) != 0) {
        FUN_0c0adae4();
      }
      iVar5 = *(int *)(uVar8 + 0x28);
      *(int *)(uVar8 + 0x2c) = iVar12;
      *(int *)(uVar8 + 0x78) = iVar3;
    }
    else {
      iVar12 = *(int *)(uVar8 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(uVar8 + 0x11);
    if (uVar2 == 1) {
      *(ushort *)(iVar12 + iVar5) = (ushort)*(byte *)(uVar8 + 0x11);
      *(int *)(uVar8 + 0x28) = *(int *)(uVar8 + 0x28) + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar5) = 1;
      *(int *)(uVar8 + 0x28) = *(int *)(uVar8 + 0x28) + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar5) = 1;
      *(int *)(uVar8 + 0x28) = *(int *)(uVar8 + 0x28) + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iVar12 + iVar5) = 2;
      iVar5 = *(int *)(uVar8 + 0x28) + 1;
      goto LAB_0c098c0a;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar12 + iVar5) = 2;
      iVar5 = *(int *)(uVar8 + 0x28) + 4;
      goto LAB_0c098c0a;
    }
  }
  FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
  FUN_0c0a8480();
LAB_0c098e3c:
  iVar5 = 0x196;
  iVar12 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar14 = FUN_0c0a8480();
  fVar20 = (float)((ulonglong)uVar14 >> 0x20);
  fVar15 = (float)uVar14;
  uRam2cb364a4 = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar12 + 0x40) = 0x2cb36460;
  fVar16 = extraout_s2_00 * 0.5;
  fVar17 = extraout_s3_00 * 0.5;
  iVar5 = (uint)(fVar16 < fVar17) << 0x1f;
  if (-1 < iVar5) {
    fVar18 = fVar17;
  }
  if (iVar5 < 0) {
    fVar18 = fVar16;
  }
  if (-1 < (int)((uint)(fVar18 < extraout_s4) << 0x1f)) {
    fVar18 = extraout_s4;
  }
  if (fVar18 <= 0.0) {
    FUN_0c098048();
    t1CF(extraout_s2_00 + fVar15,fVar20,5);
    t1CF(extraout_s2_00 + fVar15,extraout_s3_00 + fVar20,5);
    t1CF(fVar15,extraout_s3_00 + fVar20,5);
    RFIF0F(5);
    return;
  }
  if (((int)((uint)(ABS(fVar18 - fVar16) < 1.1920929e-07) << 0x1f) < 0) &&
     ((int)((uint)(ABS(fVar18 - fVar17) < 1.1920929e-07) << 0x1f) < 0)) {
    FUN_0c098b50(fVar16 + fVar15,fVar17 + fVar20,fVar18,fVar18);
    return;
  }
  uVar2 = (short)(ushort)bRam00000085 * 3 + iRam0000002d + 0x58;
  fVar17 = fVar18 + fVar15;
  fVar16 = fVar18 * 0.55191505;
  uVar8 = (short)(ushort)bRam00000085 * 3;
  iVar5 = iRam00000031;
  iVar12 = iRam0000007d;
  if (uRam00000081 < uVar2) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar10 = uVar8 * 3 >> 1;
    do {
      uVar6 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar8, uVar2 <= uVar8 ||
          (uVar6 = uVar10, uRam00000081 = uVar10, uVar2 <= uVar10)))) break;
      uRam00000081 = uVar6 * 3 >> 1;
    } while (uVar6 * 3 >> 1 < uVar2);
    iVar12 = FUN_0c0adaa8();
    iVar5 = (iVar12 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar5,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar12;
  iRam00000031 = iVar5;
  uVar2 = (uint)bRam00000016;
  if (uVar2 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 2;
    iRam0000002d = iRam0000002d + 2;
LAB_0c098f84:
    fVar19 = fVar17;
    fVar23 = fVar20;
    if (cRam00000086 != '\0') {
      fVar19 = fVar20 * fRam00000051 + fVar17 * fRam0000004d + fRam00000055;
      fVar23 = fVar20 * fRam0000005d + fVar17 * fRam00000059 + fRam00000061;
    }
    uVar8 = (uint)bRam00000016;
    pfVar13 = (float *)(iRam00000031 + iRam0000002d);
    switch(uVar8) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar19;
      *(char *)((int)pfVar13 + 1) = (char)(int)fVar23;
      iRam0000002d = iRam0000002d + 2;
      break;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar19;
      *(short *)((int)pfVar13 + 2) = (short)(int)fVar23;
      iRam0000002d = iRam0000002d + 4;
      break;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar19;
      pfVar13[1] = (float)(int)fVar23;
      iRam0000002d = iRam0000002d + 8;
      break;
    case 3:
      *pfVar13 = fVar19;
      pfVar13[1] = fVar23;
      iRam0000002d = iRam0000002d + 8;
      break;
    default:
      goto LAB_0c09925e;
    }
    fVar21 = extraout_s2_00 + fVar15;
    fVar22 = fVar21 - fVar18;
    t1CF(fVar22,fVar20,5);
    FUN_0c098660(5);
    fVar23 = extraout_s3_00 + fVar20;
    fVar19 = fVar23 - fVar18;
    t1CF(fVar21,fVar19,5);
    FUN_0c098660(fVar21,fVar19 + fVar16,fVar22 + fVar16,fVar23,fVar22,fVar23,5);
    t1CF(fVar17,fVar23,5);
    FUN_0c098660(fVar17 - fVar16,fVar23,fVar15,fVar19 + fVar16,fVar15,fVar19,5);
    t1CF(fVar15,fVar18 + fVar20,5);
    FUN_0c098660(fVar15,(fVar18 + fVar20) - fVar16,fVar17 - fVar16,fVar20,fVar17,fVar20,5);
    uVar8 = (uint)bRam00000085;
    uVar2 = iRam0000002d + 0x58 + uVar8;
    iVar5 = iRam00000031;
    iVar12 = iRam0000007d;
    if (uRam00000081 < uVar2) {
      if (uVar8 < 0x80) {
        uVar8 = 0x80;
      }
      uVar10 = uVar8 * 3 >> 1;
      do {
        uVar6 = uRam00000081;
        if ((uRam00000081 == 0) &&
           ((uRam00000081 = uVar8, uVar2 <= uVar8 ||
            (uVar6 = uVar10, uRam00000081 = uVar10, uVar2 <= uVar10)))) break;
        uRam00000081 = uVar6 * 3 >> 1;
      } while (uVar6 * 3 >> 1 < uVar2);
      iVar12 = FUN_0c0adaa8();
      iVar5 = (iVar12 + 0x3fU & 0xffffffc0) + 8;
      if (iRam00000031 != 0) {
        FUN_0c0ada18(iVar5,iRam00000031,iRam0000002d);
      }
      if (iRam0000007d != 0) {
        FUN_0c0adae4();
      }
    }
    iRam0000007d = iVar12;
    iRam00000031 = iVar5;
    uVar2 = (uint)bRam00000016;
    if (uVar2 == 1) {
      *(ushort *)(iRam00000031 + iRam0000002d) = (ushort)bRam00000016;
      iRam0000002d = iRam0000002d + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 1;
      iRam0000002d = iRam0000002d + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 1;
      iRam0000002d = iRam0000002d + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 2;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c098f84;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 2;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c098f84;
    }
  }
  uVar8 = 0x2cb96a90;
  FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00,0x2cb36460,0x2cb96a90,uVar2);
  FUN_0c0a8480();
LAB_0c09925e:
  iVar5 = 0x196;
  iVar12 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar8);
  uVar14 = FUN_0c0a8480();
  fVar18 = (float)((ulonglong)uVar14 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar12 + 0x40) = 0x2cb36460;
  fVar20 = extraout_s3_01 - fVar18;
  fVar15 = extraout_s2_01 - (float)uVar14;
  fVar16 = -((extraout_s4_00 - extraout_s2_01) * fVar20) + fVar15 * (extraout_s5 - extraout_s3_01);
  if ((int)((uint)(ABS(fVar16) < 1.1920929e-07) << 0x1f) < 0) {
    fVar16 = 0.0;
  }
  else {
    bVar1 = fVar16 < 0.0 == NAN(fVar16);
    fVar16 = (float)((uint)(fVar16 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar16 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  uVar2 = (short)(ushort)bRam00000085 * 7 + iRam0000002d + 0x58;
  fVar20 = (float)uVar14 + -fVar20 * fVar16;
  fVar18 = fVar18 + fVar15 * fVar16;
  fVar17 = extraout_s4_00 + -(extraout_s5 - extraout_s3_01) * fVar16;
  fVar15 = extraout_s5 + (extraout_s4_00 - extraout_s2_01) * fVar16;
  uVar8 = (short)(ushort)bRam00000085 * 7;
  iVar5 = iRam00000031;
  iVar12 = iRam0000007d;
  if (uRam00000081 < uVar2) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar10 = uVar8 * 3 >> 1;
    do {
      uVar6 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar8, uVar2 <= uVar8 ||
          (uVar6 = uVar10, uRam00000081 = uVar10, uVar2 <= uVar10)))) break;
      uRam00000081 = uVar6 * 3 >> 1;
    } while (uVar6 * 3 >> 1 < uVar2);
    iVar12 = FUN_0c0adaa8();
    iVar5 = (iVar12 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar5,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar12;
  iRam00000031 = iVar5;
  uVar2 = (uint)bRam00000016;
  if (uVar2 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 2;
  }
  else if (uVar2 < 2) {
    *(undefined1 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 1;
  }
  else {
    if (1 < uVar2 - 2) {
      uVar9 = 0x16f;
      uVar11 = 0x2cce0f00;
      goto LAB_0c0995e6;
    }
    *(undefined4 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 4;
  }
  if (cRam00000086 != '\0') {
    fVar16 = fVar18 * fRam00000051;
    fVar18 = fVar18 * fRam0000005d + fVar20 * fRam00000059 + fRam00000061;
    fVar20 = fVar16 + fVar20 * fRam0000004d + fRam00000055;
  }
  uVar8 = (uint)bRam00000016;
  pfVar13 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar8) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar20;
    *(char *)((int)pfVar13 + 1) = (char)(int)fVar18;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar20;
    *(short *)((int)pfVar13 + 2) = (short)(int)fVar18;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar20;
    pfVar13[1] = (float)(int)fVar18;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar13 = fVar20;
    pfVar13[1] = fVar18;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto LAB_0c0995f4;
  }
  if (cRam00000086 != '\0') {
    fVar18 = fVar15 * fRam00000051;
    fVar15 = fVar15 * fRam0000005d + fVar17 * fRam00000059 + fRam00000061;
    fVar17 = fVar18 + fVar17 * fRam0000004d + fRam00000055;
  }
  uVar2 = (uint)bRam00000016;
  pfVar13 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar2) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar17;
    *(char *)((int)pfVar13 + 1) = (char)(int)fVar15;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar17;
    *(short *)((int)pfVar13 + 2) = (short)(int)fVar15;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar17;
    pfVar13[1] = (float)(int)fVar15;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar13 = fVar17;
    pfVar13[1] = fVar15;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto code_r0x0c099610;
  }
  fVar18 = extraout_s4_00;
  fVar15 = extraout_s5;
  if (cRam00000086 != '\0') {
    fVar15 = extraout_s5 * fRam0000005d + extraout_s4_00 * fRam00000059 + fRam00000061;
    fVar18 = extraout_s5 * fRam00000051 + extraout_s4_00 * fRam0000004d + fRam00000055;
  }
  uVar8 = (uint)bRam00000016;
  pfVar13 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar8) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar18;
    *(char *)((int)pfVar13 + 1) = (char)(int)fVar15;
    iRam0000002d = iRam0000002d + 2;
    return;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar18;
    *(short *)((int)pfVar13 + 2) = (short)(int)fVar15;
    iRam0000002d = iRam0000002d + 4;
    return;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar18;
    pfVar13[1] = (float)(int)fVar15;
    iRam0000002d = iRam0000002d + 8;
    return;
  case 3:
    *pfVar13 = fVar18;
    pfVar13[1] = fVar15;
    iRam0000002d = iRam0000002d + 8;
    return;
  }
LAB_0c0995f4:
  do {
    FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar8);
    FUN_0c0a8480();
    uVar2 = extraout_r1;
code_r0x0c099610:
    uVar9 = 0x196;
    uVar11 = 0x2cce0ee0;
LAB_0c0995e6:
    uVar8 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,uVar9,uVar11,0x2cb36460,0x2cb96a90,uVar2);
    FUN_0c0a8480();
  } while( true );
}


