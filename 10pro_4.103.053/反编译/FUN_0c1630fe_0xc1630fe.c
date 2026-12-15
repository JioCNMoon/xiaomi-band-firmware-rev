// FUN_0c1630fe @ 0xc1630fe  (thumb)

uint FUN_0c1630fe(undefined4 param_1,undefined4 param_2)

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
  int iVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float *unaff_r9;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 uVar22;
  int *piVar23;
  int iVar24;
  float fStack_70;
  float *pfStack_6c;
  float fStack_68;
  float *pfStack_64;
  float *pfStack_60;
  float fStack_5c;
  int iStack_4c;
  undefined4 uStack_48;
  float *pfStack_44;
  int *piStack_40;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  piVar9 = (int *)0x2cd81c14;
  uStack_20 = 0x2cbdcbf4;
  uStack_1c = 0x2cbbcec4;
  uStack_18 = param_2;
  FUN_0c175ce8(3,0x2cbdca70,0x29f);
  uVar20 = 0xc163121;
  uVar1 = FUN_0c173b98();
  iVar8 = *piVar9;
  iStack_28 = piVar9[4];
  piVar9 = piVar9 + 5;
  uStack_48 = *(undefined4 *)(iVar8 + 4);
  pfVar15 = *(float **)(iVar8 + 8);
  iVar8 = iVar8 + 0xc;
  if (uVar1 < 4) {
    return (uint)*(byte *)(uVar1 + 0x2cd81bd4);
  }
  uStack_24 = uVar20;
  uVar22 = FUN_0c1612d8();
  pcVar6 = (code *)((ulonglong)uVar22 >> 0x20);
  iVar24 = (int)uVar22;
  iStack_4c = iVar8 - (int)&iStack_28;
  uVar1 = (uint)*(byte *)(iVar24 + 0x11);
  pfStack_44 = pfVar15;
  piStack_40 = &iStack_28;
  if (uVar1 < 4) {
    pfVar11 = *(float **)(iVar24 + 0x2c);
    unaff_r9 = (float *)((int)pfVar11 + *(int *)(iVar24 + 0x28));
    uVar12 = (uint)*(byte *)(uVar1 + 0x2cd81bd4);
joined_r0x0c16316c:
    if (unaff_r9 <= pfVar11) {
      return uVar1;
    }
code_r0x0c163170:
    uVar1 = (uint)*(byte *)pfVar11;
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
      iVar10 = 4;
      break;
    case 8:
    case 9:
      iVar10 = 6;
      break;
    default:
      piVar9 = (int *)0x2cd81c14;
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
      iVar10 = 5;
    }
    pfVar11 = (float *)((int)pfVar11 + uVar12);
    pfVar15 = (float *)(uint)*(byte *)(iVar24 + 0x11);
    if (pfVar15 != (float *)0x0) goto code_r0x0c1631be;
    goto code_r0x0c1631f8;
  }
LAB_0c16345e:
  uVar21 = 0xc163463;
  FUN_0c1612d8();
  iVar17 = *(int *)((int)*pfVar15 + 0xc);
  iVar8 = *piVar9;
  iVar13 = piVar9[2];
  iVar16 = piVar9[3];
  iVar18 = piVar9[4];
  piVar23 = piVar9 + 5;
  iVar10 = *(int *)((int)piVar9 + (0x28 - iVar17));
  uVar14 = *(uint *)(extraout_r1_00 + 0x28);
  uVar1 = *(uint *)((int)piVar9 + (0x7c - iVar17));
  uVar12 = iVar10 + 0x58 + uVar14;
  uVar20 = *(undefined4 *)(extraout_r1_00 + 0x2c);
  if (uVar1 < uVar12) {
    uVar7 = uVar14;
    if (uVar14 < 0x80) {
      uVar7 = 0x80;
    }
    do {
      uVar4 = uVar1;
      if ((uVar1 == 0) && (uVar1 = uVar7, uVar4 = uVar7, uVar12 <= uVar7)) break;
      uVar1 = uVar4 * 3 >> 1;
    } while (uVar4 * 3 >> 1 < uVar12);
    *(uint *)((int)piVar9 + (0x7c - iVar17)) = uVar1;
    iVar5 = FUN_0c17a2c4();
    iVar10 = *(int *)((int)piVar9 + (0x2c - iVar17));
    iVar19 = (iVar5 + 0x3fU & 0xffffffc0) + 8;
    if (iVar10 != 0) {
      FUN_0c17a1e8(iVar19,iVar10,*(undefined4 *)((int)piVar9 + (0x28 - iVar17)));
    }
    if (*(int *)((int)piVar9 + (0x78 - iVar17)) != 0) {
      FUN_0c17a334();
    }
    iVar10 = *(int *)((int)piVar9 + (0x28 - iVar17));
    *(int *)((int)piVar9 + (0x2c - iVar17)) = iVar19;
    *(int *)((int)piVar9 + (0x78 - iVar17)) = iVar5;
  }
  else {
    iVar19 = *(int *)((int)piVar9 + (0x2c - iVar17));
  }
  uVar1 = FUN_0c17a1e8(iVar19 + iVar10,uVar20,uVar14,iVar10,piVar23,iVar8,iVar13,iVar16,iVar18,
                       iVar24,unaff_r9,uVar21);
  *(uint *)((int)piVar9 + (0x28 - iVar17)) = *(int *)((int)piVar9 + (0x28 - iVar17)) + uVar14;
  return uVar1;
code_r0x0c1631ea:
  iVar10 = 2;
  pfVar15 = (float *)(uint)*(byte *)(iVar24 + 0x11);
  pfVar11 = (float *)((int)pfVar11 + uVar12);
  if (pfVar15 == (float *)0x0) goto code_r0x0c1631f8;
code_r0x0c1631be:
  if (pfVar15 == (float *)0x1) {
    fStack_70 = (float)(longlong)(int)*(short *)pfVar11;
    pfVar15 = (float *)((int)pfVar11 + uVar12);
    pfStack_6c = (float *)(float)(longlong)(int)*(short *)((int)pfVar11 + uVar12);
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)(int)*(short *)((int)pfVar15 + uVar12);
      pfVar15 = pfVar11 + uVar12;
      pfStack_64 = (float *)(float)(longlong)(int)*(short *)((int)pfVar11 + uVar12 * 3);
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)(int)*(short *)(pfVar11 + uVar12), iVar10 == 6)) {
        fStack_5c = (float)(longlong)(int)*(short *)((int)pfVar15 + uVar12);
      }
    }
    goto code_r0x0c16326a;
  }
  if (pfVar15 == (float *)0x2) {
    fStack_70 = (float)(longlong)(int)*pfVar11;
    pfVar15 = *(float **)((int)pfVar11 + uVar12);
    pfStack_6c = (float *)(float)(longlong)(int)pfVar15;
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)*(int *)((int)pfVar11 + uVar12 * 2);
      pbVar3 = (byte *)((int)pfVar11 + uVar12 * 3);
      pfStack_64 = (float *)(float)(longlong)*(int *)pbVar3;
      pfVar15 = pfVar11 + uVar12;
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)*(int *)(pbVar3 + uVar12), iVar10 == 6)) {
        fStack_5c = (float)(longlong)*(int *)((int)pfVar15 + uVar12);
      }
    }
    goto code_r0x0c16326a;
  }
  if (pfVar15 == (float *)0x3) {
    fStack_70 = *pfVar11;
    pfStack_6c = *(float **)((int)pfVar11 + uVar12);
    pfVar2 = (float *)((byte *)((int)pfVar11 + uVar12) + uVar12);
    pfVar15 = pfStack_6c;
    if (iVar10 != 2) {
      fStack_68 = *pfVar2;
      pbVar3 = (byte *)((int)pfVar2 + uVar12);
      pfStack_64 = *(float **)pbVar3;
      pbVar3 = pbVar3 + uVar12;
      pfVar15 = pfStack_64;
      if (iVar10 != 4) {
        pfVar15 = *(float **)pbVar3;
        pfStack_60 = pfVar15;
        if (iVar10 == 6) {
          fStack_5c = *(float *)(pbVar3 + uVar12);
        }
      }
    }
    goto code_r0x0c16326a;
  }
  uVar12 = 0x2cbbcec4;
  pfVar11 = (float *)0x2cbdcab4;
  FUN_0c175ce8(3,0x2cbdca70,0x2de,0x2cd81bd8,0x2cbdcab4,0x2cbbcec4,pfVar15);
  FUN_0c173b98();
  uVar1 = extraout_r1;
  goto code_r0x0c1631ea;
code_r0x0c1631f8:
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
    pfVar15 = (float *)((int)pfVar11 + uVar12);
    if (iVar10 != 2) {
      fStack_68 = (float)(longlong)(int)(char)*(byte *)((int)((int)pfVar11 + uVar12) + uVar12);
      pfVar15 = pfVar11 + uVar12;
      pfStack_64 = (float *)(float)(longlong)(int)(char)*(byte *)((int)pfVar11 + uVar12 * 3);
      if ((iVar10 != 4) &&
         (pfStack_60 = (float *)(float)(longlong)(int)(char)*(byte *)(pfVar11 + uVar12), iVar10 == 6
         )) {
        fStack_5c = (float)(longlong)(int)(char)*(byte *)((int)pfVar15 + uVar12);
      }
    }
  }
code_r0x0c16326a:
  pfVar11 = (float *)(uVar12 * iVar10 + (int)pfVar11);
  uVar1 = (*pcVar6)(iVar8,uVar1,&fStack_70);
  goto joined_r0x0c16316c;
code_r0x0c163292:
  pfVar11 = (float *)((int)pfVar11 + uVar12);
  uVar1 = (*pcVar6)(iVar8,uVar1,&fStack_70,0);
  if (unaff_r9 <= pfVar11) {
    return uVar1;
  }
  goto code_r0x0c163170;
}


