// FUN_0c098048 @ 0xc098048  (thumb)

void FUN_0c098048(float param_1,float param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float *pfVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s5;
  float fVar14;
  float fVar15;
  
  iVar4 = *(int *)(param_3 + 0x28);
  uVar6 = (short)(ushort)*(byte *)(param_3 + 0x80) * 3 + iVar4 + 0x58;
  uVar1 = *(uint *)(param_3 + 0x7c);
  uVar8 = (short)(ushort)*(byte *)(param_3 + 0x80) * 3;
  if (uVar1 < uVar6) {
    if (uVar8 < 0x80) {
      uVar8 = 0x80;
    }
    uVar5 = uVar8 * 3 >> 1;
    do {
      uVar2 = uVar1;
      if ((uVar1 == 0) &&
         ((uVar1 = uVar8, uVar6 <= uVar8 || (uVar2 = uVar5, uVar1 = uVar5, uVar6 <= uVar5)))) break;
      uVar1 = uVar2 * 3 >> 1;
    } while (uVar2 * 3 >> 1 < uVar6);
    *(uint *)(param_3 + 0x7c) = uVar1;
    iVar3 = FUN_0c0adaa8();
    iVar10 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(param_3 + 0x2c) != 0) {
      FUN_0c0ada18(iVar10,*(int *)(param_3 + 0x2c),*(undefined4 *)(param_3 + 0x28));
    }
    if (*(int *)(param_3 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar4 = *(int *)(param_3 + 0x28);
    *(int *)(param_3 + 0x2c) = iVar10;
    *(int *)(param_3 + 0x78) = iVar3;
  }
  else {
    iVar10 = *(int *)(param_3 + 0x2c);
  }
  uVar1 = (uint)*(byte *)(param_3 + 0x11);
  if (uVar1 == 1) {
    *(undefined2 *)(iVar10 + iVar4) = 2;
    iVar4 = *(int *)(param_3 + 0x28) + 2;
LAB_0c0980e4:
    *(int *)(param_3 + 0x28) = iVar4;
    if (*(char *)(param_3 + 0x81) != '\0') {
      fVar14 = param_2 * *(float *)(param_3 + 0x4c);
      param_2 = param_2 * *(float *)(param_3 + 0x58) + param_1 * *(float *)(param_3 + 0x54) +
                *(float *)(param_3 + 0x5c);
      param_1 = fVar14 + param_1 * *(float *)(param_3 + 0x48) + *(float *)(param_3 + 0x50);
    }
    iVar10 = *(int *)(param_3 + 0x2c);
    pfVar11 = (float *)(iVar10 + iVar4);
    switch(*(undefined1 *)(param_3 + 0x11)) {
    case 0:
      *(char *)(iVar10 + iVar4) = (char)(int)param_1;
      *(char *)((int)pfVar11 + 1) = (char)(int)param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar10 + iVar4) = (short)(int)param_1;
      *(short *)((int)pfVar11 + 2) = (short)(int)param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar10 + iVar4) = (int)param_1;
      pfVar11[1] = (float)(int)param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 8;
      return;
    case 3:
      *pfVar11 = param_1;
      pfVar11[1] = param_2;
      *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar1 < 2) {
      *(undefined1 *)(iVar10 + iVar4) = 2;
      iVar4 = *(int *)(param_3 + 0x28) + 1;
      goto LAB_0c0980e4;
    }
    if (uVar1 - 2 < 2) {
      *(undefined4 *)(iVar10 + iVar4) = 2;
      iVar4 = *(int *)(param_3 + 0x28) + 4;
      goto LAB_0c0980e4;
    }
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
    FUN_0c0a8480();
  }
  iVar4 = 0x196;
  iVar10 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar13 = FUN_0c0a8480();
  fVar14 = (float)((ulonglong)uVar13 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar4 + 0x28);
  *(undefined4 *)(iVar10 + 0x40) = 0x2cb36460;
  uVar1 = (short)(ushort)bRam00000085 * 3 + iRam0000002d + 0x58;
  uVar6 = (short)(ushort)bRam00000085 * 3;
  iVar4 = iRam00000031;
  iVar10 = iRam0000007d;
  if (uRam00000081 < uVar1) {
    if (uVar6 < 0x80) {
      uVar6 = 0x80;
    }
    uVar8 = uVar6 * 3 >> 1;
    do {
      uVar5 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar6, uVar1 <= uVar6 ||
          (uVar5 = uVar8, uRam00000081 = uVar8, uVar1 <= uVar8)))) break;
      uRam00000081 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar1);
    iVar10 = FUN_0c0adaa8();
    iVar4 = (iVar10 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar4,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar10;
  iRam00000031 = iVar4;
  uVar1 = (uint)bRam00000016;
  if (uVar1 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 4;
    iRam0000002d = iRam0000002d + 2;
LAB_0c0982b0:
    if (cRam00000086 != '\0') {
      uVar13 = CONCAT44(fVar14 * fRam0000005d + (float)uVar13 * fRam00000059 + fRam00000061,
                        fVar14 * fRam00000051 + (float)uVar13 * fRam0000004d + fRam00000055);
    }
    fVar14 = (float)((ulonglong)uVar13 >> 0x20);
    fVar15 = (float)uVar13;
    puVar12 = (undefined8 *)(iRam00000031 + iRam0000002d);
    switch(bRam00000016) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar15;
      *(char *)((int)puVar12 + 1) = (char)(int)fVar14;
      iRam0000002d = iRam0000002d + 2;
      return;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar15;
      *(short *)((int)puVar12 + 2) = (short)(int)fVar14;
      iRam0000002d = iRam0000002d + 4;
      return;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar15;
      *(int *)((int)puVar12 + 4) = (int)fVar14;
      iRam0000002d = iRam0000002d + 8;
      return;
    case 3:
      *puVar12 = uVar13;
      iRam0000002d = iRam0000002d + 8;
      return;
    }
  }
  else {
    if (uVar1 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 4;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c0982b0;
    }
    if (uVar1 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 4;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c0982b0;
    }
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00);
    FUN_0c0a8480();
  }
  iVar4 = 0x196;
  iVar10 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar13 = FUN_0c0a8480();
  fVar14 = (float)((ulonglong)uVar13 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar4 + 0x28);
  *(undefined4 *)(iVar10 + 0x40) = 0x2cb36460;
  uVar1 = (short)(ushort)bRam00000085 * 5 + iRam0000002d + 0x58;
  uVar6 = (short)(ushort)bRam00000085 * 5;
  iVar4 = iRam00000031;
  iVar10 = iRam0000007d;
  if (uRam00000081 < uVar1) {
    if (uVar6 < 0x80) {
      uVar6 = 0x80;
    }
    uVar8 = uVar6 * 3 >> 1;
    do {
      uVar5 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar6, uVar1 <= uVar6 ||
          (uVar5 = uVar8, uRam00000081 = uVar8, uVar1 <= uVar8)))) break;
      uRam00000081 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar1);
    iVar10 = FUN_0c0adaa8();
    iVar4 = (iVar10 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar4,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar10;
  iRam00000031 = iVar4;
  uVar1 = (uint)bRam00000016;
  if (uVar1 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 6;
    iRam0000002d = iRam0000002d + 2;
LAB_0c09848a:
    if (cRam00000086 != '\0') {
      uVar13 = CONCAT44(fVar14 * fRam0000005d + (float)uVar13 * fRam00000059 + fRam00000061,
                        fVar14 * fRam00000051 + (float)uVar13 * fRam0000004d + fRam00000055);
    }
    fVar14 = (float)((ulonglong)uVar13 >> 0x20);
    fVar15 = (float)uVar13;
    uVar6 = (uint)bRam00000016;
    puVar12 = (undefined8 *)(iRam00000031 + iRam0000002d);
    switch(uVar6) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar15;
      *(char *)((int)puVar12 + 1) = (char)(int)fVar14;
      iRam0000002d = iRam0000002d + 2;
      break;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar15;
      *(short *)((int)puVar12 + 2) = (short)(int)fVar14;
      iRam0000002d = iRam0000002d + 4;
      break;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar15;
      *(int *)((int)puVar12 + 4) = (int)fVar14;
      iRam0000002d = iRam0000002d + 8;
      break;
    case 3:
      *puVar12 = uVar13;
      iRam0000002d = iRam0000002d + 8;
      break;
    default:
      goto LAB_0c098630;
    }
    fVar14 = extraout_s2;
    fVar15 = extraout_s3;
    if (cRam00000086 != '\0') {
      fVar15 = extraout_s3 * fRam0000005d + extraout_s2 * fRam00000059 + fRam00000061;
      fVar14 = extraout_s3 * fRam00000051 + extraout_s2 * fRam0000004d + fRam00000055;
    }
    uVar6 = (uint)bRam00000016;
    pfVar11 = (float *)(iRam00000031 + iRam0000002d);
    switch(uVar6) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar14;
      *(char *)((int)pfVar11 + 1) = (char)(int)fVar15;
      iRam0000002d = iRam0000002d + 2;
      return;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar14;
      *(short *)((int)pfVar11 + 2) = (short)(int)fVar15;
      iRam0000002d = iRam0000002d + 4;
      return;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar14;
      pfVar11[1] = (float)(int)fVar15;
      iRam0000002d = iRam0000002d + 8;
      return;
    case 3:
      *pfVar11 = fVar14;
      pfVar11[1] = fVar15;
      iRam0000002d = iRam0000002d + 8;
      return;
    }
  }
  else {
    if (uVar1 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 6;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c09848a;
    }
    if (uVar1 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 6;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c09848a;
    }
    uVar6 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00,0x2cb36460,0x2cb96a90,uVar1);
    FUN_0c0a8480();
  }
LAB_0c098630:
  iVar4 = 0x196;
  iVar10 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar6);
  uVar13 = FUN_0c0a8480();
  fVar14 = (float)((ulonglong)uVar13 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar4 + 0x28);
  *(undefined4 *)(iVar10 + 0x40) = 0x2cb36460;
  uVar1 = (short)(ushort)bRam00000085 * 7 + iRam0000002d + 0x58;
  uVar6 = (short)(ushort)bRam00000085 * 7;
  iVar4 = iRam00000031;
  iVar10 = iRam0000007d;
  if (uRam00000081 < uVar1) {
    if (uVar6 < 0x80) {
      uVar6 = 0x80;
    }
    uVar8 = uVar6 * 3 >> 1;
    do {
      uVar5 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar6, uVar1 <= uVar6 ||
          (uVar5 = uVar8, uRam00000081 = uVar8, uVar1 <= uVar8)))) break;
      uRam00000081 = uVar5 * 3 >> 1;
    } while (uVar5 * 3 >> 1 < uVar1);
    iVar10 = FUN_0c0adaa8();
    iVar4 = (iVar10 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar4,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar10;
  iRam00000031 = iVar4;
  uVar1 = (uint)bRam00000016;
  if (uVar1 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 2;
  }
  else if (uVar1 < 2) {
    *(undefined1 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 1;
  }
  else {
    if (1 < uVar1 - 2) {
      uVar7 = 0x16f;
      uVar9 = 0x2cce0f00;
      goto LAB_0c09894e;
    }
    *(undefined4 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 4;
  }
  if (cRam00000086 != '\0') {
    uVar13 = CONCAT44(fVar14 * fRam0000005d + (float)uVar13 * fRam00000059 + fRam00000061,
                      fVar14 * fRam00000051 + (float)uVar13 * fRam0000004d + fRam00000055);
  }
  fVar14 = (float)((ulonglong)uVar13 >> 0x20);
  fVar15 = (float)uVar13;
  uVar6 = (uint)bRam00000016;
  puVar12 = (undefined8 *)(iRam00000031 + iRam0000002d);
  switch(uVar6) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar15;
    *(char *)((int)puVar12 + 1) = (char)(int)fVar14;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar15;
    *(short *)((int)puVar12 + 2) = (short)(int)fVar14;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar15;
    *(int *)((int)puVar12 + 4) = (int)fVar14;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *puVar12 = uVar13;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto LAB_0c09895c;
  }
  fVar14 = extraout_s3_00;
  fVar15 = extraout_s2_00;
  if (cRam00000086 != '\0') {
    fVar14 = extraout_s3_00 * fRam0000005d + extraout_s2_00 * fRam00000059 + fRam00000061;
    fVar15 = extraout_s3_00 * fRam00000051 + extraout_s2_00 * fRam0000004d + fRam00000055;
  }
  uVar1 = (uint)bRam00000016;
  pfVar11 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar1) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar15;
    *(char *)((int)pfVar11 + 1) = (char)(int)fVar14;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar15;
    *(short *)((int)pfVar11 + 2) = (short)(int)fVar14;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar15;
    pfVar11[1] = (float)(int)fVar14;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar11 = fVar15;
    pfVar11[1] = fVar14;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto code_r0x0c098978;
  }
  fVar14 = extraout_s5;
  fVar15 = extraout_s4;
  if (cRam00000086 != '\0') {
    fVar14 = extraout_s5 * fRam0000005d + extraout_s4 * fRam00000059 + fRam00000061;
    fVar15 = extraout_s5 * fRam00000051 + extraout_s4 * fRam0000004d + fRam00000055;
  }
  uVar1 = (uint)bRam00000016;
  pfVar11 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar1) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar15;
    *(char *)((int)pfVar11 + 1) = (char)(int)fVar14;
    iRam0000002d = iRam0000002d + 2;
    return;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar15;
    *(short *)((int)pfVar11 + 2) = (short)(int)fVar14;
    iRam0000002d = iRam0000002d + 4;
    return;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar15;
    pfVar11[1] = (float)(int)fVar14;
    iRam0000002d = iRam0000002d + 8;
    return;
  case 3:
    *pfVar11 = fVar15;
    pfVar11[1] = fVar14;
    iRam0000002d = iRam0000002d + 8;
    return;
  }
code_r0x0c098978:
  do {
    uVar7 = 0x196;
    uVar9 = 0x2cce0ee0;
LAB_0c09894e:
    uVar6 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,uVar7,uVar9,0x2cb36460,0x2cb96a90,uVar1);
    FUN_0c0a8480();
LAB_0c09895c:
    FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar6);
    FUN_0c0a8480();
    uVar1 = extraout_r1;
  } while( true );
}


