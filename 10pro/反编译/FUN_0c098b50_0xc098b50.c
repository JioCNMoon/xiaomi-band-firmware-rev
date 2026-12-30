// FUN_0c098b50 @ 0xc098b50  (thumb)

void FUN_0c098b50(float param_1,float param_2,float param_3,float param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  float *pfVar12;
  undefined8 uVar13;
  float extraout_s2;
  float extraout_s2_00;
  float fVar14;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s4_00;
  float extraout_s5;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  iVar5 = *(int *)(param_5 + 0x28);
  uVar7 = (short)(ushort)*(byte *)(param_5 + 0x80) * 3 + iVar5 + 0x58;
  uVar2 = *(uint *)(param_5 + 0x7c);
  fVar19 = param_2 - param_4;
  uVar9 = (short)(ushort)*(byte *)(param_5 + 0x80) * 3;
  if (uVar2 < uVar7) {
    if (uVar9 < 0x80) {
      uVar9 = 0x80;
    }
    uVar6 = uVar9 * 3 >> 1;
    do {
      uVar4 = uVar2;
      if ((uVar2 == 0) &&
         ((uVar2 = uVar9, uVar7 <= uVar9 || (uVar4 = uVar6, uVar2 = uVar6, uVar7 <= uVar6)))) break;
      uVar2 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar7);
    *(uint *)(param_5 + 0x7c) = uVar2;
    iVar3 = FUN_0c0adaa8();
    iVar11 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_5 + 0x2c) != 0) {
      FUN_0c0ada18(iVar11,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
    }
    if (*(int *)(param_5 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar5 = *(int *)(param_5 + 0x28);
    *(int *)(param_5 + 0x2c) = iVar11;
    *(int *)(param_5 + 0x78) = iVar3;
  }
  else {
    iVar11 = *(int *)(param_5 + 0x2c);
  }
  uVar2 = (uint)*(byte *)(param_5 + 0x11);
  if (uVar2 == 1) {
    *(undefined2 *)(iVar11 + iVar5) = 2;
    iVar5 = *(int *)(param_5 + 0x28) + 2;
LAB_0c098c0a:
    *(int *)(param_5 + 0x28) = iVar5;
    fVar14 = param_1;
    fVar15 = fVar19;
    if (*(char *)(param_5 + 0x81) != '\0') {
      fVar14 = fVar19 * *(float *)(param_5 + 0x4c) + param_1 * *(float *)(param_5 + 0x48) +
               *(float *)(param_5 + 0x50);
      fVar15 = fVar19 * *(float *)(param_5 + 0x58) + param_1 * *(float *)(param_5 + 0x54) +
               *(float *)(param_5 + 0x5c);
    }
    iVar11 = *(int *)(param_5 + 0x2c);
    pfVar12 = (float *)(iVar11 + iVar5);
    switch(*(undefined1 *)(param_5 + 0x11)) {
    case 0:
      *(char *)(iVar11 + iVar5) = (char)(int)fVar14;
      *(char *)((int)pfVar12 + 1) = (char)(int)fVar15;
      iVar5 = *(int *)(param_5 + 0x28) + 2;
      break;
    case 1:
      *(short *)(iVar11 + iVar5) = (short)(int)fVar14;
      *(short *)((int)pfVar12 + 2) = (short)(int)fVar15;
      iVar5 = *(int *)(param_5 + 0x28) + 4;
      break;
    case 2:
      *(int *)(iVar11 + iVar5) = (int)fVar14;
      pfVar12[1] = (float)(int)fVar15;
      iVar5 = *(int *)(param_5 + 0x28) + 8;
      break;
    case 3:
      *pfVar12 = fVar14;
      pfVar12[1] = fVar15;
      iVar5 = *(int *)(param_5 + 0x28) + 8;
      break;
    default:
      goto LAB_0c098e3c;
    }
    fVar15 = param_3 + param_1;
    fVar18 = param_3 * 0.552284 + param_1;
    fVar20 = param_2 - param_4 * 0.552284;
    *(int *)(param_5 + 0x28) = iVar5;
    FUN_0c098660(fVar18,fVar19,fVar15,fVar20,fVar15,param_2,param_5);
    fVar14 = param_4 + param_2;
    fVar16 = param_4 * 0.552284 + param_2;
    FUN_0c098660(fVar15,fVar16,fVar18,fVar14,param_1,fVar14,param_5);
    fVar15 = param_1 - param_3;
    fVar18 = param_1 - param_3 * 0.552284;
    FUN_0c098660(fVar18,fVar14,fVar15,fVar16,fVar15,param_2,param_5);
    FUN_0c098660(fVar15,fVar20,fVar18,fVar19,param_1,fVar19,param_5);
    iVar5 = *(int *)(param_5 + 0x28);
    uVar9 = (uint)*(byte *)(param_5 + 0x80);
    uVar2 = *(uint *)(param_5 + 0x7c);
    uVar7 = iVar5 + 0x58 + uVar9;
    if (uVar2 < uVar7) {
      if (uVar9 < 0x80) {
        uVar9 = 0x80;
      }
      uVar6 = uVar9 * 3 >> 1;
      do {
        uVar4 = uVar2;
        if ((uVar2 == 0) &&
           ((uVar2 = uVar9, uVar7 <= uVar9 || (uVar4 = uVar6, uVar2 = uVar6, uVar7 <= uVar6))))
        break;
        uVar2 = uVar4 * 3 >> 1;
      } while (uVar4 * 3 >> 1 < uVar7);
      *(uint *)(param_5 + 0x7c) = uVar2;
      iVar3 = FUN_0c0adaa8();
      iVar11 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(param_5 + 0x2c) != 0) {
        FUN_0c0ada18(iVar11,*(int *)(param_5 + 0x2c),*(undefined4 *)(param_5 + 0x28));
      }
      if (*(int *)(param_5 + 0x78) != 0) {
        FUN_0c0adae4();
      }
      iVar5 = *(int *)(param_5 + 0x28);
      *(int *)(param_5 + 0x2c) = iVar11;
      *(int *)(param_5 + 0x78) = iVar3;
    }
    else {
      iVar11 = *(int *)(param_5 + 0x2c);
    }
    uVar2 = (uint)*(byte *)(param_5 + 0x11);
    if (uVar2 == 1) {
      *(ushort *)(iVar11 + iVar5) = (ushort)*(byte *)(param_5 + 0x11);
      *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 2;
      return;
    }
    if (uVar2 < 2) {
      *(undefined1 *)(iVar11 + iVar5) = 1;
      *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 1;
      return;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar11 + iVar5) = 1;
      *(int *)(param_5 + 0x28) = *(int *)(param_5 + 0x28) + 4;
      return;
    }
  }
  else {
    if (uVar2 < 2) {
      *(undefined1 *)(iVar11 + iVar5) = 2;
      iVar5 = *(int *)(param_5 + 0x28) + 1;
      goto LAB_0c098c0a;
    }
    if (uVar2 - 2 < 2) {
      *(undefined4 *)(iVar11 + iVar5) = 2;
      iVar5 = *(int *)(param_5 + 0x28) + 4;
      goto LAB_0c098c0a;
    }
  }
  FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
  FUN_0c0a8480();
LAB_0c098e3c:
  iVar5 = 0x196;
  iVar11 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar13 = FUN_0c0a8480();
  fVar14 = (float)((ulonglong)uVar13 >> 0x20);
  fVar19 = (float)uVar13;
  uRam2cb364a4 = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar11 + 0x40) = 0x2cb36460;
  fVar15 = extraout_s2 * 0.5;
  fVar16 = extraout_s3 * 0.5;
  iVar5 = (uint)(fVar15 < fVar16) << 0x1f;
  if (-1 < iVar5) {
    param_1 = fVar16;
  }
  if (iVar5 < 0) {
    param_1 = fVar15;
  }
  if (-1 < (int)((uint)(param_1 < extraout_s4) << 0x1f)) {
    param_1 = extraout_s4;
  }
  if (param_1 <= 0.0) {
    FUN_0c098048();
    t1CF(extraout_s2 + fVar19,fVar14,5);
    t1CF(extraout_s2 + fVar19,extraout_s3 + fVar14,5);
    t1CF(fVar19,extraout_s3 + fVar14,5);
    RFIF0F(5);
    return;
  }
  if (((int)((uint)(ABS(param_1 - fVar15) < 1.1920929e-07) << 0x1f) < 0) &&
     ((int)((uint)(ABS(param_1 - fVar16) < 1.1920929e-07) << 0x1f) < 0)) {
    FUN_0c098b50(fVar15 + fVar19,fVar16 + fVar14,param_1,param_1);
    return;
  }
  uVar2 = (short)(ushort)bRam00000085 * 3 + iRam0000002d + 0x58;
  fVar16 = param_1 + fVar19;
  fVar15 = param_1 * 0.55191505;
  uVar7 = (short)(ushort)bRam00000085 * 3;
  iVar5 = iRam00000031;
  iVar11 = iRam0000007d;
  if (uRam00000081 < uVar2) {
    if (uVar7 < 0x80) {
      uVar7 = 0x80;
    }
    uVar9 = uVar7 * 3 >> 1;
    do {
      uVar6 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar7, uVar2 <= uVar7 ||
          (uVar6 = uVar9, uRam00000081 = uVar9, uVar2 <= uVar9)))) break;
      uRam00000081 = uVar6 * 3 >> 1;
    } while (uVar6 * 3 >> 1 < uVar2);
    iVar11 = FUN_0c0adaa8();
    iVar5 = (iVar11 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar5,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar11;
  iRam00000031 = iVar5;
  uVar2 = (uint)bRam00000016;
  if (uVar2 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 2;
    iRam0000002d = iRam0000002d + 2;
LAB_0c098f84:
    fVar18 = fVar16;
    fVar20 = fVar14;
    if (cRam00000086 != '\0') {
      fVar18 = fVar14 * fRam00000051 + fVar16 * fRam0000004d + fRam00000055;
      fVar20 = fVar14 * fRam0000005d + fVar16 * fRam00000059 + fRam00000061;
    }
    uVar7 = (uint)bRam00000016;
    pfVar12 = (float *)(iRam00000031 + iRam0000002d);
    switch(uVar7) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar18;
      *(char *)((int)pfVar12 + 1) = (char)(int)fVar20;
      iRam0000002d = iRam0000002d + 2;
      break;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar18;
      *(short *)((int)pfVar12 + 2) = (short)(int)fVar20;
      iRam0000002d = iRam0000002d + 4;
      break;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar18;
      pfVar12[1] = (float)(int)fVar20;
      iRam0000002d = iRam0000002d + 8;
      break;
    case 3:
      *pfVar12 = fVar18;
      pfVar12[1] = fVar20;
      iRam0000002d = iRam0000002d + 8;
      break;
    default:
      goto LAB_0c09925e;
    }
    fVar17 = extraout_s2 + fVar19;
    fVar21 = fVar17 - param_1;
    t1CF(fVar21,fVar14,5);
    FUN_0c098660(5);
    fVar20 = extraout_s3 + fVar14;
    fVar18 = fVar20 - param_1;
    t1CF(fVar17,fVar18,5);
    FUN_0c098660(fVar17,fVar18 + fVar15,fVar21 + fVar15,fVar20,fVar21,fVar20,5);
    t1CF(fVar16,fVar20,5);
    FUN_0c098660(fVar16 - fVar15,fVar20,fVar19,fVar18 + fVar15,fVar19,fVar18,5);
    t1CF(fVar19,param_1 + fVar14,5);
    FUN_0c098660(fVar19,(param_1 + fVar14) - fVar15,fVar16 - fVar15,fVar14,fVar16,fVar14,5);
    uVar7 = (uint)bRam00000085;
    uVar2 = iRam0000002d + 0x58 + uVar7;
    iVar5 = iRam00000031;
    iVar11 = iRam0000007d;
    if (uRam00000081 < uVar2) {
      if (uVar7 < 0x80) {
        uVar7 = 0x80;
      }
      uVar9 = uVar7 * 3 >> 1;
      do {
        uVar6 = uRam00000081;
        if ((uRam00000081 == 0) &&
           ((uRam00000081 = uVar7, uVar2 <= uVar7 ||
            (uVar6 = uVar9, uRam00000081 = uVar9, uVar2 <= uVar9)))) break;
        uRam00000081 = uVar6 * 3 >> 1;
      } while (uVar6 * 3 >> 1 < uVar2);
      iVar11 = FUN_0c0adaa8();
      iVar5 = (iVar11 + 0x3fU & 0xffffffc0) + 8;
      if (iRam00000031 != 0) {
        FUN_0c0ada18(iVar5,iRam00000031,iRam0000002d);
      }
      if (iRam0000007d != 0) {
        FUN_0c0adae4();
      }
    }
    iRam0000007d = iVar11;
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
  uVar7 = 0x2cb96a90;
  FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00,0x2cb36460,0x2cb96a90,uVar2);
  FUN_0c0a8480();
LAB_0c09925e:
  iVar5 = 0x196;
  iVar11 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar7);
  uVar13 = FUN_0c0a8480();
  fVar19 = (float)((ulonglong)uVar13 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar11 + 0x40) = 0x2cb36460;
  fVar15 = extraout_s3_00 - fVar19;
  fVar14 = extraout_s2_00 - (float)uVar13;
  fVar16 = -((extraout_s4_00 - extraout_s2_00) * fVar15) + fVar14 * (extraout_s5 - extraout_s3_00);
  if ((int)((uint)(ABS(fVar16) < 1.1920929e-07) << 0x1f) < 0) {
    fVar16 = 0.0;
  }
  else {
    bVar1 = fVar16 < 0.0 == NAN(fVar16);
    fVar16 = (float)((uint)(fVar16 != 0.0 && bVar1) * 0x3f0d4a4e +
                    (uint)(fVar16 == 0.0 || !bVar1) * -0x40f2b5b2);
  }
  uVar2 = (short)(ushort)bRam00000085 * 7 + iRam0000002d + 0x58;
  fVar15 = (float)uVar13 + -fVar15 * fVar16;
  fVar19 = fVar19 + fVar14 * fVar16;
  fVar18 = extraout_s4_00 + -(extraout_s5 - extraout_s3_00) * fVar16;
  fVar14 = extraout_s5 + (extraout_s4_00 - extraout_s2_00) * fVar16;
  uVar7 = (short)(ushort)bRam00000085 * 7;
  iVar5 = iRam00000031;
  iVar11 = iRam0000007d;
  if (uRam00000081 < uVar2) {
    if (uVar7 < 0x80) {
      uVar7 = 0x80;
    }
    uVar9 = uVar7 * 3 >> 1;
    do {
      uVar6 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar7, uVar2 <= uVar7 ||
          (uVar6 = uVar9, uRam00000081 = uVar9, uVar2 <= uVar9)))) break;
      uRam00000081 = uVar6 * 3 >> 1;
    } while (uVar6 * 3 >> 1 < uVar2);
    iVar11 = FUN_0c0adaa8();
    iVar5 = (iVar11 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar5,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar11;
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
      uVar8 = 0x16f;
      uVar10 = 0x2cce0f00;
      goto LAB_0c0995e6;
    }
    *(undefined4 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 4;
  }
  if (cRam00000086 != '\0') {
    fVar16 = fVar19 * fRam00000051;
    fVar19 = fVar19 * fRam0000005d + fVar15 * fRam00000059 + fRam00000061;
    fVar15 = fVar16 + fVar15 * fRam0000004d + fRam00000055;
  }
  uVar7 = (uint)bRam00000016;
  pfVar12 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar7) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar15;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar19;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar15;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar19;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar15;
    pfVar12[1] = (float)(int)fVar19;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar12 = fVar15;
    pfVar12[1] = fVar19;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto LAB_0c0995f4;
  }
  if (cRam00000086 != '\0') {
    fVar19 = fVar14 * fRam00000051;
    fVar14 = fVar14 * fRam0000005d + fVar18 * fRam00000059 + fRam00000061;
    fVar18 = fVar19 + fVar18 * fRam0000004d + fRam00000055;
  }
  uVar2 = (uint)bRam00000016;
  pfVar12 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar2) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar18;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar14;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar18;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar14;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar18;
    pfVar12[1] = (float)(int)fVar14;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar12 = fVar18;
    pfVar12[1] = fVar14;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto code_r0x0c099610;
  }
  fVar19 = extraout_s4_00;
  fVar14 = extraout_s5;
  if (cRam00000086 != '\0') {
    fVar14 = extraout_s5 * fRam0000005d + extraout_s4_00 * fRam00000059 + fRam00000061;
    fVar19 = extraout_s5 * fRam00000051 + extraout_s4_00 * fRam0000004d + fRam00000055;
  }
  uVar7 = (uint)bRam00000016;
  pfVar12 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar7) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar19;
    *(char *)((int)pfVar12 + 1) = (char)(int)fVar14;
    iRam0000002d = iRam0000002d + 2;
    return;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar19;
    *(short *)((int)pfVar12 + 2) = (short)(int)fVar14;
    iRam0000002d = iRam0000002d + 4;
    return;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar19;
    pfVar12[1] = (float)(int)fVar14;
    iRam0000002d = iRam0000002d + 8;
    return;
  case 3:
    *pfVar12 = fVar19;
    pfVar12[1] = fVar14;
    iRam0000002d = iRam0000002d + 8;
    return;
  }
LAB_0c0995f4:
  do {
    FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar7);
    FUN_0c0a8480();
    uVar2 = extraout_r1;
code_r0x0c099610:
    uVar8 = 0x196;
    uVar10 = 0x2cce0ee0;
LAB_0c0995e6:
    uVar7 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,uVar8,uVar10,0x2cb36460,0x2cb96a90,uVar2);
    FUN_0c0a8480();
  } while( true );
}


