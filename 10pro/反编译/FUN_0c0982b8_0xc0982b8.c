// FUN_0c0982b8 @ 0xc0982b8  (thumb)

void FUN_0c0982b8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_r1;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r4;
  float *pfVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s4;
  float extraout_s5;
  float fVar12;
  undefined8 unaff_d8;
  float fVar13;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  uint uStack00000008;
  
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
  fVar12 = (float)unaff_d8 * *(float *)(unaff_r4 + 0x58) + fVar13 * *(float *)(unaff_r4 + 0x54) +
           *(float *)(unaff_r4 + 0x5c);
  fVar13 = (float)unaff_d8 * *(float *)(unaff_r4 + 0x4c) + fVar13 * *(float *)(unaff_r4 + 0x48) +
           *(float *)(unaff_r4 + 0x50);
  iVar1 = *(int *)(unaff_r4 + 0x2c);
  uStack00000008 = (uint)*(byte *)(unaff_r4 + 0x11);
  pfVar9 = (float *)(iVar1 + param_2);
  switch(uStack00000008) {
  case 0:
    *(char *)(iVar1 + param_2) = (char)(int)fVar13;
    *(char *)((int)pfVar9 + 1) = (char)(int)fVar12;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar1 + param_2) = (short)(int)fVar13;
    *(short *)((int)pfVar9 + 2) = (short)(int)fVar12;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar1 + param_2) = (int)fVar13;
    pfVar9[1] = (float)(int)fVar12;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 8;
    return;
  case 3:
    *pfVar9 = fVar13;
    pfVar9[1] = fVar12;
    *(int *)(unaff_r4 + 0x28) = *(int *)(unaff_r4 + 0x28) + 8;
    return;
  }
  iVar1 = 0x196;
  iVar6 = 0x2cce0ee0;
  uStack00000000 = 0x2cb36460;
  uStack00000004 = 0x2cb96a90;
  FUN_0c0a9fa0(3,0x2cb3641c);
  uVar11 = FUN_0c0a8480();
  fVar12 = (float)((ulonglong)uVar11 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar6 + 0x40) = 0x2cb36460;
  uVar4 = (short)(ushort)bRam00000085 * 5 + iRam0000002d + 0x58;
  uVar7 = (short)(ushort)bRam00000085 * 5;
  iVar1 = iRam00000031;
  iVar6 = iRam0000007d;
  if (uRam00000081 < uVar4) {
    if (uVar7 < 0x80) {
      uVar7 = 0x80;
    }
    uVar3 = uVar7 * 3 >> 1;
    do {
      uVar2 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar7, uVar4 <= uVar7 ||
          (uVar2 = uVar3, uRam00000081 = uVar3, uVar4 <= uVar3)))) break;
      uRam00000081 = uVar2 * 3 >> 1;
    } while (uVar2 * 3 >> 1 < uVar4);
    iVar6 = FUN_0c0adaa8();
    iVar1 = (iVar6 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar1,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar6;
  iRam00000031 = iVar1;
  uVar4 = (uint)bRam00000016;
  if (uVar4 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 6;
    iRam0000002d = iRam0000002d + 2;
LAB_0c09848a:
    if (cRam00000086 != '\0') {
      uVar11 = CONCAT44(fVar12 * fRam0000005d + (float)uVar11 * fRam00000059 + fRam00000061,
                        fVar12 * fRam00000051 + (float)uVar11 * fRam0000004d + fRam00000055);
    }
    fVar12 = (float)((ulonglong)uVar11 >> 0x20);
    fVar13 = (float)uVar11;
    uVar7 = (uint)bRam00000016;
    puVar10 = (undefined8 *)(iRam00000031 + iRam0000002d);
    switch(uVar7) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar13;
      *(char *)((int)puVar10 + 1) = (char)(int)fVar12;
      iRam0000002d = iRam0000002d + 2;
      break;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar13;
      *(short *)((int)puVar10 + 2) = (short)(int)fVar12;
      iRam0000002d = iRam0000002d + 4;
      break;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar13;
      *(int *)((int)puVar10 + 4) = (int)fVar12;
      iRam0000002d = iRam0000002d + 8;
      break;
    case 3:
      *puVar10 = uVar11;
      iRam0000002d = iRam0000002d + 8;
      break;
    default:
      goto LAB_0c098630;
    }
    fVar12 = extraout_s2;
    fVar13 = extraout_s3;
    if (cRam00000086 != '\0') {
      fVar13 = extraout_s3 * fRam0000005d + extraout_s2 * fRam00000059 + fRam00000061;
      fVar12 = extraout_s3 * fRam00000051 + extraout_s2 * fRam0000004d + fRam00000055;
    }
    uVar7 = (uint)bRam00000016;
    pfVar9 = (float *)(iRam00000031 + iRam0000002d);
    switch(uVar7) {
    case 0:
      *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar12;
      *(char *)((int)pfVar9 + 1) = (char)(int)fVar13;
      iRam0000002d = iRam0000002d + 2;
      return;
    case 1:
      *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar12;
      *(short *)((int)pfVar9 + 2) = (short)(int)fVar13;
      iRam0000002d = iRam0000002d + 4;
      return;
    case 2:
      *(int *)(iRam00000031 + iRam0000002d) = (int)fVar12;
      pfVar9[1] = (float)(int)fVar13;
      iRam0000002d = iRam0000002d + 8;
      return;
    case 3:
      *pfVar9 = fVar12;
      pfVar9[1] = fVar13;
      iRam0000002d = iRam0000002d + 8;
      return;
    }
  }
  else {
    if (uVar4 < 2) {
      *(undefined1 *)(iRam00000031 + iRam0000002d) = 6;
      iRam0000002d = iRam0000002d + 1;
      goto LAB_0c09848a;
    }
    if (uVar4 - 2 < 2) {
      *(undefined4 *)(iRam00000031 + iRam0000002d) = 6;
      iRam0000002d = iRam0000002d + 4;
      goto LAB_0c09848a;
    }
    uVar7 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,0x16f,0x2cce0f00,0x2cb36460,0x2cb96a90,uVar4);
    FUN_0c0a8480();
  }
LAB_0c098630:
  iVar1 = 0x196;
  iVar6 = 0x2cce0ee0;
  FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar7);
  uVar11 = FUN_0c0a8480();
  fVar12 = (float)((ulonglong)uVar11 >> 0x20);
  uRam2cb364a4 = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar6 + 0x40) = 0x2cb36460;
  uVar4 = (short)(ushort)bRam00000085 * 7 + iRam0000002d + 0x58;
  uVar7 = (short)(ushort)bRam00000085 * 7;
  iVar1 = iRam00000031;
  iVar6 = iRam0000007d;
  if (uRam00000081 < uVar4) {
    if (uVar7 < 0x80) {
      uVar7 = 0x80;
    }
    uVar3 = uVar7 * 3 >> 1;
    do {
      uVar2 = uRam00000081;
      if ((uRam00000081 == 0) &&
         ((uRam00000081 = uVar7, uVar4 <= uVar7 ||
          (uVar2 = uVar3, uRam00000081 = uVar3, uVar4 <= uVar3)))) break;
      uRam00000081 = uVar2 * 3 >> 1;
    } while (uVar2 * 3 >> 1 < uVar4);
    iVar6 = FUN_0c0adaa8();
    iVar1 = (iVar6 + 0x3fU & 0xffffffc0) + 8;
    if (iRam00000031 != 0) {
      FUN_0c0ada18(iVar1,iRam00000031,iRam0000002d);
    }
    if (iRam0000007d != 0) {
      FUN_0c0adae4();
    }
  }
  iRam0000007d = iVar6;
  iRam00000031 = iVar1;
  uVar4 = (uint)bRam00000016;
  if (uVar4 == 1) {
    *(undefined2 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 2;
  }
  else if (uVar4 < 2) {
    *(undefined1 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 1;
  }
  else {
    if (1 < uVar4 - 2) {
      uVar5 = 0x16f;
      uVar8 = 0x2cce0f00;
      goto LAB_0c09894e;
    }
    *(undefined4 *)(iRam00000031 + iRam0000002d) = 8;
    iRam0000002d = iRam0000002d + 4;
  }
  if (cRam00000086 != '\0') {
    uVar11 = CONCAT44(fVar12 * fRam0000005d + (float)uVar11 * fRam00000059 + fRam00000061,
                      fVar12 * fRam00000051 + (float)uVar11 * fRam0000004d + fRam00000055);
  }
  fVar12 = (float)((ulonglong)uVar11 >> 0x20);
  fVar13 = (float)uVar11;
  uVar7 = (uint)bRam00000016;
  puVar10 = (undefined8 *)(iRam00000031 + iRam0000002d);
  switch(uVar7) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar13;
    *(char *)((int)puVar10 + 1) = (char)(int)fVar12;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar13;
    *(short *)((int)puVar10 + 2) = (short)(int)fVar12;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar13;
    *(int *)((int)puVar10 + 4) = (int)fVar12;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *puVar10 = uVar11;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto LAB_0c09895c;
  }
  fVar12 = extraout_s3_00;
  fVar13 = extraout_s2_00;
  if (cRam00000086 != '\0') {
    fVar12 = extraout_s3_00 * fRam0000005d + extraout_s2_00 * fRam00000059 + fRam00000061;
    fVar13 = extraout_s3_00 * fRam00000051 + extraout_s2_00 * fRam0000004d + fRam00000055;
  }
  uVar4 = (uint)bRam00000016;
  pfVar9 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar4) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar13;
    *(char *)((int)pfVar9 + 1) = (char)(int)fVar12;
    iRam0000002d = iRam0000002d + 2;
    break;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar13;
    *(short *)((int)pfVar9 + 2) = (short)(int)fVar12;
    iRam0000002d = iRam0000002d + 4;
    break;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar13;
    pfVar9[1] = (float)(int)fVar12;
    iRam0000002d = iRam0000002d + 8;
    break;
  case 3:
    *pfVar9 = fVar13;
    pfVar9[1] = fVar12;
    iRam0000002d = iRam0000002d + 8;
    break;
  default:
    goto code_r0x0c098978;
  }
  fVar12 = extraout_s5;
  fVar13 = extraout_s4;
  if (cRam00000086 != '\0') {
    fVar12 = extraout_s5 * fRam0000005d + extraout_s4 * fRam00000059 + fRam00000061;
    fVar13 = extraout_s5 * fRam00000051 + extraout_s4 * fRam0000004d + fRam00000055;
  }
  uVar4 = (uint)bRam00000016;
  pfVar9 = (float *)(iRam00000031 + iRam0000002d);
  switch(uVar4) {
  case 0:
    *(char *)(iRam00000031 + iRam0000002d) = (char)(int)fVar13;
    *(char *)((int)pfVar9 + 1) = (char)(int)fVar12;
    iRam0000002d = iRam0000002d + 2;
    return;
  case 1:
    *(short *)(iRam00000031 + iRam0000002d) = (short)(int)fVar13;
    *(short *)((int)pfVar9 + 2) = (short)(int)fVar12;
    iRam0000002d = iRam0000002d + 4;
    return;
  case 2:
    *(int *)(iRam00000031 + iRam0000002d) = (int)fVar13;
    pfVar9[1] = (float)(int)fVar12;
    iRam0000002d = iRam0000002d + 8;
    return;
  case 3:
    *pfVar9 = fVar13;
    pfVar9[1] = fVar12;
    iRam0000002d = iRam0000002d + 8;
    return;
  }
code_r0x0c098978:
  do {
    uVar5 = 0x196;
    uVar8 = 0x2cce0ee0;
LAB_0c09894e:
    uVar7 = 0x2cb96a90;
    FUN_0c0a9fa0(3,0x2cb3641c,uVar5,uVar8,0x2cb36460,0x2cb96a90,uVar4);
    FUN_0c0a8480();
LAB_0c09895c:
    FUN_0c0a9fa0(3,0x2cb3641c,0x196,0x2cce0ee0,0x2cb36460,0x2cb96a90,uVar7);
    FUN_0c0a8480();
    uVar4 = extraout_r1;
  } while( true );
}


