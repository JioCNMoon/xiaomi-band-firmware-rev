// FUN_0c163130 @ 0xc163130  (thumb)

uint FUN_0c163130(uint param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  float *pfVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  float *unaff_r6;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  float *unaff_r9;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 *puVar21;
  int iVar22;
  float fStack_50;
  float *pfStack_4c;
  float fStack_48;
  float *pfStack_44;
  float *pfStack_40;
  float fStack_3c;
  int iStack_2c;
  
  if (param_1 < 4) {
    return (uint)*(byte *)(param_1 + 0x2cd81bd4);
  }
  uVar20 = FUN_0c1612d8();
  pcVar6 = (code *)((ulonglong)uVar20 >> 0x20);
  iVar22 = (int)uVar20;
  iStack_2c = param_3 - (int)&stack0xfffffff8;
  uVar1 = (uint)*(byte *)(iVar22 + 0x11);
  if (uVar1 < 4) {
    pfVar10 = *(float **)(iVar22 + 0x2c);
    unaff_r9 = (float *)((int)pfVar10 + *(int *)(iVar22 + 0x28));
    uVar11 = (uint)*(byte *)(uVar1 + 0x2cd81bd4);
joined_r0x0c16316c:
    if (unaff_r9 <= pfVar10) {
      return uVar1;
    }
code_r0x0c163170:
    uVar1 = (uint)*(byte *)pfVar10;
    switch(uVar1) {
    case 0:
    case 1:
      goto code_r0x0c163292;
    case 2:
    case 3:
    case 4:
    case 5:
      goto code_r0x0c1631ea;
    case 6:
    case 7:
      iVar9 = 4;
      break;
    case 8:
    case 9:
      iVar9 = 6;
      break;
    default:
      param_4 = (undefined4 *)0x2cd81c14;
      FUN_0c175ce8(3,0x2cbdca70,0x29f,0x2cd81c14,0x2cbdcbf4,0x2cbbcec4,uVar1);
      FUN_0c173b98();
      goto LAB_0c16345e;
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
    unaff_r6 = (float *)(uint)*(byte *)(iVar22 + 0x11);
    if (unaff_r6 != (float *)0x0) goto code_r0x0c1631be;
    goto code_r0x0c1631f8;
  }
LAB_0c16345e:
  uVar19 = 0xc163463;
  FUN_0c1612d8();
  iVar16 = *(int *)((int)*unaff_r6 + 0xc);
  uVar8 = *param_4;
  uVar12 = param_4[2];
  uVar14 = param_4[3];
  uVar17 = param_4[4];
  puVar21 = param_4 + 5;
  iVar9 = *(int *)((int)param_4 + (0x28 - iVar16));
  uVar13 = *(uint *)(extraout_r1_00 + 0x28);
  uVar1 = *(uint *)((int)param_4 + (0x7c - iVar16));
  uVar11 = iVar9 + 0x58 + uVar13;
  uVar15 = *(undefined4 *)(extraout_r1_00 + 0x2c);
  if (uVar1 < uVar11) {
    uVar7 = uVar13;
    if (uVar13 < 0x80) {
      uVar7 = 0x80;
    }
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) && (uVar1 = uVar7, uVar4 = uVar7, uVar11 <= uVar7)) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar11);
    *(uint *)((int)param_4 + (0x7c - iVar16)) = uVar1;
    iVar5 = FUN_0c17a2c4();
    iVar9 = *(int *)((int)param_4 + (0x2c - iVar16));
    iVar18 = (iVar5 + 0x3fU & 0xffffffc0) + 8;
    if (iVar9 != 0) {
      FUN_0c17a1e8(iVar18,iVar9,*(undefined4 *)((int)param_4 + (0x28 - iVar16)));
    }
    if (*(int *)((int)param_4 + (0x78 - iVar16)) != 0) {
      FUN_0c17a334();
    }
    iVar9 = *(int *)((int)param_4 + (0x28 - iVar16));
    *(int *)((int)param_4 + (0x2c - iVar16)) = iVar18;
    *(int *)((int)param_4 + (0x78 - iVar16)) = iVar5;
  }
  else {
    iVar18 = *(int *)((int)param_4 + (0x2c - iVar16));
  }
  uVar1 = FUN_0c17a1e8(iVar18 + iVar9,uVar15,uVar13,iVar9,puVar21,uVar8,uVar12,uVar14,uVar17,iVar22,
                       unaff_r9,uVar19);
  *(uint *)((int)param_4 + (0x28 - iVar16)) = *(int *)((int)param_4 + (0x28 - iVar16)) + uVar13;
  return uVar1;
code_r0x0c1631ea:
  iVar9 = 2;
  unaff_r6 = (float *)(uint)*(byte *)(iVar22 + 0x11);
  pfVar10 = (float *)((int)pfVar10 + uVar11);
  if (unaff_r6 == (float *)0x0) goto code_r0x0c1631f8;
code_r0x0c1631be:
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
    goto code_r0x0c16326a;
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
    goto code_r0x0c16326a;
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
    goto code_r0x0c16326a;
  }
  uVar11 = 0x2cbbcec4;
  pfVar10 = (float *)0x2cbdcab4;
  FUN_0c175ce8(3,0x2cbdca70,0x2de,0x2cd81bd8,0x2cbdcab4,0x2cbbcec4,unaff_r6);
  FUN_0c173b98();
  uVar1 = extraout_r1;
  goto code_r0x0c1631ea;
code_r0x0c1631f8:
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
code_r0x0c16326a:
  pfVar10 = (float *)(uVar11 * iVar9 + (int)pfVar10);
  uVar1 = (*pcVar6)(param_3,uVar1,&fStack_50);
  goto joined_r0x0c16316c;
code_r0x0c163292:
  pfVar10 = (float *)((int)pfVar10 + uVar11);
  uVar1 = (*pcVar6)(param_3,uVar1,&fStack_50,0);
  if (unaff_r9 <= pfVar10) {
    return uVar1;
  }
  goto code_r0x0c163170;
}


