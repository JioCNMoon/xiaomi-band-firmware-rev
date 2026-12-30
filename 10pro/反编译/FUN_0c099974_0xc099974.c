// FUN_0c099974 @ 0xc099974  (thumb)

uint FUN_0c099974(uint param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  float *pfVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int unaff_r5;
  uint uVar11;
  uint uVar12;
  float *unaff_r6;
  undefined4 uVar13;
  int iVar14;
  float *unaff_r9;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  float *pfVar18;
  uint uVar19;
  float fStack_50;
  float *pfStack_4c;
  float fStack_48;
  float *pfStack_44;
  float *pfStack_40;
  float fStack_3c;
  uint uStack_2c;
  
  if (param_1 < 4) {
    return (uint)*(byte *)(param_1 + 0x2cce0e84);
  }
  uVar16 = FUN_0c097b70();
  pcVar6 = (code *)((ulonglong)uVar16 >> 0x20);
  uVar19 = (uint)uVar16;
  uStack_2c = uVar19 >> 0x1a;
  uVar1 = (uint)*(byte *)(uVar19 + 0x11);
  pfVar18 = &fStack_50;
  if (uVar1 < 4) {
    pfVar10 = *(float **)(uVar19 + 0x2c);
    unaff_r9 = (float *)((int)pfVar10 + *(int *)(uVar19 + 0x28));
    uVar11 = (uint)*(byte *)(uVar1 + 0x2cce0e84);
joined_r0x0c0999b0:
    if (unaff_r9 <= pfVar10) {
      return uVar1;
    }
code_r0x0c0999b4:
    uVar1 = (uint)*(byte *)pfVar10;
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
      iVar9 = 4;
      break;
    case 8:
    case 9:
      iVar9 = 6;
      break;
    default:
      unaff_r5 = 0x2cb96a90;
      param_3 = 0x29f;
      param_4 = 0x2cce0ec4;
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
      iVar9 = 5;
    }
    pfVar10 = (float *)((int)pfVar10 + uVar11);
    unaff_r6 = (float *)(uint)*(byte *)(uVar19 + 0x11);
    if (unaff_r6 != (float *)0x0) goto code_r0x0c099a02;
    goto code_r0x0c099a3c;
  }
LAB_0c099ca2:
  uVar15 = 0xc099ca7;
  uVar16 = FUN_0c097b70();
  uVar7 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar1 = (uint)uVar16 >> 0x1a;
  *(undefined4 *)(uVar1 + 0x44) = *(undefined4 *)(param_3 + 0x28);
  uVar11 = uVar7 >> 0x1a;
  *(uint *)(param_4 + 0x40) = uVar1;
  *(uint *)(unaff_r5 + 0x54) = uVar1;
  uVar17 = 0;
  iVar9 = *(int *)(uVar11 + 0x28);
  uVar12 = *(uint *)(uVar7 + 0x28);
  uVar1 = *(uint *)(uVar11 + 0x7c);
  uVar8 = iVar9 + 0x58 + uVar12;
  uVar13 = *(undefined4 *)(uVar7 + 0x2c);
  if (uVar1 < uVar8) {
    uVar7 = uVar12;
    if (uVar12 < 0x80) {
      uVar7 = 0x80;
    }
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) && (uVar1 = uVar7, uVar4 = uVar7, uVar8 <= uVar7)) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar8);
    *(uint *)(uVar11 + 0x7c) = uVar1;
    iVar5 = FUN_0c0adaa8();
    iVar14 = (iVar5 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar11 + 0x2c) != 0) {
      FUN_0c0ada18(iVar14,*(int *)(uVar11 + 0x2c),*(undefined4 *)(uVar11 + 0x28));
    }
    if (*(int *)(uVar11 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar9 = *(int *)(uVar11 + 0x28);
    *(int *)(uVar11 + 0x2c) = iVar14;
    *(int *)(uVar11 + 0x78) = iVar5;
  }
  else {
    iVar14 = *(int *)(uVar11 + 0x2c);
  }
  uVar1 = FUN_0c0ada18(iVar14 + iVar9,uVar13,uVar12,iVar9,param_4,uVar17,unaff_r5,unaff_r6,pfVar18,uVar19,
              unaff_r9,uVar15);
  *(uint *)(uVar11 + 0x28) = *(int *)(uVar11 + 0x28) + uVar12;
  return uVar1;
code_r0x0c099a2e:
  iVar9 = 2;
  unaff_r6 = (float *)(uint)*(byte *)(uVar19 + 0x11);
  pfVar10 = (float *)((int)pfVar10 + uVar11);
  if (unaff_r6 == (float *)0x0) goto code_r0x0c099a3c;
code_r0x0c099a02:
  if (unaff_r6 == (float *)0x1) {
    fStack_50 = (float)(longlong)(int)*(short *)pfVar10;
    unaff_r6 = (float *)((int)pfVar10 + uVar11);
    pfStack_4c = (float *)(float)(longlong)(int)*(short *)((int)pfVar10 + uVar11);
    if (iVar9 != 2) {
      fStack_48 = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar11);
      unaff_r6 = pfVar10 + uVar11;
      pfStack_44 = (float *)(float)(longlong)(int)*(short *)((int)pfVar10 + uVar11 * 3);
      if ((iVar9 != 4) &&
         (pfStack_40 = (float *)(float)(longlong)(int)*(short *)(pfVar10 + uVar11), iVar9 == 6)) {
        fStack_3c = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar11);
      }
    }
    goto code_r0x0c099aae;
  }
  if (unaff_r6 == (float *)0x2) {
    fStack_50 = (float)(longlong)(int)*pfVar10;
    unaff_r6 = *(float **)((int)pfVar10 + uVar11);
    pfStack_4c = (float *)(float)(longlong)(int)unaff_r6;
    if (iVar9 != 2) {
      fStack_48 = (float)(longlong)*(int *)((int)pfVar10 + uVar11 * 2);
      pbVar3 = (byte *)((int)pfVar10 + uVar11 * 3);
      pfStack_44 = (float *)(float)(longlong)*(int *)pbVar3;
      unaff_r6 = pfVar10 + uVar11;
      if ((iVar9 != 4) &&
         (pfStack_40 = (float *)(float)(longlong)*(int *)(pbVar3 + uVar11), iVar9 == 6)) {
        fStack_3c = (float)(longlong)*(int *)((int)unaff_r6 + uVar11);
      }
    }
    goto code_r0x0c099aae;
  }
  if (unaff_r6 == (float *)0x3) {
    fStack_50 = *pfVar10;
    pfStack_4c = *(float **)((int)pfVar10 + uVar11);
    pfVar2 = (float *)((byte *)((int)pfVar10 + uVar11) + uVar11);
    unaff_r6 = pfStack_4c;
    if (iVar9 != 2) {
      fStack_48 = *pfVar2;
      pbVar3 = (byte *)((int)pfVar2 + uVar11);
      pfStack_44 = *(float **)pbVar3;
      pbVar3 = pbVar3 + uVar11;
      unaff_r6 = pfStack_44;
      if (iVar9 != 4) {
        unaff_r6 = *(float **)pbVar3;
        pfStack_40 = unaff_r6;
        if (iVar9 == 6) {
          fStack_3c = *(float *)(pbVar3 + uVar11);
        }
      }
    }
    goto code_r0x0c099aae;
  }
  uVar11 = 0x2cb96a90;
  pfVar10 = (float *)0x2cb36460;
  FUN_0c0a9fa0(3,0x2cb3641c,0x2dd,0x2cce0e88,0x2cb36460,0x2cb96a90,unaff_r6);
  FUN_0c0a8480();
  uVar1 = extraout_r1;
  goto code_r0x0c099a2e;
code_r0x0c099a3c:
  fStack_50 = (float)(longlong)(int)(char)*(byte *)pfVar10;
  if (uVar11 == 1) {
    pfStack_4c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar10 + 1);
    if (iVar9 != 2) {
      fStack_48 = (float)(longlong)(int)(char)*(byte *)((int)pfVar10 + 2);
      pfStack_44 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar10 + 3);
      if ((iVar9 != 4) &&
         (pfStack_40 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar10 + 1), iVar9 == 6)) {
        fStack_3c = (float)(longlong)(int)(char)*(byte *)((int)pfVar10 + 5);
      }
    }
  }
  else {
    pfStack_4c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar10 + uVar11);
    unaff_r6 = (float *)((int)pfVar10 + uVar11);
    if (iVar9 != 2) {
      fStack_48 = (float)(longlong)(int)(char)*(byte *)((int)((int)pfVar10 + uVar11) + uVar11);
      unaff_r6 = pfVar10 + uVar11;
      pfStack_44 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar10 + uVar11 * 3);
      if ((iVar9 != 4) &&
         (pfStack_40 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar10 + uVar11), iVar9 == 6)
         ) {
        fStack_3c = (float)(longlong)(int)(char)*(byte *)((int)unaff_r6 + uVar11);
      }
    }
  }
code_r0x0c099aae:
  pfVar10 = (float *)(uVar11 * iVar9 + (int)pfVar10);
  uVar1 = (*pcVar6)(param_3,uVar1,pfVar18);
  goto joined_r0x0c0999b0;
code_r0x0c099ad6:
  pfVar10 = (float *)((int)pfVar10 + uVar11);
  uVar1 = (*pcVar6)(param_3,uVar1,pfVar18,0);
  if (unaff_r9 <= pfVar10) {
    return uVar1;
  }
  goto code_r0x0c0999b4;
}


