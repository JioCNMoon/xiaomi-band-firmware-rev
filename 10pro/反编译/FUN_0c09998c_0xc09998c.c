// FUN_0c09998c @ 0xc09998c  (thumb)

void FUN_0c09998c(int param_1,code *param_2,int param_3,int param_4)

{
  float *pfVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  uint uVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  int unaff_r5;
  uint uVar10;
  uint uVar11;
  float *unaff_r6;
  undefined4 uVar12;
  int iVar13;
  float *unaff_r9;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  float fStack_48;
  float *pfStack_44;
  float fStack_40;
  float *pfStack_3c;
  float *pfStack_38;
  float fStack_34;
  
  pfVar17 = &fStack_48;
  if (*(byte *)(param_1 + 0x11) < 4) {
    pfVar9 = *(float **)(param_1 + 0x2c);
    unaff_r9 = (float *)((int)pfVar9 + *(int *)(param_1 + 0x28));
    uVar10 = (uint)*(byte *)(*(byte *)(param_1 + 0x11) + 0x2cce0e84);
joined_r0x0c0999b0:
    if (unaff_r9 <= pfVar9) {
      return;
    }
code_r0x0c0999b4:
    uVar5 = (uint)*(byte *)pfVar9;
    switch(uVar5) {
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
      iVar8 = 4;
      break;
    case 8:
    case 9:
      iVar8 = 6;
      break;
    default:
      unaff_r5 = 0x2cb96a90;
      param_3 = 0x29f;
      param_4 = 0x2cce0ec4;
      FUN_0c0a9fa0(3,0x2cb3641c,0x29f,0x2cce0ec4,0x2cb3656c,0x2cb96a90,uVar5);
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
      iVar8 = 5;
    }
    pfVar9 = (float *)((int)pfVar9 + uVar10);
    unaff_r6 = (float *)(uint)*(byte *)(param_1 + 0x11);
    if (unaff_r6 != (float *)0x0) goto code_r0x0c099a02;
    goto code_r0x0c099a3c;
  }
LAB_0c099ca2:
  uVar14 = 0xc099ca7;
  uVar15 = FUN_0c097b70();
  uVar6 = (uint)((ulonglong)uVar15 >> 0x20);
  uVar10 = (uint)uVar15 >> 0x1a;
  *(undefined4 *)(uVar10 + 0x44) = *(undefined4 *)(param_3 + 0x28);
  uVar5 = uVar6 >> 0x1a;
  *(uint *)(param_4 + 0x40) = uVar10;
  *(uint *)(unaff_r5 + 0x54) = uVar10;
  uVar16 = 0;
  iVar8 = *(int *)(uVar5 + 0x28);
  uVar11 = *(uint *)(uVar6 + 0x28);
  uVar10 = *(uint *)(uVar5 + 0x7c);
  uVar7 = iVar8 + 0x58 + uVar11;
  uVar12 = *(undefined4 *)(uVar6 + 0x2c);
  if (uVar10 < uVar7) {
    uVar6 = uVar11;
    if (uVar11 < 0x80) {
      uVar6 = 0x80;
    }
    do {
      uVar3 = uVar10;
      if ((uVar10 == 0) && (uVar10 = uVar6, uVar3 = uVar6, uVar7 <= uVar6)) break;
      uVar10 = uVar3 * 3 >> 1;
    } while (uVar3 * 3 >> 1 < uVar7);
    *(uint *)(uVar5 + 0x7c) = uVar10;
    iVar4 = FUN_0c0adaa8();
    iVar13 = (iVar4 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(uVar5 + 0x2c) != 0) {
      FUN_0c0ada18(iVar13,*(int *)(uVar5 + 0x2c),*(undefined4 *)(uVar5 + 0x28));
    }
    if (*(int *)(uVar5 + 0x78) != 0) {
      FUN_0c0adae4();
    }
    iVar8 = *(int *)(uVar5 + 0x28);
    *(int *)(uVar5 + 0x2c) = iVar13;
    *(int *)(uVar5 + 0x78) = iVar4;
  }
  else {
    iVar13 = *(int *)(uVar5 + 0x2c);
  }
  FUN_0c0ada18(iVar13 + iVar8,uVar12,uVar11,iVar8,param_4,uVar16,unaff_r5,unaff_r6,pfVar17,param_1,unaff_r9,
      uVar14);
  *(uint *)(uVar5 + 0x28) = *(int *)(uVar5 + 0x28) + uVar11;
  return;
code_r0x0c099a2e:
  iVar8 = 2;
  unaff_r6 = (float *)(uint)*(byte *)(param_1 + 0x11);
  pfVar9 = (float *)((int)pfVar9 + uVar10);
  if (unaff_r6 == (float *)0x0) goto code_r0x0c099a3c;
code_r0x0c099a02:
  if (unaff_r6 == (float *)0x1) {
    fStack_48 = (float)(longlong)(int)*(short *)pfVar9;
    unaff_r6 = (float *)((int)pfVar9 + uVar10);
    pfStack_44 = (float *)(float)(longlong)(int)*(short *)((int)pfVar9 + uVar10);
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar10);
      unaff_r6 = pfVar9 + uVar10;
      pfStack_3c = (float *)(float)(longlong)(int)*(short *)((int)pfVar9 + uVar10 * 3);
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)(int)*(short *)(pfVar9 + uVar10), iVar8 == 6)) {
        fStack_34 = (float)(longlong)(int)*(short *)((int)unaff_r6 + uVar10);
      }
    }
    goto code_r0x0c099aae;
  }
  if (unaff_r6 == (float *)0x2) {
    fStack_48 = (float)(longlong)(int)*pfVar9;
    unaff_r6 = *(float **)((int)pfVar9 + uVar10);
    pfStack_44 = (float *)(float)(longlong)(int)unaff_r6;
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)*(int *)((int)pfVar9 + uVar10 * 2);
      pbVar2 = (byte *)((int)pfVar9 + uVar10 * 3);
      pfStack_3c = (float *)(float)(longlong)*(int *)pbVar2;
      unaff_r6 = pfVar9 + uVar10;
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)*(int *)(pbVar2 + uVar10), iVar8 == 6)) {
        fStack_34 = (float)(longlong)*(int *)((int)unaff_r6 + uVar10);
      }
    }
    goto code_r0x0c099aae;
  }
  if (unaff_r6 == (float *)0x3) {
    fStack_48 = *pfVar9;
    pfStack_44 = *(float **)((int)pfVar9 + uVar10);
    pfVar1 = (float *)((byte *)((int)pfVar9 + uVar10) + uVar10);
    unaff_r6 = pfStack_44;
    if (iVar8 != 2) {
      fStack_40 = *pfVar1;
      pbVar2 = (byte *)((int)pfVar1 + uVar10);
      pfStack_3c = *(float **)pbVar2;
      pbVar2 = pbVar2 + uVar10;
      unaff_r6 = pfStack_3c;
      if (iVar8 != 4) {
        unaff_r6 = *(float **)pbVar2;
        pfStack_38 = unaff_r6;
        if (iVar8 == 6) {
          fStack_34 = *(float *)(pbVar2 + uVar10);
        }
      }
    }
    goto code_r0x0c099aae;
  }
  uVar10 = 0x2cb96a90;
  pfVar9 = (float *)0x2cb36460;
  FUN_0c0a9fa0(3,0x2cb3641c,0x2dd,0x2cce0e88,0x2cb36460,0x2cb96a90,unaff_r6);
  FUN_0c0a8480();
  uVar5 = extraout_r1;
  goto code_r0x0c099a2e;
code_r0x0c099a3c:
  fStack_48 = (float)(longlong)(int)(char)*(byte *)pfVar9;
  if (uVar10 == 1) {
    pfStack_44 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 1);
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 2);
      pfStack_3c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 3);
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar9 + 1), iVar8 == 6)) {
        fStack_34 = (float)(longlong)(int)(char)*(byte *)((int)pfVar9 + 5);
      }
    }
  }
  else {
    pfStack_44 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + uVar10);
    unaff_r6 = (float *)((int)pfVar9 + uVar10);
    if (iVar8 != 2) {
      fStack_40 = (float)(longlong)(int)(char)*(byte *)((int)((int)pfVar9 + uVar10) + uVar10);
      unaff_r6 = pfVar9 + uVar10;
      pfStack_3c = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar9 + uVar10 * 3);
      if ((iVar8 != 4) &&
         (pfStack_38 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar9 + uVar10), iVar8 == 6))
      {
        fStack_34 = (float)(longlong)(int)(char)*(byte *)((int)unaff_r6 + uVar10);
      }
    }
  }
code_r0x0c099aae:
  pfVar9 = (float *)(uVar10 * iVar8 + (int)pfVar9);
  (*param_2)(param_3,uVar5,pfVar17);
  goto joined_r0x0c0999b0;
code_r0x0c099ad6:
  pfVar9 = (float *)((int)pfVar9 + uVar10);
  (*param_2)(param_3,uVar5,pfVar17,0);
  if (unaff_r9 <= pfVar9) {
    return;
  }
  goto code_r0x0c0999b4;
}


