// FUN_0c15c5a8 @ 0xc15c5a8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c15c5a8(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r1;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar14;
  int unaff_r6;
  float *pfVar15;
  undefined8 *puVar16;
  undefined1 *unaff_r7;
  undefined1 *puVar17;
  undefined *in_lr;
  float extraout_s0;
  float extraout_s1;
  undefined8 uVar18;
  float fVar19;
  float extraout_s2;
  float extraout_s2_00;
  float fVar20;
  float extraout_s3;
  float extraout_s3_00;
  float fVar21;
  float extraout_s4;
  float fVar22;
  float extraout_s5;
  float fVar23;
  undefined8 unaff_d8;
  float fVar24;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  
  iVar1 = func_0x0c195dac();
  piVar2 = (int *)func_0x0c195b5c(param_1);
  if (iVar1 == 0x26) {
    iVar1 = FUN_0c161440(1);
    *piVar2 = iVar1;
    if (piVar2[8] < 1) {
      return;
    }
    iVar3 = FUN_0c163130(1);
    iStack_18 = piVar2[8] + piVar2[9];
    uVar8 = iStack_18 * iVar3 + iVar3;
    uVar4 = *(uint *)(iVar1 + 0x7c);
    uVar10 = uVar8 + 0x58 + *(int *)(iVar1 + 0x28);
    if (uVar4 < uVar10) {
      if (uVar8 < 0x80) {
        uVar8 = 0x80;
      }
      do {
        uVar9 = uVar4;
        if ((uVar4 == 0) && (uVar4 = uVar8, uVar9 = uVar8, uVar10 <= uVar8)) break;
        uVar4 = uVar9 * 3 >> 1;
      } while (uVar9 * 3 >> 1 < uVar10);
      *(uint *)(iVar1 + 0x7c) = uVar4;
      iVar3 = FUN_0c17a2c4();
      iVar14 = (iVar3 + 0x3fU & 0xffffffc0) + 8;
      if (*(int *)(iVar1 + 0x2c) != 0) {
        FUN_0c17a1e8(iVar14,*(int *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x28));
      }
      if (*(int *)(iVar1 + 0x78) != 0) {
        FUN_0c17a334();
      }
      *(int *)(iVar1 + 0x2c) = iVar14;
      *(int *)(iVar1 + 0x78) = iVar3;
    }
    return;
  }
  if (iVar1 == 0x27) {
    iVar1 = *piVar2;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      if (*(int *)(iVar1 + 0x78) == 0) {
        FUN_0c17a334(*(int *)(iVar1 + 0x2c));
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        iVar3 = FUN_0c165cd0();
      }
      else {
        FUN_0c17a334();
        *(undefined4 *)(iVar1 + 0x78) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        iVar3 = FUN_0c165cd0();
      }
      if (iVar3 != 0) {
        iStack_18 = 0x2cbdcb5c;
        FUN_0c175ce8(4,0x2cbdca70,0x71,0x2cd81cb8);
      }
      iVar3 = func_0x0c195f84(iVar1);
      if (iVar3 != 0) {
        iStack_18 = 0x2cbdcb90;
        iStack_14 = iVar3;
        FUN_0c175ce8(3,0x2cbdca70,0x71,0x2cd81cb8);
        FUN_0c164264(iVar3);
      }
    }
    if ((iVar1 != 0x20101378) && (iVar1 != 0)) {
      FUN_0ca57f88();
      return;
    }
    return;
  }
  if (iVar1 != 0x22) {
    uStack_20 = 0x2cbdb884;
    uStack_1c = iVar1;
    FUN_0c175ce8(2,0x2cbdb824,0x253,0x2cd81870);
    return;
  }
  uStack_1c = (uint)*(byte *)(piVar2 + 1);
  iVar1 = *piVar2;
  switch(uStack_1c) {
  case 0:
  case 5:
    iStack_14 = iVar1;
    FUN_0c162230();
    iVar1 = *(int *)(iStack_14 + 0x28);
    if (iVar1 == 0) {
      return;
    }
    unaff_r7 = auStack_30;
    if ((*(uint *)(iStack_14 + 0x24) & 1) == 0) {
      *(uint *)(iStack_14 + 0x24) = *(uint *)(iStack_14 + 0x24) | 1;
      puVar5 = (uint *)(*(int *)(iStack_14 + 0x78) + 0x3fU & 0xffffffc0);
      *(uint **)(iStack_14 + 0x18) = puVar5;
      *(undefined1 *)(iStack_14 + 0x30) = 0;
      *(uint **)(iStack_14 + 0x1c) = puVar5;
      *puVar5 = iVar1 + 7U >> 3 | 0x40000000;
      uStack_40 = iVar1 + 0x17U & 0xfffffff8;
      *(undefined4 *)(*(int *)(iStack_14 + 0x18) + 4) = 0;
      *(undefined4 *)(*(int *)(iStack_14 + 0x18) + uStack_40 + -8) = 0x70000000;
      *(undefined4 *)(*(int *)(iStack_14 + 0x18) + uStack_40 + -4) = 0;
      *(uint *)(iStack_14 + 0x20) = uStack_40;
      uStack_3c = *(undefined4 *)(iStack_14 + 0x18);
      uStack_38 = uStack_40;
      FUN_0c146714(auStack_2c,uStack_40,1);
      FUN_0c1466e0(auStack_2c,0);
      return;
    }
    puVar11 = (undefined4 *)0x135;
    uStack_40 = 0x2cbda4e4;
    uStack_3c = 0x2cbdcc38;
    FUN_0c175ce8(3,0x2cbdca70,0x135,0x2cd81c6c);
    in_lr = &UNK_0c1617f1;
    iVar1 = FUN_0c173b98();
    unaff_r4 = *puVar11;
    unaff_r5 = puVar11[1];
    unaff_r6 = puVar11[2];
    register0x00000054 = (BADSPACEBASE *)&uStack_40;
    fVar19 = extraout_s0;
    fVar20 = extraout_s1;
    break;
  case 1:
    fVar19 = (float)(longlong)piVar2[2];
    fVar20 = (float)(longlong)-piVar2[3];
    break;
  case 2:
    uVar18 = CONCAT44((float)(longlong)-piVar2[3],(float)(longlong)piVar2[2]);
    goto FUN_0c1619cc;
  case 3:
    fVar21 = (float)(longlong)piVar2[2];
    fVar22 = (float)(longlong)-piVar2[3];
    fVar20 = (float)(longlong)-piVar2[7];
    fVar19 = (float)(longlong)piVar2[6];
    uVar18 = CONCAT44((float)(longlong)-piVar2[5],(float)(longlong)piVar2[4]);
    goto FUN_0c161e18;
  case 4:
    fVar20 = (float)(longlong)-piVar2[3];
    fVar19 = (float)(longlong)piVar2[2];
    uVar18 = CONCAT44((float)(longlong)-piVar2[5],(float)(longlong)piVar2[4]);
    puVar17 = (undefined1 *)register0x00000054;
    goto FUN_0c161b98;
  default:
    uStack_20 = 0x2cbdb86c;
    FUN_0c175ce8(3,0x2cbdb824,0x232,0x2cd81858);
    uStack_20 = 0x2cbda4e4;
    uStack_1c = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdb824,0x233,0x2cd81858);
    FUN_0c173b98();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(undefined **)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  iVar3 = *(int *)(iVar1 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 3 + iVar3 + 0x58;
  uVar4 = *(uint *)(iVar1 + 0x7c);
  unaff_d8 = CONCAT44(fVar19,fVar20);
  uVar10 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 3;
  if (uVar4 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar9 = uVar10 * 3 >> 1;
    do {
      uVar7 = uVar4;
      if ((uVar4 == 0) &&
         ((uVar4 = uVar10, uVar8 <= uVar10 || (uVar7 = uVar9, uVar4 = uVar9, uVar8 <= uVar9))))
      break;
      uVar4 = uVar7 * 3 >> 1;
    } while (uVar7 * 3 >> 1 < uVar8);
    *(uint *)(iVar1 + 0x7c) = uVar4;
    iVar6 = FUN_0c17a2c4();
    iVar14 = (iVar6 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar14,*(int *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x28));
    }
    if (*(int *)(iVar1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar3 = *(int *)(iVar1 + 0x28);
    *(int *)(iVar1 + 0x2c) = iVar14;
    *(int *)(iVar1 + 0x78) = iVar6;
  }
  else {
    iVar14 = *(int *)(iVar1 + 0x2c);
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  if (uVar4 == 1) {
    *(undefined2 *)(iVar14 + iVar3) = 2;
    iVar3 = *(int *)(iVar1 + 0x28) + 2;
LAB_0c16189c:
    *(int *)(iVar1 + 0x28) = iVar3;
    if (*(char *)(iVar1 + 0x81) != '\0') {
      unaff_d8 = CONCAT44(fVar20 * *(float *)(iVar1 + 0x4c) + fVar19 * *(float *)(iVar1 + 0x48) +
                          *(float *)(iVar1 + 0x50),
                          fVar20 * *(float *)(iVar1 + 0x58) + fVar19 * *(float *)(iVar1 + 0x54) +
                          *(float *)(iVar1 + 0x5c));
    }
    iVar14 = *(int *)(iVar1 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar1 + 0x11);
    pfVar15 = (float *)(iVar14 + iVar3);
    fVar19 = (float)unaff_d8;
    fVar20 = (float)((ulonglong)unaff_d8 >> 0x20);
    switch(uVar8) {
    case 0:
      *(char *)(iVar14 + iVar3) = (char)(int)fVar20;
      *(char *)((int)pfVar15 + 1) = (char)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar14 + iVar3) = (short)(int)fVar20;
      *(short *)((int)pfVar15 + 2) = (short)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar14 + iVar3) = (int)fVar20;
      pfVar15[1] = (float)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
      return;
    case 3:
      *pfVar15 = fVar20;
      pfVar15[1] = fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar4 < 2) {
      *(undefined1 *)(iVar14 + iVar3) = 2;
      iVar3 = *(int *)(iVar1 + 0x28) + 1;
      goto LAB_0c16189c;
    }
    if (uVar4 - 2 < 2) {
      *(undefined4 *)(iVar14 + iVar3) = 2;
      iVar3 = *(int *)(iVar1 + 0x28) + 4;
      goto LAB_0c16189c;
    }
    uVar8 = 0x2cbbcec4;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0x28) = uVar4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
    FUN_0c173b98();
  }
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2cbbcec4;
  *(uint *)((int)register0x00000054 + -0x28) = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
  in_lr = (undefined *)0xc1619b9;
  uVar18 = FUN_0c173b98();
  puVar11 = (undefined4 *)*piRam2cbbcec4;
  unaff_r7 = (undefined1 *)piRam2cbbcec4[3];
  unaff_r4 = *puVar11;
  unaff_r5 = puVar11[1];
  iVar1 = puVar11[2];
  unaff_r6 = iVar1;
  register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x30);
FUN_0c1619cc:
  fVar20 = (float)((ulonglong)uVar18 >> 0x20);
  fVar19 = (float)uVar18;
  *(undefined **)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d8;
  iVar3 = *(int *)(iVar1 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 3 + iVar3 + 0x58;
  uVar4 = *(uint *)(iVar1 + 0x7c);
  unaff_d8 = CONCAT44(fVar19,fVar20);
  uVar10 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 3;
  if (uVar4 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar9 = uVar10 * 3 >> 1;
    do {
      uVar7 = uVar4;
      if ((uVar4 == 0) &&
         ((uVar4 = uVar10, uVar8 <= uVar10 || (uVar7 = uVar9, uVar4 = uVar9, uVar8 <= uVar9))))
      break;
      uVar4 = uVar7 * 3 >> 1;
    } while (uVar7 * 3 >> 1 < uVar8);
    *(uint *)(iVar1 + 0x7c) = uVar4;
    iVar6 = FUN_0c17a2c4();
    iVar14 = (iVar6 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar14,*(int *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x28));
    }
    if (*(int *)(iVar1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar3 = *(int *)(iVar1 + 0x28);
    *(int *)(iVar1 + 0x2c) = iVar14;
    *(int *)(iVar1 + 0x78) = iVar6;
  }
  else {
    iVar14 = *(int *)(iVar1 + 0x2c);
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  if (uVar4 == 1) {
    *(undefined2 *)(iVar14 + iVar3) = 4;
    iVar3 = *(int *)(iVar1 + 0x28) + 2;
LAB_0c161a68:
    *(int *)(iVar1 + 0x28) = iVar3;
    if (*(char *)(iVar1 + 0x81) != '\0') {
      unaff_d8 = CONCAT44(fVar20 * *(float *)(iVar1 + 0x4c) + fVar19 * *(float *)(iVar1 + 0x48) +
                          *(float *)(iVar1 + 0x50),
                          fVar20 * *(float *)(iVar1 + 0x58) + fVar19 * *(float *)(iVar1 + 0x54) +
                          *(float *)(iVar1 + 0x5c));
    }
    iVar14 = *(int *)(iVar1 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar1 + 0x11);
    pfVar15 = (float *)(iVar14 + iVar3);
    fVar19 = (float)unaff_d8;
    fVar20 = (float)((ulonglong)unaff_d8 >> 0x20);
    switch(uVar8) {
    case 0:
      *(char *)(iVar14 + iVar3) = (char)(int)fVar20;
      *(char *)((int)pfVar15 + 1) = (char)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar14 + iVar3) = (short)(int)fVar20;
      *(short *)((int)pfVar15 + 2) = (short)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar14 + iVar3) = (int)fVar20;
      pfVar15[1] = (float)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
      return;
    case 3:
      *pfVar15 = fVar20;
      pfVar15[1] = fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar4 < 2) {
      *(undefined1 *)(iVar14 + iVar3) = 4;
      iVar3 = *(int *)(iVar1 + 0x28) + 1;
      goto LAB_0c161a68;
    }
    if (uVar4 - 2 < 2) {
      *(undefined4 *)(iVar14 + iVar3) = 4;
      iVar3 = *(int *)(iVar1 + 0x28) + 4;
      goto LAB_0c161a68;
    }
    uVar8 = 0x2cbbcec4;
    *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0x28) = uVar4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
    FUN_0c173b98();
  }
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0x2cbdcab4;
  *(undefined4 *)((int)register0x00000054 + -0x2c) = 0x2cbbcec4;
  *(uint *)((int)register0x00000054 + -0x28) = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
  in_lr = (undefined *)0xc161b85;
  uVar18 = FUN_0c173b98();
  puVar11 = (undefined4 *)*piRam2cbbcec4;
  unaff_r7 = (undefined1 *)piRam2cbbcec4[3];
  unaff_r4 = *puVar11;
  unaff_r5 = puVar11[1];
  iVar1 = puVar11[2];
  unaff_r6 = iVar1;
  puVar17 = (undefined1 *)((int)register0x00000054 + -0x30);
  fVar19 = extraout_s2;
  fVar20 = extraout_s3;
FUN_0c161b98:
  fVar22 = (float)((ulonglong)uVar18 >> 0x20);
  fVar21 = (float)uVar18;
  *(undefined **)(puVar17 + -4) = in_lr;
  *(undefined1 **)(puVar17 + -8) = unaff_r7;
  *(int *)(puVar17 + -0xc) = unaff_r6;
  *(undefined4 *)(puVar17 + -0x10) = unaff_r5;
  *(undefined4 *)(puVar17 + -0x14) = unaff_r4;
  *(undefined8 *)(puVar17 + -0x24) = unaff_d8;
  *(undefined8 *)(puVar17 + -0x1c) = unaff_d9;
  register0x00000054 = (BADSPACEBASE *)(puVar17 + -0x38);
  iVar3 = *(int *)(iVar1 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 5 + iVar3 + 0x58;
  uVar4 = *(uint *)(iVar1 + 0x7c);
  unaff_d9 = CONCAT44(fVar19,fVar21);
  unaff_d8 = CONCAT44(fVar20,fVar22);
  uVar10 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 5;
  if (uVar4 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar9 = uVar10 * 3 >> 1;
    do {
      uVar7 = uVar4;
      if ((uVar4 == 0) &&
         ((uVar4 = uVar10, uVar8 <= uVar10 || (uVar7 = uVar9, uVar4 = uVar9, uVar8 <= uVar9))))
      break;
      uVar4 = uVar7 * 3 >> 1;
    } while (uVar7 * 3 >> 1 < uVar8);
    *(uint *)(iVar1 + 0x7c) = uVar4;
    iVar6 = FUN_0c17a2c4();
    iVar14 = (iVar6 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar14,*(int *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x28));
    }
    if (*(int *)(iVar1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar3 = *(int *)(iVar1 + 0x28);
    *(int *)(iVar1 + 0x2c) = iVar14;
    *(int *)(iVar1 + 0x78) = iVar6;
  }
  else {
    iVar14 = *(int *)(iVar1 + 0x2c);
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  if (uVar4 == 1) {
    *(undefined2 *)(iVar14 + iVar3) = 6;
    iVar3 = *(int *)(iVar1 + 0x28) + 2;
LAB_0c161c42:
    *(int *)(iVar1 + 0x28) = iVar3;
    if (*(char *)(iVar1 + 0x81) != '\0') {
      unaff_d8 = CONCAT44(fVar20,fVar22 * *(float *)(iVar1 + 0x58) +
                                 fVar21 * *(float *)(iVar1 + 0x54) + *(float *)(iVar1 + 0x5c));
      unaff_d9 = CONCAT44(fVar19,fVar22 * *(float *)(iVar1 + 0x4c) +
                                 fVar21 * *(float *)(iVar1 + 0x48) + *(float *)(iVar1 + 0x50));
    }
    iVar14 = *(int *)(iVar1 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar1 + 0x11);
    pfVar15 = (float *)(iVar14 + iVar3);
    fVar20 = (float)unaff_d9;
    uVar13 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
    fVar19 = (float)unaff_d8;
    uVar12 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    switch(uVar8) {
    case 0:
      *(char *)(iVar14 + iVar3) = (char)(int)fVar20;
      *(char *)((int)pfVar15 + 1) = (char)(int)fVar19;
      iVar3 = *(int *)(iVar1 + 0x28) + 2;
      break;
    case 1:
      unaff_d9 = CONCAT44(uVar13,(int)fVar20);
      unaff_d8 = CONCAT44(uVar12,(int)fVar19);
      *(short *)(iVar14 + iVar3) = (short)(int)fVar20;
      *(short *)((int)pfVar15 + 2) = (short)(int)fVar19;
      iVar3 = *(int *)(iVar1 + 0x28) + 4;
      break;
    case 2:
      unaff_d9 = CONCAT44(uVar13,(int)fVar20);
      unaff_d8 = CONCAT44(uVar12,(int)fVar19);
      *(int *)(iVar14 + iVar3) = (int)fVar20;
      pfVar15[1] = (float)(int)fVar19;
      iVar3 = *(int *)(iVar1 + 0x28) + 8;
      break;
    case 3:
      *pfVar15 = fVar20;
      pfVar15[1] = fVar19;
      iVar3 = *(int *)(iVar1 + 0x28) + 8;
      break;
    default:
      goto LAB_0c161de8;
    }
    *(int *)(iVar1 + 0x28) = iVar3;
    if (*(char *)(iVar1 + 0x81) != '\0') {
      fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
      fVar20 = (float)((ulonglong)unaff_d9 >> 0x20);
      unaff_d8 = CONCAT44(fVar19 * *(float *)(iVar1 + 0x58) + fVar20 * *(float *)(iVar1 + 0x54) +
                          *(float *)(iVar1 + 0x5c),(int)unaff_d8);
      unaff_d9 = CONCAT44(fVar19 * *(float *)(iVar1 + 0x4c) + fVar20 * *(float *)(iVar1 + 0x48) +
                          *(float *)(iVar1 + 0x50),(int)unaff_d9);
    }
    iVar14 = *(int *)(iVar1 + 0x2c);
    uVar8 = (uint)*(byte *)(iVar1 + 0x11);
    pfVar15 = (float *)(iVar14 + iVar3);
    fVar20 = (float)((ulonglong)unaff_d9 >> 0x20);
    fVar19 = (float)((ulonglong)unaff_d8 >> 0x20);
    switch(uVar8) {
    case 0:
      *(char *)(iVar14 + iVar3) = (char)(int)fVar20;
      *(char *)((int)pfVar15 + 1) = (char)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 2;
      return;
    case 1:
      *(short *)(iVar14 + iVar3) = (short)(int)fVar20;
      *(short *)((int)pfVar15 + 2) = (short)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 4;
      return;
    case 2:
      *(int *)(iVar14 + iVar3) = (int)fVar20;
      pfVar15[1] = (float)(int)fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
      return;
    case 3:
      *pfVar15 = fVar20;
      pfVar15[1] = fVar19;
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
      return;
    }
  }
  else {
    if (uVar4 < 2) {
      *(undefined1 *)(iVar14 + iVar3) = 6;
      iVar3 = *(int *)(iVar1 + 0x28) + 1;
      goto LAB_0c161c42;
    }
    if (uVar4 - 2 < 2) {
      *(undefined4 *)(iVar14 + iVar3) = 6;
      iVar3 = *(int *)(iVar1 + 0x28) + 4;
      goto LAB_0c161c42;
    }
    uVar8 = 0x2cbbcec4;
    *(undefined4 *)(puVar17 + -0x38) = 0x2cbdcab4;
    *(undefined4 *)(puVar17 + -0x34) = 0x2cbbcec4;
    *(uint *)(puVar17 + -0x30) = uVar4;
    FUN_0c175ce8(3,0x2cbdca70,0x16f,0x2cd81c50);
    FUN_0c173b98();
  }
LAB_0c161de8:
  *(undefined4 *)(puVar17 + -0x38) = 0x2cbdcab4;
  *(undefined4 *)(puVar17 + -0x34) = 0x2cbbcec4;
  *(uint *)(puVar17 + -0x30) = uVar8;
  FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
  in_lr = (undefined *)0xc161e05;
  uVar18 = FUN_0c173b98();
  puVar11 = (undefined4 *)*piRam2cbbcec4;
  unaff_r7 = (undefined1 *)piRam2cbbcec4[3];
  unaff_r4 = *puVar11;
  unaff_r5 = puVar11[1];
  iVar1 = puVar11[2];
  unaff_r6 = iVar1;
  fVar19 = extraout_s2_00;
  fVar20 = extraout_s3_00;
  fVar21 = extraout_s4;
  fVar22 = extraout_s5;
FUN_0c161e18:
  fVar23 = (float)((ulonglong)uVar18 >> 0x20);
  *(undefined **)((int)register0x00000054 + -4) = in_lr;
  *(undefined1 **)((int)register0x00000054 + -8) = unaff_r7;
  *(int *)((int)register0x00000054 + -0xc) = unaff_r6;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r4;
  *(undefined8 *)((int)register0x00000054 + -0x2c) = unaff_d8;
  *(undefined8 *)((int)register0x00000054 + -0x24) = unaff_d9;
  *(undefined8 *)((int)register0x00000054 + -0x1c) = unaff_d10;
  iVar3 = *(int *)(iVar1 + 0x28);
  uVar8 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 7 + iVar3 + 0x58;
  uVar4 = *(uint *)(iVar1 + 0x7c);
  uVar10 = (short)(ushort)*(byte *)(iVar1 + 0x80) * 7;
  if (uVar4 < uVar8) {
    if (uVar10 < 0x80) {
      uVar10 = 0x80;
    }
    uVar9 = uVar10 * 3 >> 1;
    do {
      uVar7 = uVar4;
      if ((uVar4 == 0) &&
         ((uVar4 = uVar10, uVar8 <= uVar10 || (uVar7 = uVar9, uVar4 = uVar9, uVar8 <= uVar9))))
      break;
      uVar4 = uVar7 * 3 >> 1;
    } while (uVar7 * 3 >> 1 < uVar8);
    *(uint *)(iVar1 + 0x7c) = uVar4;
    iVar6 = FUN_0c17a2c4();
    iVar14 = (iVar6 + 0x3fU & 0xffffffc0) + 8;
    if (*(int *)(iVar1 + 0x2c) != 0) {
      FUN_0c17a1e8(iVar14,*(int *)(iVar1 + 0x2c),*(undefined4 *)(iVar1 + 0x28));
    }
    if (*(int *)(iVar1 + 0x78) != 0) {
      FUN_0c17a334();
    }
    iVar3 = *(int *)(iVar1 + 0x28);
    *(int *)(iVar1 + 0x2c) = iVar14;
    *(int *)(iVar1 + 0x78) = iVar6;
  }
  else {
    iVar14 = *(int *)(iVar1 + 0x2c);
  }
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  if (uVar4 == 1) {
    *(undefined2 *)(iVar14 + iVar3) = 8;
    iVar3 = *(int *)(iVar1 + 0x28) + 2;
  }
  else if (uVar4 < 2) {
    *(undefined1 *)(iVar14 + iVar3) = 8;
    iVar3 = *(int *)(iVar1 + 0x28) + 1;
  }
  else {
    if (1 < uVar4 - 2) {
      uVar12 = 0x16f;
      uVar13 = 0x2cd81c50;
      *(uint *)((int)register0x00000054 + -0x38) = uVar4;
      goto LAB_0c162106;
    }
    *(undefined4 *)(iVar14 + iVar3) = 8;
    iVar3 = *(int *)(iVar1 + 0x28) + 4;
  }
  *(int *)(iVar1 + 0x28) = iVar3;
  if (*(char *)(iVar1 + 0x81) != '\0') {
    uVar18 = CONCAT44(fVar23 * *(float *)(iVar1 + 0x58) + (float)uVar18 * *(float *)(iVar1 + 0x54) +
                      *(float *)(iVar1 + 0x5c),
                      fVar23 * *(float *)(iVar1 + 0x4c) + (float)uVar18 * *(float *)(iVar1 + 0x48) +
                      *(float *)(iVar1 + 0x50));
  }
  fVar23 = (float)((ulonglong)uVar18 >> 0x20);
  fVar24 = (float)uVar18;
  iVar14 = *(int *)(iVar1 + 0x2c);
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  puVar16 = (undefined8 *)(iVar14 + iVar3);
  switch(uVar4) {
  case 0:
    *(char *)(iVar14 + iVar3) = (char)(int)fVar24;
    *(char *)((int)puVar16 + 1) = (char)(int)fVar23;
    iVar3 = *(int *)(iVar1 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar14 + iVar3) = (short)(int)fVar24;
    *(short *)((int)puVar16 + 2) = (short)(int)fVar23;
    iVar3 = *(int *)(iVar1 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar14 + iVar3) = (int)fVar24;
    *(int *)((int)puVar16 + 4) = (int)fVar23;
    iVar3 = *(int *)(iVar1 + 0x28) + 8;
    break;
  case 3:
    *puVar16 = uVar18;
    iVar3 = *(int *)(iVar1 + 0x28) + 8;
    break;
  default:
    goto LAB_0c162114;
  }
  *(int *)(iVar1 + 0x28) = iVar3;
  if (*(char *)(iVar1 + 0x81) != '\0') {
    fVar23 = fVar20 * *(float *)(iVar1 + 0x4c);
    fVar20 = fVar20 * *(float *)(iVar1 + 0x58) + fVar19 * *(float *)(iVar1 + 0x54) +
             *(float *)(iVar1 + 0x5c);
    fVar19 = fVar23 + fVar19 * *(float *)(iVar1 + 0x48) + *(float *)(iVar1 + 0x50);
  }
  iVar14 = *(int *)(iVar1 + 0x2c);
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  pfVar15 = (float *)(iVar14 + iVar3);
  switch(uVar4) {
  case 0:
    *(char *)(iVar14 + iVar3) = (char)(int)fVar19;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar20;
    iVar3 = *(int *)(iVar1 + 0x28) + 2;
    break;
  case 1:
    *(short *)(iVar14 + iVar3) = (short)(int)fVar19;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar20;
    iVar3 = *(int *)(iVar1 + 0x28) + 4;
    break;
  case 2:
    *(int *)(iVar14 + iVar3) = (int)fVar19;
    pfVar15[1] = (float)(int)fVar20;
    iVar3 = *(int *)(iVar1 + 0x28) + 8;
    break;
  case 3:
    *pfVar15 = fVar19;
    pfVar15[1] = fVar20;
    iVar3 = *(int *)(iVar1 + 0x28) + 8;
    break;
  default:
    goto code_r0x0c162130;
  }
  *(int *)(iVar1 + 0x28) = iVar3;
  if (*(char *)(iVar1 + 0x81) != '\0') {
    fVar19 = fVar22 * *(float *)(iVar1 + 0x4c);
    fVar22 = fVar22 * *(float *)(iVar1 + 0x58) + fVar21 * *(float *)(iVar1 + 0x54) +
             *(float *)(iVar1 + 0x5c);
    fVar21 = fVar19 + fVar21 * *(float *)(iVar1 + 0x48) + *(float *)(iVar1 + 0x50);
  }
  iVar14 = *(int *)(iVar1 + 0x2c);
  uVar4 = (uint)*(byte *)(iVar1 + 0x11);
  pfVar15 = (float *)(iVar14 + iVar3);
  switch(uVar4) {
  case 0:
    *(char *)(iVar14 + iVar3) = (char)(int)fVar21;
    *(char *)((int)pfVar15 + 1) = (char)(int)fVar22;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 2;
    return;
  case 1:
    *(short *)(iVar14 + iVar3) = (short)(int)fVar21;
    *(short *)((int)pfVar15 + 2) = (short)(int)fVar22;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 4;
    return;
  case 2:
    *(int *)(iVar14 + iVar3) = (int)fVar21;
    pfVar15[1] = (float)(int)fVar22;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
    return;
  case 3:
    *pfVar15 = fVar21;
    pfVar15[1] = fVar22;
    *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 8;
    return;
  }
code_r0x0c162130:
  do {
    uVar12 = 0x196;
    uVar13 = 0x2cd81c30;
    *(uint *)((int)register0x00000054 + -0x38) = uVar4;
LAB_0c162106:
    uVar4 = 0x2cbbcec4;
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x2cbbcec4;
    FUN_0c175ce8(3,0x2cbdca70,uVar12,uVar13);
    FUN_0c173b98();
LAB_0c162114:
    *(undefined4 *)((int)register0x00000054 + -0x40) = 0x2cbdcab4;
    *(undefined4 *)((int)register0x00000054 + -0x3c) = 0x2cbbcec4;
    *(uint *)((int)register0x00000054 + -0x38) = uVar4;
    FUN_0c175ce8(3,0x2cbdca70,0x196,0x2cd81c30);
    FUN_0c173b98();
    uVar4 = extraout_r1;
  } while( true );
}


