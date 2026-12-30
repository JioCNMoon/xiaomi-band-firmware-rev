// FUN_0c099942 @ 0xc099942  (thumb)

uint FUN_0c099942(void)

{
  uint uVar1;
  float *pfVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint extraout_r1;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  float *unaff_r6;
  undefined4 uVar14;
  int iVar15;
  float *unaff_r9;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  float *pfVar20;
  uint uVar21;
  float fStack_70;
  float *pfStack_6c;
  float fStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float fStack_5c;
  uint uStack_4c;
  undefined4 uStack_48;
  
  iVar8 = 0x29f;
  iVar10 = 0x2cce0ec4;
  FUN_0c0a9fa0(3,0x2cb3641c);
  FUN_0c0a8480();
  uVar1 = *(uint *)(iVar8 + 0x28);
  uRam2cb96ae4 = 0x2cb3656c;
  *(uint *)(iVar10 + 0x40) = uVar1 >> 0x1b;
  if (uVar1 < 4) {
    return (uint)*(byte *)(uVar1 + 0x2cce0e84);
  }
  uVar17 = FUN_0c097b70();
  pcVar6 = (code *)((ulonglong)uVar17 >> 0x20);
  uVar21 = (uint)uVar17;
  uStack_4c = uVar21 >> 0x1a;
  uStack_48 = 0x2cb96a90;
  uVar1 = (uint)*(byte *)(uVar21 + 0x11);
  pfVar20 = &fStack_70;
  if (uVar1 < 4) {
    pfVar11 = *(float **)(uVar21 + 0x2c);
    unaff_r9 = (float *)((int)pfVar11 + *(int *)(uVar21 + 0x28));
    uVar12 = (uint)*(byte *)(uVar1 + 0x2cce0e84);
joined_r0x0c0999b0:
    if (unaff_r9 <= pfVar11) {
      return uVar1;
    }
code_r0x0c0999b4:
    uVar1 = (uint)*(byte *)pfVar11;
    switch(uVar1) {
    case 0:
    case 1:
      goto code_r0x0c099ad6;
    case 2:
    case 3:
    case 4:
    case 5:
      goto code_r0x0c099a2e;
    case 6:
    case 7:
      iVar10 = 4;
      break;
    case 8:
    case 9:
      iVar10 = 6;
      break;
    default:
      iVar8 = 0x29f;
      iVar10 = 0x2cce0ec4;
      FUN_0c0a9fa0(3,0x2cb3641c,0x29f,0x2cce0ec4,0x2cb3656c,0x2cb96a90,uVar1);
      FUN_0c0a8480();
      goto LAB_0c099ca2;
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
      iVar10 = 5;
    }
    pfVar11 = (float *)((int)pfVar11 + uVar12);
    unaff_r6 = (float *)(uint)*(byte *)(uVar21 + 0x11);
    if (unaff_r6 != (float *)0x0) goto code_r0x0c099a02;
    goto code_r0x0c099a3c;
  }
LAB_0c099ca2:
  uVar16 = 0xc099ca7;
  uVar17 = FUN_0c097b70();
  uVar7 = (uint)((ulonglong)uVar17 >> 0x20);
  uRam2cb96ae4 = (uint)uVar17 >> 0x1a;
  *(undefined4 *)(uRam2cb96ae4 + 0x44) = *(undefined4 *)(iVar8 + 0x28);
  uVar12 = uVar7 >> 0x1a;
  *(uint *)(iVar10 + 0x40) = uRam2cb96ae4;
  uVar19 = 0x2cb96a90;
  uVar18 = 0;
  iVar8 = *(int *)(uVar12 + 0x28);
  uVar13 = *(uint *)(uVar7 + 0x28);
  uVar1 = *(uint *)(uVar12 + 0x7c);
  uVar9 = iVar8 + 0x58 + uVar13;
  uVar14 = *(undefined4 *)(uVar7 + 0x2c);
  if (uVar1 < uVar9) {
    uVar7 = uVar13;
    if (uVar13 < 0x80) {
      uVar7 = 0x80;
    }
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) && (uVar1 = uVar7, uVar4 = uVar7, uVar9 <= uVar7)) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar9);
    *(uint *)(uVar12 + 0x7c) = uVar1;
    iVar5 = FUN_0c0adaa8();
    iVar15 = (iVar5 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar12 + 0x2c) != 0) {
      FUN_0c0ada18(iVar15,*(int *)(uVar12 + 0x2c),*(undefined4 *)(uVar12 + 0x28));
    }
    if (*(int *)(uVar12 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar8 = *(int *)(uVar12 + 0x28);
    *(int *)(uVar12 + 0x2c) = iVar15;
    *(int *)(uVar12 + 0x78) = iVar5;
  }
  else {
    iVar15 = *(int *)(uVar12 + 0x2c);
  }
  uVar1 = FUN_0c0ada18(iVar15 + iVar8,uVar14,uVar13,iVar8,iVar10,uVar18,uVar19,unaff_r6,pfVar20,uVar21,
              unaff_r9,uVar16);
  *(uint *)(uVar12 + 0x28) = *(int *)(uVar12 + 0x28) + uVar13;
  return uVar1;
code_r0x0c099a2e:
  iVar10 = 2;
  unaff_r6 = (float *)(uint)*(byte *)(uVar21 + 0x11);
  pfVar11 = (float *)((int)pfVar11 + uVar12);
  if (unaff_r6 == (float *)0x0) goto code_r0x0c099a3c;
code_r0x0c099a02:
  if (unaff_r6 == (float *)0x1) {
    fStack_70 = (float)(longlong)(int)*(short *)pfVar11;
    unaff_r6 = (float *)((int)pfVar11 + uVar12);
    pfStack_6c = (float *)(float)(longlong)(int)*(short *)((int)pfVar11 + uVar12);
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar12);
      unaff_r6 = pfVar11 + uVar12;
      pfStack_64 = (float *)(float)(longlong)(int)*(short *)((int)pfVar11 + uVar12 * 3);
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)(int)*(short *)(pfVar11 + uVar12), iVar10 == 6)) {
        fStack_5c = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar12);
      }
    }
    goto code_r0x0c099aae;
  }
  if (unaff_r6 == (float *)0x2) {
    fStack_70 = (float)(longlong)(int)*pfVar11;
    unaff_r6 = *(float **)((int)pfVar11 + uVar12);
    pfStack_6c = (float *)(float)(longlong)(int)unaff_r6;
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)*(int *)((int)pfVar11 + uVar12 * 2);
      pbVar3 = (byte *)((int)pfVar11 + uVar12 * 3);
      pfStack_64 = (float *)(float)(longlong)*(int *)pbVar3;
      unaff_r6 = pfVar11 + uVar12;
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)*(int *)(pbVar3 + uVar12), iVar10 == 6)) {
        fStack_5c = (float)(longlong)*(int *)((int)unaff_r6 + uVar12);
      }
    }
    goto code_r0x0c099aae;
  }
  if (unaff_r6 == (float *)0x3) {
    fStack_70 = *pfVar11;
    pfStack_6c = *(float **)((int)pfVar11 + uVar12);
    pfVar2 = (float *)((byte *)((int)pfVar11 + uVar12) + uVar12);
    unaff_r6 = pfStack_6c;
    if (iVar10 != 2) {
      fStack_68 = *pfVar2;
      pbVar3 = (byte *)((int)pfVar2 + uVar12);
      pfStack_64 = *(float **)pbVar3;
      pbVar3 = pbVar3 + uVar12;
      unaff_r6 = pfStack_64;
      if (iVar10 != 4) {
        unaff_r6 = *(float **)pbVar3;
        pfStack_60 = unaff_r6;
        if (iVar10 == 6) {
          fStack_5c = *(float *)(pbVar3 + uVar12);
        }
      }
    }
    goto code_r0x0c099aae;
  }
  uVar12 = 0x2cb96a90;
  pfVar11 = (float *)0x2cb36460;
  FUN_0c0a9fa0(3,0x2cb3641c,0x2dd,0x2cce0e88,0x2cb36460,0x2cb96a90,unaff_r6);
  FUN_0c0a8480();
  uVar1 = extraout_r1;
  goto code_r0x0c099a2e;
code_r0x0c099a3c:
  fStack_70 = (float)(longlong)(int)(char)*(byte *)pfVar11;
  if (uVar12 == 1) {
    pfStack_6c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar11 + 1);
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)(int)(char)*(byte *)((int)pfVar11 + 2);
      pfStack_64 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar11 + 3);
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar11 + 1), iVar10 == 6)) {
        fStack_5c = (float)(longlong)(int)(char)*(byte *)((int)pfVar11 + 5);
      }
    }
  }
  else {
    pfStack_6c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar11 + uVar12);
    unaff_r6 = (float *)((int)pfVar11 + uVar12);
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)(int)(char)*(byte *)((int)((int)pfVar11 + uVar12) + uVar12);
      unaff_r6 = pfVar11 + uVar12;
      pfStack_64 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar11 + uVar12 * 3);
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar11 + uVar12), iVar10 == 6
         )) {
        fStack_5c = (float)(longlong)(int)(char)*(byte *)((int)unaff_r6 + uVar12);
      }
    }
  }
code_r0x0c099aae:
  pfVar11 = (float *)(uVar12 * iVar10 + (int)pfVar11);
  uVar1 = (*pcVar6)(iVar8,uVar1,pfVar20);
  goto joined_r0x0c0999b0;
code_r0x0c099ad6:
  pfVar11 = (float *)((int)pfVar11 + uVar12);
  uVar1 = (*pcVar6)(iVar8,uVar1,pfVar20,0);
  if (unaff_r9 <= pfVar11) {
    return uVar1;
  }
  goto code_r0x0c0999b4;
}


