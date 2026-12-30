// FUN_0c097fa0 @ 0xc097fa0  (thumb)

void FUN_0c097fa0(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_r6;
  float *pfVar10;
  undefined8 *puVar11;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar12;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s5;
  float fVar13;
  float fVar14;
  undefined1 auStack_2c [28];
  
  iVar7 = *(int *)(param_1 + 0x28);
  if (iVar7 == 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0x24) & 1) == 0) {
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
    puVar1 = (uint *)(*(int *)(param_1 + 0x78) + 0x3fU & 0xffffffc0);
    *(uint **)(param_1 + 0x18) = puVar1;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(uint **)(param_1 + 0x1c) = puVar1;
    *puVar1 = iVar7 + 7U >> 3 | 0x40000000;
    uVar5 = iVar7 + 0x17U & 0xfffffff8;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 + -8) = 0x70000000;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar5 + -4) = 0;
    *(uint *)(param_1 + 0x20) = uVar5;
    FUN_0c07e9c4(auStack_2c,uVar5,1);
    F9h(auStack_2c,0);
    return;
  }
  uVar5 = 0x2cce0f1c;
  FUN_0c0a9fa0(3,0x2cb3641c,0x135);
  uVar2 = FUN_0c0a8480();
  *(undefined4 *)(unaff_r6 + 0x58) = uVar2;
  *(uint *)(uVar5 + 0x40) = uVar5 >> 0x1c;
  uVar5 = (short)(ushort)bRame7816b65 * 3 + iRame7816b0d + 0x58;
  uVar8 = (short)(ushort)bRame7816b65 * 3;
  iVar7 = iRame7816b11;
  iVar3 = iRame7816b5d;
  if (uRame7816b61 < uVar5) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar6 = uVar8 * 3 >> 1;
    do {
      uVar4 = uRame7816b61;
      if ((uRame7816b61 == 0) &&
         ((uRame7816b61 = uVar8, uVar5 <= uVar8 ||
          (uVar4 = uVar6, uRame7816b61 = uVar6, uVar5 <= uVar6)))) break;
      uRame7816b61 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar5);
    iVar3 = FUN_0c0adaa8();
    iVar7 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (iRame7816b11 != 0) {
      FUN_0c0ada18(iVar7,iRame7816b11,iRame7816b0d);
    }
    if (iRame7816b5d != 0) {
      FUN_0c0adae4();
    }
  }
  iRame7816b5d = iVar3;
  iRame7816b11 = iVar7;
  uVar5 = (uint)bRame7816af6;
  if (uVar5 == 1) {
    *(undefined2 *)(iRame7816b11 + iRame7816b0d) = 2;
    iRame7816b0d = iRame7816b0d + 2;
LAB_0c0980e4:
    fVar13 = extraout_s1;
    fVar14 = extraout_s0;
    if (cRame7816b66 != '\0') {
      fVar13 = extraout_s1 * fRame7816b3d + extraout_s0 * fRame7816b39 + fRame7816b41;
      fVar14 = extraout_s1 * fRame7816b31 + extraout_s0 * fRame7816b2d + fRame7816b35;
    }
    pfVar10 = (float *)(iRame7816b11 + iRame7816b0d);
    switch(bRame7816af6) {
    case 0:
      *(char *)(iRame7816b11 + iRame7816b0d) = (char)(int)fVar14;
      *(char *)((int)pfVar10 + 1) = (char)(int)fVar13;
      iRame7816b0d = iRame7816b0d + 2;
      return;
    case 1:
      *(short *)(iRame7816b11 + iRame7816b0d) = (short)(int)fVar14;
      *(short *)((int)pfVar10 + 2) = (short)(int)fVar13;
      iRame7816b0d = iRame7816b0d + 4;
      return;
    case 2:
      *(int *)(iRame7816b11 + iRame7816b0d) = (int)fVar14;
      pfVar10[1] = (float)(int)fVar13;
      iRame7816b0d = iRame7816b0d + 8;
      return;
    case 3:
      *pfVar10 = fVar14;
      pfVar10[1] = fVar13;
      iRame7816b0d = iRame7816b0d + 8;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      *(undefined1 *)(iRame7816b11 + iRame7816b0d) = 2;
      iRame7816b0d = iRame7816b0d + 1;
      goto LAB_0c0980e4;
    }
    if (uVar5 - 2 < 2) {
      *(undefined4 *)(iRame7816b11 + iRame7816b0d) = 2;
      iRame7816b0d = iRame7816b0d + 4;
      goto LAB_0c0980e4;
    }
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
    FUN_0c0a8480();
  }
  iVar7 = 0x196;
  iVar3 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar12 = FUN_0c0a8480();
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar7 + 0x28);
  *(undefined4 *)(iVar3 + 0x40) = 0x2cb36460;
  uVar5 = (short)(ushort)bRam00000085 * 3 + iRam0000002d + 0x58;
  uVar8 = (short)(ushort)bRam00000085 * 3;
  iVar7 = iRam00000031;
  iVar3 = iRam0000007d;
  if (uRam00000081 < uVar5) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar6 = uVar8 * 3 >> 1;
    do {
      uVar4 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar8, uVar5 <= uVar8 ||
          (uVar4 = uVar6, uRam00000081 = uVar6, uVar5 <= uVar6)))) break;
      uRam00000081 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar5);
    iVar3 = FUN_0c0adaa8();
    iVar7 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar7,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar3;
  iRam00000031 = iVar7;
  uVar5 = (uint)bRam00000016;
  if (uVar5 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 4;
    iRam0000002d = iRam0000002d + 2;
LAB_0c0982b0:
    if (cRam00000086 != '\0') {
      uVar12 = CONCAT44(fVar13 * fRam0000005d + (float)uVar12 * fRam00000059 + fRam00000061,
                        fVar13 * fRam00000051 + (float)uVar12 * fRam0000004d + fRam00000055);
    }
    fVar13 = (float)((ulonglong)uVar12 >> 0x20);
    fVar14 = (float)uVar12;
    puVar11 = (undefined8 *)(iRam00000031 + iRam0000002d);
    switch(bRam00000016) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar14;
      *(char *)((int)puVar11 + 1) = (char)(int)fVar13;
      iRam0000002d = iRam0000002d + 2;
      return;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar14;
      *(short *)((int)puVar11 + 2) = (short)(int)fVar13;
      iRam0000002d = iRam0000002d + 4;
      return;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar14;
      *(int *)((int)puVar11 + 4) = (int)fVar13;
      iRam0000002d = iRam0000002d + 8;
      return;
    case 3:
      *puVar11 = uVar12;
      iRam0000002d = iRam0000002d + 8;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 4;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c0982b0;
    }
    if (uVar5 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 4;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c0982b0;
    }
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
    FUN_0c0a8480();
  }
  iVar7 = 0x196;
  iVar3 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar12 = FUN_0c0a8480();
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar7 + 0x28);
  *(undefined4 *)(iVar3 + 0x40) = 0x2cb36460;
  uVar5 = (short)(ushort)bRam00000085 * 5 + iRam0000002d + 0x58;
  uVar8 = (short)(ushort)bRam00000085 * 5;
  iVar7 = iRam00000031;
  iVar3 = iRam0000007d;
  if (uRam00000081 < uVar5) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar6 = uVar8 * 3 >> 1;
    do {
      uVar4 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar8, uVar5 <= uVar8 ||
          (uVar4 = uVar6, uRam00000081 = uVar6, uVar5 <= uVar6)))) break;
      uRam00000081 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar5);
    iVar3 = FUN_0c0adaa8();
    iVar7 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar7,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar3;
  iRam00000031 = iVar7;
  uVar5 = (uint)bRam00000016;
  if (uVar5 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 6;
    iRam0000002d = iRam0000002d + 2;
LAB_0c09848a:
    if (cRam00000086 != '\0') {
      uVar12 = CONCAT44(fVar13 * fRam0000005d + (float)uVar12 * fRam00000059 + fRam00000061,
                        fVar13 * fRam00000051 + (float)uVar12 * fRam0000004d + fRam00000055);
    }
    fVar13 = (float)((ulonglong)uVar12 >> 0x20);
    fVar14 = (float)uVar12;
    uVar8 = (uint)bRam00000016;
    puVar11 = (undefined8 *)(iRam00000031 + iRam0000002d);
    switch(uVar8) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar14;
      *(char *)((int)puVar11 + 1) = (char)(int)fVar13;
      iRam0000002d = iRam0000002d + 2;
      break;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar14;
      *(short *)((int)puVar11 + 2) = (short)(int)fVar13;
      iRam0000002d = iRam0000002d + 4;
      break;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar14;
      *(int *)((int)puVar11 + 4) = (int)fVar13;
      iRam0000002d = iRam0000002d + 8;
      break;
    case 3:
      *puVar11 = uVar12;
      iRam0000002d = iRam0000002d + 8;
      break;
    default:
      goto LAB_0c098630;
    }
    fVar13 = extraout_s2;
    fVar14 = extraout_s3;
    if (cRam00000086 != '\0') {
      fVar14 = extraout_s3 * fRam0000005d + extraout_s2 * fRam00000059 + fRam00000061;
      fVar13 = extraout_s3 * fRam00000051 + extraout_s2 * fRam0000004d + fRam00000055;
    }
    uVar8 = (uint)bRam00000016;
    pfVar10 = (float *)(iRam00000031 + iRam0000002d);
    switch(uVar8) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar13;
      *(char *)((int)pfVar10 + 1) = (char)(int)fVar14;
      iRam0000002d = iRam0000002d + 2;
      return;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar13;
      *(short *)((int)pfVar10 + 2) = (short)(int)fVar14;
      iRam0000002d = iRam0000002d + 4;
      return;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar13;
      pfVar10[1] = (float)(int)fVar14;
      iRam0000002d = iRam0000002d + 8;
      return;
    case 3:
      *pfVar10 = fVar13;
      pfVar10[1] = fVar14;
      iRam0000002d = iRam0000002d + 8;
      return;
    }
  }
  else {
    if (uVar5 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 6;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c09848a;
    }
    if (uVar5 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 6;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c09848a;
    }
    uVar8 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00,0x2cb36460,0x2cb96a90,uVar5);
    FUN_0c0a8480();
  }
LAB_0c098630:
  iVar7 = 0x196;
  iVar3 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar8);
  uVar12 = FUN_0c0a8480();
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar7 + 0x28);
  *(undefined4 *)(iVar3 + 0x40) = 0x2cb36460;
  uVar5 = (short)(ushort)bRam00000085 * 7 + iRam0000002d + 0x58;
  uVar8 = (short)(ushort)bRam00000085 * 7;
  iVar7 = iRam00000031;
  iVar3 = iRam0000007d;
  if (uRam00000081 < uVar5) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar6 = uVar8 * 3 >> 1;
    do {
      uVar4 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar8, uVar5 <= uVar8 ||
          (uVar4 = uVar6, uRam00000081 = uVar6, uVar5 <= uVar6)))) break;
      uRam00000081 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar5);
    iVar3 = FUN_0c0adaa8();
    iVar7 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar7,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar3;
  iRam00000031 = iVar7;
  uVar5 = (uint)bRam00000016;
  if (uVar5 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 2;
  }
  else if (uVar5 < 2) {
    *(undefined1 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 1;
  }
  else {
    if (1 < uVar5 - 2) {
      uVar2 = 0x16f;
      uVar9 = 0x2cce0f00;
      goto LAB_0c09894e;
    }
    *(undefined4 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 4;
  }
  if (cRam00000086 != '\0') {
    uVar12 = CONCAT44(fVar13 * fRam0000005d + (float)uVar12 * fRam00000059 + fRam00000061,
                      fVar13 * fRam00000051 + (float)uVar12 * fRam0000004d + fRam00000055);
  }
  fVar13 = (float)((ulonglong)uVar12 >> 0x20);
  fVar14 = (float)uVar12;
  uVar8 = (uint)bRam00000016;
  puVar11 = (undefined8 *)(iRam00000031 + iRam0000002d);
  switch(uVar8) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar14;
    *(char *)((int)puVar11 + 1) = (char)(int)fVar13;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar14;
    *(short *)((int)puVar11 + 2) = (short)(int)fVar13;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar14;
    *(int *)((int)puVar11 + 4) = (int)fVar13;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *puVar11 = uVar12;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto LAB_0c09895c;
  }
  fVar13 = extraout_s3_00;
  fVar14 = extraout_s2_00;
  if (cRam00000086 != '\0') {
    fVar13 = extraout_s3_00 * fRam0000005d + extraout_s2_00 * fRam00000059 + fRam00000061;
    fVar14 = extraout_s3_00 * fRam00000051 + extraout_s2_00 * fRam0000004d + fRam00000055;
  }
  uVar5 = (uint)bRam00000016;
  pfVar10 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar5) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar14;
    *(char *)((int)pfVar10 + 1) = (char)(int)fVar13;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar14;
    *(short *)((int)pfVar10 + 2) = (short)(int)fVar13;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar14;
    pfVar10[1] = (float)(int)fVar13;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar10 = fVar14;
    pfVar10[1] = fVar13;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto code_r0x0c098978;
  }
  fVar13 = extraout_s5;
  fVar14 = extraout_s4;
  if (cRam00000086 != '\0') {
    fVar13 = extraout_s5 * fRam0000005d + extraout_s4 * fRam00000059 + fRam00000061;
    fVar14 = extraout_s5 * fRam00000051 + extraout_s4 * fRam0000004d + fRam00000055;
  }
  uVar5 = (uint)bRam00000016;
  pfVar10 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar5) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar14;
    *(char *)((int)pfVar10 + 1) = (char)(int)fVar13;
    iRam0000002d = iRam0000002d + 2;
    return;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar14;
    *(short *)((int)pfVar10 + 2) = (short)(int)fVar13;
    iRam0000002d = iRam0000002d + 4;
    return;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar14;
    pfVar10[1] = (float)(int)fVar13;
    iRam0000002d = iRam0000002d + 8;
    return;
  case 3:
    *pfVar10 = fVar14;
    pfVar10[1] = fVar13;
    iRam0000002d = iRam0000002d + 8;
    return;
  }
code_r0x0c098978:
  do {
    uVar2 = 0x196;
    uVar9 = 0x2cce0ee0;
LAB_0c09894e:
    uVar8 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,uVar2,uVar9,0x2cb36460,0x2cb96a90,uVar5);
    FUN_0c0a8480();
LAB_0c09895c:
    FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar8);
    FUN_0c0a8480();
    uVar5 = extraout_r1;
  } while( true );
}


