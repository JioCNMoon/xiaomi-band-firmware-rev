// FUN_0c7710a0 @ 0xc7710a0  (thumb)

void FUN_0c7710a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint *puVar30;
  uint uVar31;
  int iVar32;
  int *piVar33;
  bool bVar34;
  uint uStack_dc;
  uint uStack_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  uint uStack_b8;
  uint uStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  uint uStack_98;
  uint *puStack_8c;
  uint *puStack_88;
  uint *puStack_84;
  uint *puStack_80;
  uint *puStack_7c;
  uint *puStack_78;
  uint *puStack_74;
  uint *puStack_70;
  uint *puStack_6c;
  uint *puStack_68;
  uint *puStack_64;
  uint *puStack_60;
  uint *puStack_5c;
  uint *puStack_58;
  uint *puStack_54;
  uint *puStack_50;
  uint uStack_34;
  
  iVar1 = iRam2013c480;
  piVar7 = param_2 + 0x20;
  if ((((param_2[0x20] == 0) && (param_2[0x27] == 0)) && (param_2[0x26] == 0)) &&
     (((param_2[0x25] == 0 && (param_2[0x24] == 0)) &&
      ((param_2[0x23] == 0 && ((param_2[0x22] == 0 && (param_2[0x21] == 0)))))))) {
    piVar7 = param_1;
    piVar8 = param_3;
    do {
      piVar6 = piVar8;
      iVar19 = piVar6[1];
      iVar1 = piVar6[2];
      iVar5 = piVar6[3];
      piVar8 = piVar6 + 4;
      *piVar7 = *piVar6;
      piVar7[1] = iVar19;
      piVar7[2] = iVar1;
      piVar7[3] = iVar5;
      piVar7 = piVar7 + 4;
    } while (piVar8 != param_3 + 0x10);
    piVar7 = param_1 + 0x10;
    do {
      iVar23 = *piVar8;
      iVar19 = piVar8[1];
      iVar1 = piVar8[2];
      iVar5 = piVar8[3];
      piVar8 = piVar8 + 4;
      *piVar7 = iVar23;
      piVar7[1] = iVar19;
      piVar7[2] = iVar1;
      piVar7[3] = iVar5;
      piVar7 = piVar7 + 4;
    } while (piVar8 != piVar6 + 0x14);
    piVar7 = param_3 + 0x20;
    param_1 = param_1 + 0x20;
    do {
      iVar23 = *piVar7;
      iVar19 = piVar7[1];
      iVar1 = piVar7[2];
      iVar5 = piVar7[3];
      piVar7 = piVar7 + 4;
      *param_1 = iVar23;
      param_1[1] = iVar19;
      param_1[2] = iVar1;
      param_1[3] = iVar5;
      param_1 = param_1 + 4;
    } while (piVar7 != param_3 + 0x30);
    return;
  }
  if (((((param_3[0x20] == 0) && (param_3[0x27] == 0)) && (param_3[0x26] == 0)) &&
      ((param_3[0x25] == 0 && (param_3[0x24] == 0)))) &&
     ((param_3[0x23] == 0 && ((param_3[0x22] == 0 && (param_3[0x21] == 0)))))) {
    piVar8 = param_1;
    piVar6 = param_2;
    do {
      piVar33 = piVar6;
      iVar19 = piVar33[1];
      iVar5 = piVar33[2];
      iVar1 = piVar33[3];
      piVar6 = piVar33 + 4;
      *piVar8 = *piVar33;
      piVar8[1] = iVar19;
      piVar8[2] = iVar5;
      piVar8[3] = iVar1;
      piVar8 = piVar8 + 4;
    } while (piVar6 != param_2 + 0x10);
    piVar8 = param_1 + 0x10;
    do {
      iVar23 = *piVar6;
      iVar19 = piVar6[1];
      iVar5 = piVar6[2];
      iVar1 = piVar6[3];
      piVar6 = piVar6 + 4;
      *piVar8 = iVar23;
      piVar8[1] = iVar19;
      piVar8[2] = iVar5;
      piVar8[3] = iVar1;
      piVar8 = piVar8 + 4;
    } while (piVar6 != piVar33 + 0x14);
    param_1 = param_1 + 0x20;
    do {
      iVar23 = *piVar7;
      iVar19 = piVar7[1];
      iVar1 = piVar7[2];
      iVar5 = piVar7[3];
      piVar7 = piVar7 + 4;
      *param_1 = iVar23;
      param_1[1] = iVar19;
      param_1[2] = iVar1;
      param_1[3] = iVar5;
      param_1 = param_1 + 4;
    } while (piVar7 != param_2 + 0x30);
    return;
  }
  piVar6 = (int *)(iRam2013c480 + 0x340);
  *(undefined4 *)(iRam2013c480 + 0x500) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x504) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x508) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x50c) = 0;
  *(undefined4 *)(iVar1 + 0x510) = 0;
  *(undefined4 *)(iVar1 + 0x514) = 0;
  *(undefined4 *)(iVar1 + 0x518) = 1;
  *(undefined4 *)(iVar1 + 0x51c) = 0xffffffff;
  *(undefined4 *)(iVar1 + 0x520) = 0;
  piVar8 = param_2;
  do {
    piVar33 = piVar8;
    iVar23 = piVar33[1];
    iVar19 = piVar33[2];
    iVar5 = piVar33[3];
    piVar8 = piVar33 + 4;
    *piVar6 = *piVar33;
    piVar6[1] = iVar23;
    piVar6[2] = iVar19;
    piVar6[3] = iVar5;
    piVar6 = piVar6 + 4;
  } while (piVar8 != param_2 + 0x10);
  piVar6 = (int *)(iVar1 + 0x380);
  do {
    iVar32 = *piVar8;
    iVar23 = piVar8[1];
    iVar19 = piVar8[2];
    iVar5 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar6 = iVar32;
    piVar6[1] = iVar23;
    piVar6[2] = iVar19;
    piVar6[3] = iVar5;
    piVar6 = piVar6 + 4;
  } while (piVar8 != piVar33 + 0x14);
  piVar6 = (int *)(iVar1 + 0x3c0);
  piVar8 = piVar6;
  do {
    iVar32 = *piVar7;
    iVar23 = piVar7[1];
    iVar19 = piVar7[2];
    iVar5 = piVar7[3];
    piVar7 = piVar7 + 4;
    *piVar8 = iVar32;
    piVar8[1] = iVar23;
    piVar8[2] = iVar19;
    piVar8[3] = iVar5;
    piVar8 = piVar8 + 4;
  } while (piVar7 != param_2 + 0x30);
  piVar8 = (int *)(iVar1 + 0x400);
  piVar7 = param_3;
  do {
    piVar33 = piVar7;
    iVar23 = piVar33[1];
    iVar19 = piVar33[2];
    iVar5 = piVar33[3];
    piVar7 = piVar33 + 4;
    *piVar8 = *piVar33;
    piVar8[1] = iVar23;
    piVar8[2] = iVar19;
    piVar8[3] = iVar5;
    piVar8 = piVar8 + 4;
  } while (piVar7 != param_3 + 0x10);
  piVar8 = (int *)(iVar1 + 0x440);
  do {
    iVar32 = *piVar7;
    iVar23 = piVar7[1];
    iVar19 = piVar7[2];
    iVar5 = piVar7[3];
    piVar7 = piVar7 + 4;
    *piVar8 = iVar32;
    piVar8[1] = iVar23;
    piVar8[2] = iVar19;
    piVar8[3] = iVar5;
    piVar8 = piVar8 + 4;
  } while (piVar7 != piVar33 + 0x14);
  if ((((param_3[0x20] != 1) || (param_3[0x27] != 0)) || (param_3[0x26] != 0)) ||
     (((param_3[0x25] != 0 || (param_3[0x24] != 0)) ||
      ((param_3[0x23] != 0 || ((param_3[0x22] != 0 || (param_3[0x21] != 0)))))))) {
    piVar7 = (int *)(iVar1 + 0x480);
    piVar8 = param_3 + 0x20;
    do {
      iVar32 = *piVar8;
      iVar23 = piVar8[1];
      iVar19 = piVar8[2];
      iVar5 = piVar8[3];
      piVar8 = piVar8 + 4;
      *piVar7 = iVar32;
      piVar7[1] = iVar23;
      piVar7[2] = iVar19;
      piVar7[3] = iVar5;
      piVar7 = piVar7 + 4;
    } while (piVar8 != param_3 + 0x30);
    FUN_0c76d498(iVar1 + 0x4c0);
    FUN_0c76cdc4(iRam2013c480 + 0x340,iRam2013c480 + 0x340,iRam2013c480 + 0x4c0);
    FUN_0c76cdc4(iRam2013c480 + 0x4c0,iRam2013c480 + 0x480);
    FUN_0c76cdc4(iRam2013c480 + 0x380,iRam2013c480 + 0x380,iRam2013c480 + 0x4c0);
    piVar6 = (int *)(iRam2013c480 + 0x3c0);
    iVar1 = iRam2013c480;
  }
  FUN_0c76d498(iVar1 + 0x4c0,piVar6);
  FUN_0c76cdc4(iRam2013c480 + 0x400,iRam2013c480 + 0x400,iRam2013c480 + 0x4c0);
  FUN_0c76cdc4(iRam2013c480 + 0x4c0,iRam2013c480 + 0x3c0);
  FUN_0c76cdc4(iRam2013c480 + 0x440,iRam2013c480 + 0x440,iRam2013c480 + 0x4c0);
  iVar1 = iRam2013c480;
  uVar9 = *(uint *)(iRam2013c480 + 0x500);
  uVar10 = *(uint *)(iRam2013c480 + 0x400);
  if (uVar9 < uVar10 || uVar9 == uVar10) {
    if (uVar9 == uVar10) {
      uVar10 = 0;
      iVar5 = 0;
    }
    else {
      uVar10 = uVar9 - uVar10;
      iVar5 = 1;
    }
  }
  else {
    uVar10 = uVar9 - uVar10;
    iVar5 = 0;
  }
  uVar2 = *(uint *)(iRam2013c480 + 0x504);
  uVar11 = *(uint *)(iRam2013c480 + 0x404);
  *(uint *)(iRam2013c480 + 0x400) = uVar10;
  if (uVar11 < uVar2) {
    uVar11 = (uVar2 - uVar11) - iVar5;
    iVar5 = 0;
  }
  else if (uVar2 == uVar11) {
    uVar11 = -iVar5;
  }
  else {
    uVar11 = (uVar2 - uVar11) - iVar5;
    iVar5 = 1;
  }
  uVar3 = *(uint *)(iVar1 + 0x508);
  uVar12 = *(uint *)(iVar1 + 0x408);
  *(uint *)(iVar1 + 0x404) = uVar11;
  if (uVar12 < uVar3) {
    uVar12 = (uVar3 - uVar12) - iVar5;
    iVar5 = 0;
  }
  else if (uVar3 == uVar12) {
    uVar12 = -iVar5;
  }
  else {
    uVar12 = (uVar3 - uVar12) - iVar5;
    iVar5 = 1;
  }
  uVar13 = *(uint *)(iVar1 + 0x50c);
  uVar4 = *(uint *)(iVar1 + 0x40c);
  *(uint *)(iVar1 + 0x408) = uVar12;
  if (uVar4 < uVar13) {
    uVar4 = (uVar13 - uVar4) - iVar5;
    iVar5 = 0;
  }
  else if (uVar13 == uVar4) {
    uVar4 = -iVar5;
  }
  else {
    uVar4 = (uVar13 - uVar4) - iVar5;
    iVar5 = 1;
  }
  uVar20 = *(uint *)(iVar1 + 0x510);
  uVar14 = *(uint *)(iVar1 + 0x410);
  *(uint *)(iVar1 + 0x40c) = uVar4;
  if (uVar14 < uVar20) {
    uVar14 = (uVar20 - uVar14) - iVar5;
    iVar5 = 0;
  }
  else if (uVar20 == uVar14) {
    uVar14 = -iVar5;
  }
  else {
    uVar14 = (uVar20 - uVar14) - iVar5;
    iVar5 = 1;
  }
  uVar15 = *(uint *)(iVar1 + 0x514);
  uVar24 = *(uint *)(iVar1 + 0x414);
  *(uint *)(iVar1 + 0x410) = uVar14;
  if (uVar24 < uVar15) {
    uVar24 = (uVar15 - uVar24) - iVar5;
    iVar5 = 0;
  }
  else if (uVar15 == uVar24) {
    uVar24 = -iVar5;
  }
  else {
    uVar24 = (uVar15 - uVar24) - iVar5;
    iVar5 = 1;
  }
  uVar21 = *(uint *)(iVar1 + 0x518);
  uVar16 = *(uint *)(iVar1 + 0x418);
  *(uint *)(iVar1 + 0x414) = uVar24;
  if (uVar21 < uVar16 || uVar21 == uVar16) {
    if (uVar21 == uVar16) {
      puStack_50 = (uint *)-iVar5;
    }
    else {
      puStack_50 = (uint *)((uVar21 - uVar16) - iVar5);
      iVar5 = 1;
    }
  }
  else {
    puStack_50 = (uint *)((uVar21 - uVar16) - iVar5);
    iVar5 = 0;
  }
  uVar16 = *(uint *)(iVar1 + 0x51c);
  *(uint **)(iVar1 + 0x418) = puStack_50;
  uVar22 = *(uint *)(iVar1 + 0x41c);
  if (uVar22 < uVar16) {
    uVar22 = (uVar16 - uVar22) - iVar5;
    iVar5 = 0;
  }
  else if (uVar16 == uVar22) {
    uVar22 = -iVar5;
  }
  else {
    uVar22 = (uVar16 - uVar22) - iVar5;
    iVar5 = 1;
  }
  uVar31 = *(uint *)(iVar1 + 0x520);
  uVar27 = *(uint *)(iVar1 + 0x420);
  *(uint *)(iVar1 + 0x41c) = uVar22;
  if ((uVar27 < uVar31) || (uVar31 != uVar27)) {
    uVar27 = (uVar31 - uVar27) - iVar5;
  }
  else {
    uVar27 = -iVar5;
  }
  uVar17 = *(uint *)(iVar1 + 0x340);
  *(uint *)(iVar1 + 0x420) = uVar27;
  uVar25 = uVar17 + uVar10;
  uVar18 = *(uint *)(iVar1 + 0x344);
  uVar28 = (uint)CARRY4(uVar17,uVar10);
  *(uint *)(iVar1 + 0x400) = uVar25;
  if (CARRY4(uVar17,uVar10)) {
    if (CARRY4(uVar18,uVar11)) {
      uVar28 = 1;
LAB_0c771578:
      puStack_54 = (uint *)(uVar18 + uVar11);
      *(uint *)(iVar1 + 0x404) = (int)puStack_54 + uVar28;
      uStack_c4 = *(uint *)(iVar1 + 0x348);
      iVar5 = uStack_c4 + uVar12;
      *(int *)(iVar1 + 0x408) = iVar5;
      if (!CARRY4(uStack_c4,uVar12)) goto LAB_0c773190;
      uVar10 = 1;
LAB_0c77159e:
      uStack_bc = *(uint *)(iVar1 + 0x34c);
      iVar19 = uStack_bc + uVar4;
      *(uint *)(iVar1 + 0x408) = uVar10 + iVar5;
      *(int *)(iVar1 + 0x40c) = iVar19;
      if (!CARRY4(uStack_bc,uVar4)) goto LAB_0c7731d0;
      uVar10 = 1;
LAB_0c7715be:
      uStack_c0 = *(uint *)(iVar1 + 0x350);
      iVar5 = uStack_c0 + uVar14;
      *(uint *)(iVar1 + 0x40c) = iVar19 + uVar10;
      *(int *)(iVar1 + 0x410) = iVar5;
      if (CARRY4(uStack_c0,uVar14)) {
        uVar10 = 1;
        goto LAB_0c7715de;
      }
    }
    else {
      uStack_c4 = *(uint *)(iVar1 + 0x348);
      iVar19 = uVar18 + uVar11 + 1;
      iVar5 = uStack_c4 + uVar12;
      *(int *)(iVar1 + 0x404) = iVar19;
      *(int *)(iVar1 + 0x408) = iVar5;
      if (CARRY4(uStack_c4,uVar12)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c77159e;
      }
      if (iVar19 != 0) goto LAB_0c77314e;
LAB_0c773190:
      uStack_bc = *(uint *)(iVar1 + 0x34c);
      iVar5 = iVar5 + 1;
      iVar19 = uStack_bc + uVar4;
      *(int *)(iVar1 + 0x408) = iVar5;
      *(int *)(iVar1 + 0x40c) = iVar19;
      if (CARRY4(uStack_bc,uVar4)) {
        uVar10 = (uint)(iVar5 == 0);
        goto LAB_0c7715be;
      }
      if (iVar5 != 0) goto LAB_0c7731b4;
LAB_0c7731d0:
      uStack_c0 = *(uint *)(iVar1 + 0x350);
      iVar19 = iVar19 + 1;
      iVar5 = uStack_c0 + uVar14;
      *(int *)(iVar1 + 0x40c) = iVar19;
      *(int *)(iVar1 + 0x410) = iVar5;
      if (CARRY4(uStack_c0,uVar14)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c7715de;
      }
      if (iVar19 != 0) goto LAB_0c7731f0;
    }
    uStack_b4 = *(uint *)(iVar1 + 0x354);
    iVar5 = iVar5 + 1;
    iVar19 = uStack_b4 + uVar24;
    *(int *)(iVar1 + 0x410) = iVar5;
    *(int *)(iVar1 + 0x414) = iVar19;
    if (CARRY4(uStack_b4,uVar24)) {
      uVar10 = (uint)(iVar5 == 0);
      goto LAB_0c7715fc;
    }
    if (iVar5 == 0) {
LAB_0c77324a:
      uStack_b8 = *(uint *)(iVar1 + 0x358);
      iVar19 = iVar19 + 1;
      iVar5 = uStack_b8 + (int)puStack_50;
      *(int *)(iVar1 + 0x414) = iVar19;
      *(int *)(iVar1 + 0x418) = iVar5;
      if (CARRY4(uStack_b8,(uint)puStack_50)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c771620;
      }
      if (iVar19 != 0) goto LAB_0c77326e;
      goto LAB_0c77328a;
    }
LAB_0c77322a:
    uStack_b8 = *(uint *)(iVar1 + 0x358);
    iVar5 = uStack_b8 + (int)puStack_50;
    *(int *)(iVar1 + 0x418) = iVar5;
    if (CARRY4(uStack_b8,(uint)puStack_50)) {
      uVar10 = 0;
      goto LAB_0c771620;
    }
LAB_0c77326e:
    uStack_a8 = *(uint *)(iVar1 + 0x35c);
    iVar19 = uStack_a8 + uVar22;
    *(int *)(iVar1 + 0x41c) = iVar19;
    if (CARRY4(uStack_a8,uVar22)) {
      uVar10 = 0;
      goto LAB_0c771640;
    }
LAB_0c7732ae:
    uStack_b0 = *(uint *)(iVar1 + 0x360);
    iVar5 = uVar27 + uStack_b0;
    *(int *)(iVar1 + 0x420) = iVar5;
    if (CARRY4(uVar27,uStack_b0)) {
      uVar10 = 0;
LAB_0c771660:
      *(uint *)(iVar1 + 0x420) = uVar10 + iVar5;
    }
  }
  else {
    *(uint *)(iVar1 + 0x404) = uVar18 + uVar11;
    if (CARRY4(uVar18,uVar11)) goto LAB_0c771578;
    uVar10 = 0;
    uStack_c4 = *(uint *)(iVar1 + 0x348);
    iVar5 = uStack_c4 + uVar12;
    *(int *)(iVar1 + 0x408) = iVar5;
    if (CARRY4(uStack_c4,uVar12)) goto LAB_0c77159e;
LAB_0c77314e:
    uStack_bc = *(uint *)(iVar1 + 0x34c);
    iVar19 = uStack_bc + uVar4;
    *(int *)(iVar1 + 0x40c) = iVar19;
    if (CARRY4(uStack_bc,uVar4)) {
      uVar10 = 0;
      goto LAB_0c7715be;
    }
LAB_0c7731b4:
    uStack_c0 = *(uint *)(iVar1 + 0x350);
    iVar5 = uStack_c0 + uVar14;
    *(int *)(iVar1 + 0x410) = iVar5;
    if (CARRY4(uStack_c0,uVar14)) {
      uVar10 = 0;
LAB_0c7715de:
      uStack_b4 = *(uint *)(iVar1 + 0x354);
      iVar19 = uStack_b4 + uVar24;
      *(uint *)(iVar1 + 0x410) = uVar10 + iVar5;
      *(int *)(iVar1 + 0x414) = iVar19;
      if (!CARRY4(uStack_b4,uVar24)) goto LAB_0c77324a;
      uVar10 = 1;
    }
    else {
LAB_0c7731f0:
      uStack_b4 = *(uint *)(iVar1 + 0x354);
      iVar19 = uStack_b4 + uVar24;
      *(int *)(iVar1 + 0x414) = iVar19;
      if (!CARRY4(uStack_b4,uVar24)) goto LAB_0c77322a;
      uVar10 = 0;
    }
LAB_0c7715fc:
    uStack_b8 = *(uint *)(iVar1 + 0x358);
    iVar5 = uStack_b8 + (int)puStack_50;
    *(uint *)(iVar1 + 0x414) = iVar19 + uVar10;
    *(int *)(iVar1 + 0x418) = iVar5;
    if (CARRY4(uStack_b8,(uint)puStack_50)) {
      uVar10 = 1;
LAB_0c771620:
      *(uint *)(iVar1 + 0x418) = iVar5 + uVar10;
      uStack_a8 = *(uint *)(iVar1 + 0x35c);
      iVar19 = uStack_a8 + uVar22;
      *(int *)(iVar1 + 0x41c) = iVar19;
      if (CARRY4(uStack_a8,uVar22)) {
        uVar10 = 1;
        goto LAB_0c771640;
      }
LAB_0c773994:
      uStack_b0 = *(uint *)(iVar1 + 0x360);
      iVar19 = iVar19 + 1;
      iVar5 = uStack_b0 + uVar27;
      *(int *)(iVar1 + 0x41c) = iVar19;
      *(int *)(iVar1 + 0x420) = iVar5;
      if (CARRY4(uStack_b0,uVar27)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c771660;
      }
      if (iVar19 != 0) goto LAB_0c771666;
    }
    else {
LAB_0c77328a:
      uStack_a8 = *(uint *)(iVar1 + 0x35c);
      iVar5 = iVar5 + 1;
      iVar19 = uStack_a8 + uVar22;
      *(int *)(iVar1 + 0x418) = iVar5;
      *(int *)(iVar1 + 0x41c) = iVar19;
      if (!CARRY4(uStack_a8,uVar22)) {
        if (iVar5 != 0) goto LAB_0c7732ae;
        goto LAB_0c773994;
      }
      uVar10 = (uint)(iVar5 == 0);
LAB_0c771640:
      *(uint *)(iVar1 + 0x41c) = uVar10 + iVar19;
      uStack_b0 = *(uint *)(iVar1 + 0x360);
      iVar5 = uVar27 + uStack_b0;
      *(int *)(iVar1 + 0x420) = iVar5;
      if (CARRY4(uVar27,uStack_b0)) {
        uVar10 = 1;
        goto LAB_0c771660;
      }
    }
    *(int *)(iVar1 + 0x420) = iVar5 + 1;
  }
LAB_0c771666:
  puStack_58 = (uint *)(iVar1 + 0x35c);
  puStack_60 = (uint *)(iVar1 + 0x358);
  puStack_68 = (uint *)(iVar1 + 0x354);
  puStack_70 = (uint *)(iVar1 + 0x350);
  puStack_84 = (uint *)(iVar1 + 0x34c);
  puStack_88 = (uint *)(iVar1 + 0x348);
  puStack_50 = (uint *)(iVar1 + 0x360);
  puStack_78 = (uint *)(iVar1 + 0x344);
  uVar10 = *(uint *)(iVar1 + 0x420);
  if (uVar31 < uVar10) {
    puStack_54 = *(uint **)(iVar1 + 0x414);
    uVar11 = *(uint *)(iVar1 + 0x404);
    uVar14 = *(uint *)(iVar1 + 0x408);
    uVar22 = *(uint *)(iVar1 + 0x40c);
    uVar24 = *(uint *)(iVar1 + 0x410);
    uVar4 = *(uint *)(iVar1 + 0x418);
    uVar12 = *(uint *)(iVar1 + 0x41c);
LAB_0c773458:
    if (uVar9 < uVar25) {
LAB_0c773462:
      iVar19 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x400) = uVar25 - uVar9;
      if (uVar11 <= uVar2) goto LAB_0c771712;
LAB_0c77347c:
      *(uint *)(iVar1 + 0x404) = (uVar11 - uVar2) - iVar5;
      iVar19 = 0;
      if (uVar14 <= uVar3) goto LAB_0c77172c;
LAB_0c773490:
      *(uint *)(iVar1 + 0x408) = (uVar14 - uVar3) - iVar19;
      iVar19 = 0;
      if (uVar22 <= uVar13) goto LAB_0c77174a;
LAB_0c7734a8:
      *(uint *)(iVar1 + 0x40c) = (uVar22 - uVar13) - iVar19;
      iVar19 = 0;
      if (uVar24 <= uVar20) goto LAB_0c771768;
LAB_0c7734c0:
      *(uint *)(iVar1 + 0x410) = (uVar24 - uVar20) - iVar19;
      iVar19 = 0;
      if (puStack_54 <= uVar15) goto LAB_0c77178a;
LAB_0c7734dc:
      iVar23 = ((int)puStack_54 - uVar15) - iVar19;
      iVar5 = 0;
      iVar19 = 0;
      *(int *)(iVar1 + 0x414) = iVar23;
      if (uVar4 <= uVar21) goto LAB_0c7717a4;
LAB_0c7734f2:
      iVar23 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x418) = (uVar4 - uVar21) - iVar19;
      if (uVar12 <= uVar16) goto LAB_0c7717be;
LAB_0c773508:
      iVar5 = (uVar12 - uVar16) - iVar5;
      iVar23 = 0;
    }
    else {
      if (uVar25 == uVar9) {
LAB_0c7716fe:
        iVar19 = 0;
        iVar5 = 0;
      }
      else {
        iVar19 = uVar25 - uVar9;
        iVar5 = 1;
      }
      *(int *)(iVar1 + 0x400) = iVar19;
      iVar19 = iVar5;
      if (uVar2 < uVar11) goto LAB_0c77347c;
LAB_0c771712:
      if (uVar11 != uVar2) {
        iVar5 = (uVar11 - uVar2) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x404) = iVar5;
      if (uVar11 != uVar2) {
        iVar19 = 1;
      }
      if (uVar3 < uVar14) goto LAB_0c773490;
LAB_0c77172c:
      if (uVar14 != uVar3) {
        iVar5 = (uVar14 - uVar3) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x408) = iVar5;
      if (uVar14 != uVar3) {
        iVar19 = 1;
      }
      if (uVar13 < uVar22) goto LAB_0c7734a8;
LAB_0c77174a:
      if (uVar22 != uVar13) {
        iVar5 = (uVar22 - uVar13) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x40c) = iVar5;
      if (uVar22 != uVar13) {
        iVar19 = 1;
      }
      if (uVar20 < uVar24) goto LAB_0c7734c0;
LAB_0c771768:
      if (uVar24 != uVar20) {
        iVar5 = (uVar24 - uVar20) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x410) = iVar5;
      if (uVar24 != uVar20) {
        iVar19 = 1;
      }
      if (uVar15 < puStack_54) goto LAB_0c7734dc;
LAB_0c77178a:
      if (puStack_54 == (uint *)uVar15) {
        iVar5 = -iVar19;
      }
      else {
        iVar5 = ((int)puStack_54 - uVar15) - iVar19;
        iVar19 = 1;
      }
      *(int *)(iVar1 + 0x414) = iVar5;
      iVar5 = iVar19;
      if (uVar21 < uVar4) goto LAB_0c7734f2;
LAB_0c7717a4:
      if (uVar4 == uVar21) {
        iVar19 = -iVar5;
      }
      else {
        iVar19 = (uVar4 - uVar21) - iVar5;
        iVar5 = 1;
      }
      *(int *)(iVar1 + 0x418) = iVar19;
      iVar23 = iVar5;
      if (uVar16 < uVar12) goto LAB_0c773508;
LAB_0c7717be:
      if (uVar12 == uVar16) {
        iVar5 = -iVar23;
      }
      else {
        iVar5 = (uVar12 - uVar16) - iVar23;
        iVar23 = 1;
      }
    }
    *(int *)(iVar1 + 0x41c) = iVar5;
    if ((uVar31 < uVar10) || (uVar31 != uVar10)) {
      iVar23 = (uVar10 - uVar31) - iVar23;
    }
    else {
      iVar23 = -iVar23;
    }
    *(int *)(iVar1 + 0x420) = iVar23;
  }
  else if (uVar31 <= uVar10) {
    uVar12 = *(uint *)(iVar1 + 0x41c);
    if (uVar16 < uVar12) {
      puStack_54 = *(uint **)(iVar1 + 0x414);
      uVar11 = *(uint *)(iVar1 + 0x404);
      uVar14 = *(uint *)(iVar1 + 0x408);
      uVar22 = *(uint *)(iVar1 + 0x40c);
      uVar24 = *(uint *)(iVar1 + 0x410);
      uVar4 = *(uint *)(iVar1 + 0x418);
      goto LAB_0c773458;
    }
    if (uVar12 < uVar16) goto LAB_0c7717e0;
    uVar4 = *(uint *)(iVar1 + 0x418);
    if (uVar21 < uVar4) {
      puStack_54 = *(uint **)(iVar1 + 0x414);
      uVar11 = *(uint *)(iVar1 + 0x404);
      uVar14 = *(uint *)(iVar1 + 0x408);
      uVar22 = *(uint *)(iVar1 + 0x40c);
      uVar24 = *(uint *)(iVar1 + 0x410);
      goto LAB_0c773458;
    }
    if (uVar4 < uVar21) goto LAB_0c7717e0;
    puStack_54 = *(uint **)(iVar1 + 0x414);
    if (uVar15 < puStack_54) {
      uVar11 = *(uint *)(iVar1 + 0x404);
      uVar14 = *(uint *)(iVar1 + 0x408);
      uVar22 = *(uint *)(iVar1 + 0x40c);
      uVar24 = *(uint *)(iVar1 + 0x410);
      goto LAB_0c773458;
    }
    if (puStack_54 < uVar15) goto LAB_0c7717e0;
    uVar24 = *(uint *)(iVar1 + 0x410);
    if (uVar20 < uVar24) {
      uVar11 = *(uint *)(iVar1 + 0x404);
      uVar14 = *(uint *)(iVar1 + 0x408);
      uVar22 = *(uint *)(iVar1 + 0x40c);
      goto LAB_0c773458;
    }
    if (uVar24 < uVar20) goto LAB_0c7717e0;
    uVar22 = *(uint *)(iVar1 + 0x40c);
    if (uVar13 < uVar22) {
      uVar11 = *(uint *)(iVar1 + 0x404);
      uVar14 = *(uint *)(iVar1 + 0x408);
      goto LAB_0c773458;
    }
    if (uVar22 < uVar13) goto LAB_0c7717e0;
    uVar14 = *(uint *)(iVar1 + 0x408);
    if (uVar3 < uVar14) {
      uVar11 = *(uint *)(iVar1 + 0x404);
      goto LAB_0c773458;
    }
    if (uVar14 < uVar3) goto LAB_0c7717e0;
    uVar11 = *(uint *)(iVar1 + 0x404);
    if (uVar2 < uVar11) goto LAB_0c773458;
    if (uVar11 < uVar2) goto LAB_0c7717e0;
    if (uVar25 <= uVar9) {
      if (uVar25 < uVar9) goto LAB_0c7717e0;
      goto LAB_0c7716fe;
    }
    goto LAB_0c773462;
  }
LAB_0c7717e0:
  uVar10 = *(uint *)(iVar1 + 0x440);
  if (uVar10 < uVar9) {
    uVar10 = uVar9 - uVar10;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = 0;
    iVar5 = 0;
  }
  else {
    uVar10 = uVar9 - uVar10;
    iVar5 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x444);
  *(uint *)(iVar1 + 0x440) = uVar10;
  if (uVar11 < uVar2) {
    uVar11 = (uVar2 - uVar11) - iVar5;
    iVar5 = 0;
  }
  else if (uVar11 == uVar2) {
    uVar11 = -iVar5;
  }
  else {
    uVar11 = (uVar2 - uVar11) - iVar5;
    iVar5 = 1;
  }
  uVar12 = *(uint *)(iVar1 + 0x448);
  *(uint *)(iVar1 + 0x444) = uVar11;
  if (uVar12 < uVar3) {
    uVar12 = (uVar3 - uVar12) - iVar5;
    iVar5 = 0;
  }
  else if (uVar12 == uVar3) {
    uVar12 = -iVar5;
  }
  else {
    uVar12 = (uVar3 - uVar12) - iVar5;
    iVar5 = 1;
  }
  uVar4 = *(uint *)(iVar1 + 0x44c);
  *(uint *)(iVar1 + 0x448) = uVar12;
  if (uVar4 < uVar13) {
    uVar4 = (uVar13 - uVar4) - iVar5;
    iVar5 = 0;
  }
  else if (uVar4 == uVar13) {
    uVar4 = -iVar5;
  }
  else {
    uVar4 = (uVar13 - uVar4) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x450);
  *(uint *)(iVar1 + 0x44c) = uVar4;
  if (uVar14 < uVar20) {
    uVar14 = (uVar20 - uVar14) - iVar5;
    iVar5 = 0;
  }
  else if (uVar14 == uVar20) {
    uVar14 = -iVar5;
  }
  else {
    uVar14 = (uVar20 - uVar14) - iVar5;
    iVar5 = 1;
  }
  uVar24 = *(uint *)(iVar1 + 0x454);
  *(uint *)(iVar1 + 0x450) = uVar14;
  if (uVar24 < uVar15) {
    uVar24 = (uVar15 - uVar24) - iVar5;
    iVar5 = 0;
  }
  else if (uVar24 == uVar15) {
    uVar24 = -iVar5;
  }
  else {
    uVar24 = (uVar15 - uVar24) - iVar5;
    iVar5 = 1;
  }
  uVar22 = *(uint *)(iVar1 + 0x458);
  *(uint *)(iVar1 + 0x454) = uVar24;
  if (uVar22 < uVar21) {
    puStack_54 = (uint *)((uVar21 - uVar22) - iVar5);
    iVar5 = 0;
  }
  else if (uVar22 == uVar21) {
    puStack_54 = (uint *)-iVar5;
  }
  else {
    puStack_54 = (uint *)((uVar21 - uVar22) - iVar5);
    iVar5 = 1;
  }
  *(uint **)(iVar1 + 0x458) = puStack_54;
  uVar22 = *(uint *)(iVar1 + 0x45c);
  if (uVar22 < uVar16) {
    uVar22 = (uVar16 - uVar22) - iVar5;
    iVar5 = 0;
  }
  else if (uVar22 == uVar16) {
    uVar22 = -iVar5;
  }
  else {
    uVar22 = (uVar16 - uVar22) - iVar5;
    iVar5 = 1;
  }
  uVar27 = *(uint *)(iVar1 + 0x460);
  *(uint *)(iVar1 + 0x45c) = uVar22;
  if ((uVar27 < uVar31) || (uVar27 != uVar31)) {
    uVar27 = (uVar31 - uVar27) - iVar5;
  }
  else {
    uVar27 = -iVar5;
  }
  uVar25 = *(uint *)(iVar1 + 0x380);
  *(uint *)(iVar1 + 0x460) = uVar27;
  uVar26 = uVar25 + uVar10;
  uVar28 = *(uint *)(iVar1 + 900);
  uVar29 = (uint)CARRY4(uVar25,uVar10);
  *(uint *)(iVar1 + 0x440) = uVar26;
  if (CARRY4(uVar25,uVar10)) {
    if (CARRY4(uVar28,uVar11)) {
      uVar29 = 1;
LAB_0c77192a:
      puStack_5c = (uint *)(uVar28 + uVar11);
      *(uint *)(iVar1 + 0x444) = (int)puStack_5c + uVar29;
      uStack_d8 = *(uint *)(iVar1 + 0x388);
      iVar5 = uStack_d8 + uVar12;
      *(int *)(iVar1 + 0x448) = iVar5;
      if (!CARRY4(uStack_d8,uVar12)) goto LAB_0c772f2a;
      uVar10 = 1;
LAB_0c77194e:
      *(uint *)(iVar1 + 0x448) = iVar5 + uVar10;
      uStack_d0 = *(uint *)(iVar1 + 0x38c);
      iVar19 = uStack_d0 + uVar4;
      *(int *)(iVar1 + 0x44c) = iVar19;
      if (!CARRY4(uStack_d0,uVar4)) goto LAB_0c772f66;
      uVar10 = 1;
LAB_0c77196e:
      *(uint *)(iVar1 + 0x44c) = uVar10 + iVar19;
      uStack_d4 = *(uint *)(iVar1 + 0x390);
      iVar5 = uStack_d4 + uVar14;
      *(int *)(iVar1 + 0x450) = iVar5;
      if (CARRY4(uStack_d4,uVar14)) {
        uVar10 = 1;
        goto LAB_0c77198e;
      }
    }
    else {
      uStack_d8 = *(uint *)(iVar1 + 0x388);
      iVar19 = uVar28 + uVar11 + 1;
      iVar5 = uStack_d8 + uVar12;
      *(int *)(iVar1 + 0x444) = iVar19;
      *(int *)(iVar1 + 0x448) = iVar5;
      if (CARRY4(uStack_d8,uVar12)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c77194e;
      }
      if (iVar19 != 0) goto LAB_0c772eea;
LAB_0c772f2a:
      uStack_d0 = *(uint *)(iVar1 + 0x38c);
      iVar5 = iVar5 + 1;
      iVar19 = uStack_d0 + uVar4;
      *(int *)(iVar1 + 0x448) = iVar5;
      *(int *)(iVar1 + 0x44c) = iVar19;
      if (CARRY4(uStack_d0,uVar4)) {
        uVar10 = (uint)(iVar5 == 0);
        goto LAB_0c77196e;
      }
      if (iVar5 != 0) goto LAB_0c772f4a;
LAB_0c772f66:
      uStack_d4 = *(uint *)(iVar1 + 0x390);
      iVar19 = iVar19 + 1;
      iVar5 = uStack_d4 + uVar14;
      *(int *)(iVar1 + 0x44c) = iVar19;
      *(int *)(iVar1 + 0x450) = iVar5;
      if (CARRY4(uStack_d4,uVar14)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c77198e;
      }
      if (iVar19 != 0) goto LAB_0c772f88;
    }
    uStack_ac = *(uint *)(iVar1 + 0x394);
    iVar5 = iVar5 + 1;
    iVar19 = uStack_ac + uVar24;
    *(int *)(iVar1 + 0x450) = iVar5;
    *(int *)(iVar1 + 0x454) = iVar19;
    if (CARRY4(uStack_ac,uVar24)) {
      uVar10 = (uint)(iVar5 == 0);
      goto LAB_0c7719ac;
    }
    if (iVar5 == 0) {
LAB_0c772fe0:
      uStack_c8 = *(uint *)(iVar1 + 0x398);
      iVar19 = iVar19 + 1;
      iVar5 = uStack_c8 + (int)puStack_54;
      *(int *)(iVar1 + 0x454) = iVar19;
      *(int *)(iVar1 + 0x458) = iVar5;
      if (CARRY4(uStack_c8,(uint)puStack_54)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c7719ce;
      }
      if (iVar19 != 0) goto LAB_0c773002;
      goto LAB_0c77301e;
    }
LAB_0c772fc2:
    uStack_c8 = *(uint *)(iVar1 + 0x398);
    iVar5 = uStack_c8 + (int)puStack_54;
    *(int *)(iVar1 + 0x458) = iVar5;
    if (CARRY4(uStack_c8,(uint)puStack_54)) {
      uVar10 = 0;
      goto LAB_0c7719ce;
    }
LAB_0c773002:
    uStack_cc = *(uint *)(iVar1 + 0x39c);
    iVar19 = uStack_cc + uVar22;
    *(int *)(iVar1 + 0x45c) = iVar19;
    if (CARRY4(uStack_cc,uVar22)) {
      uVar10 = 0;
      goto LAB_0c7719ee;
    }
LAB_0c773042:
    uStack_dc = *(uint *)(iVar1 + 0x3a0);
    iVar5 = uVar27 + uStack_dc;
    *(int *)(iVar1 + 0x460) = iVar5;
    if (CARRY4(uVar27,uStack_dc)) {
      uVar10 = 0;
LAB_0c771a0e:
      *(uint *)(iVar1 + 0x460) = uVar10 + iVar5;
    }
  }
  else {
    *(uint *)(iVar1 + 0x444) = uVar28 + uVar11;
    if (CARRY4(uVar28,uVar11)) goto LAB_0c77192a;
    uVar10 = 0;
    uStack_d8 = *(uint *)(iVar1 + 0x388);
    iVar5 = uStack_d8 + uVar12;
    *(int *)(iVar1 + 0x448) = iVar5;
    if (CARRY4(uStack_d8,uVar12)) goto LAB_0c77194e;
LAB_0c772eea:
    uStack_d0 = *(uint *)(iVar1 + 0x38c);
    iVar19 = uStack_d0 + uVar4;
    *(int *)(iVar1 + 0x44c) = iVar19;
    if (CARRY4(uStack_d0,uVar4)) {
      uVar10 = 0;
      goto LAB_0c77196e;
    }
LAB_0c772f4a:
    uStack_d4 = *(uint *)(iVar1 + 0x390);
    iVar5 = uStack_d4 + uVar14;
    *(int *)(iVar1 + 0x450) = iVar5;
    if (CARRY4(uStack_d4,uVar14)) {
      uVar10 = 0;
LAB_0c77198e:
      *(uint *)(iVar1 + 0x450) = uVar10 + iVar5;
      uStack_ac = *(uint *)(iVar1 + 0x394);
      iVar19 = uStack_ac + uVar24;
      *(int *)(iVar1 + 0x454) = iVar19;
      if (!CARRY4(uStack_ac,uVar24)) goto LAB_0c772fe0;
      uVar10 = 1;
    }
    else {
LAB_0c772f88:
      uStack_ac = *(uint *)(iVar1 + 0x394);
      iVar19 = uStack_ac + uVar24;
      *(int *)(iVar1 + 0x454) = iVar19;
      if (!CARRY4(uStack_ac,uVar24)) goto LAB_0c772fc2;
      uVar10 = 0;
    }
LAB_0c7719ac:
    *(uint *)(iVar1 + 0x454) = iVar19 + uVar10;
    uStack_c8 = *(uint *)(iVar1 + 0x398);
    iVar5 = uStack_c8 + (int)puStack_54;
    *(int *)(iVar1 + 0x458) = iVar5;
    if (CARRY4(uStack_c8,(uint)puStack_54)) {
      uVar10 = 1;
LAB_0c7719ce:
      *(uint *)(iVar1 + 0x458) = uVar10 + iVar5;
      uStack_cc = *(uint *)(iVar1 + 0x39c);
      iVar19 = uStack_cc + uVar22;
      *(int *)(iVar1 + 0x45c) = iVar19;
      if (CARRY4(uStack_cc,uVar22)) {
        uVar10 = 1;
        goto LAB_0c7719ee;
      }
LAB_0c7739c2:
      uStack_dc = *(uint *)(iVar1 + 0x3a0);
      iVar19 = iVar19 + 1;
      iVar5 = uStack_dc + uVar27;
      *(int *)(iVar1 + 0x45c) = iVar19;
      *(int *)(iVar1 + 0x460) = iVar5;
      if (CARRY4(uStack_dc,uVar27)) {
        uVar10 = (uint)(iVar19 == 0);
        goto LAB_0c771a0e;
      }
      if (iVar19 != 0) goto LAB_0c771a14;
    }
    else {
LAB_0c77301e:
      uStack_cc = *(uint *)(iVar1 + 0x39c);
      iVar5 = iVar5 + 1;
      iVar19 = uStack_cc + uVar22;
      *(int *)(iVar1 + 0x458) = iVar5;
      *(int *)(iVar1 + 0x45c) = iVar19;
      if (!CARRY4(uStack_cc,uVar22)) {
        if (iVar5 != 0) goto LAB_0c773042;
        goto LAB_0c7739c2;
      }
      uVar10 = (uint)(iVar5 == 0);
LAB_0c7719ee:
      uStack_dc = *(uint *)(iVar1 + 0x3a0);
      iVar5 = uVar27 + uStack_dc;
      *(uint *)(iVar1 + 0x45c) = uVar10 + iVar19;
      *(int *)(iVar1 + 0x460) = iVar5;
      if (CARRY4(uVar27,uStack_dc)) {
        uVar10 = 1;
        goto LAB_0c771a0e;
      }
    }
    *(int *)(iVar1 + 0x460) = iVar5 + 1;
  }
LAB_0c771a14:
  puStack_5c = (uint *)(iVar1 + 0x39c);
  puStack_64 = (uint *)(iVar1 + 0x398);
  puStack_6c = (uint *)(iVar1 + 0x394);
  puStack_74 = (uint *)(iVar1 + 0x390);
  puStack_80 = (uint *)(iVar1 + 0x38c);
  puStack_8c = (uint *)(iVar1 + 0x388);
  puStack_54 = (uint *)(iVar1 + 0x3a0);
  puStack_7c = (uint *)(iVar1 + 900);
  uVar10 = *(uint *)(iVar1 + 0x460);
  if (uVar31 < uVar10) {
    uStack_98 = *(uint *)(iVar1 + 0x454);
    uVar12 = *(uint *)(iVar1 + 0x444);
    uVar14 = *(uint *)(iVar1 + 0x448);
    uVar22 = *(uint *)(iVar1 + 0x44c);
    uVar24 = *(uint *)(iVar1 + 0x450);
    uVar4 = *(uint *)(iVar1 + 0x458);
    uVar11 = *(uint *)(iVar1 + 0x45c);
LAB_0c773530:
    if (uVar9 < uVar26) {
LAB_0c77353a:
      iVar19 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x440) = uVar26 - uVar9;
      if (uVar12 <= uVar2) goto LAB_0c771abe;
LAB_0c773554:
      *(uint *)(iVar1 + 0x444) = (uVar12 - uVar2) - iVar5;
      iVar19 = 0;
      if (uVar14 <= uVar3) goto LAB_0c771ad8;
LAB_0c773568:
      *(uint *)(iVar1 + 0x448) = (uVar14 - uVar3) - iVar19;
      iVar19 = 0;
      if (uVar22 <= uVar13) goto LAB_0c771af6;
LAB_0c773580:
      *(uint *)(iVar1 + 0x44c) = (uVar22 - uVar13) - iVar19;
      iVar19 = 0;
      if (uVar24 <= uVar20) goto LAB_0c771b14;
LAB_0c773598:
      *(uint *)(iVar1 + 0x450) = (uVar24 - uVar20) - iVar19;
      iVar19 = 0;
      if (uStack_98 <= uVar15) goto LAB_0c771b34;
LAB_0c7735b2:
      iVar23 = (uStack_98 - uVar15) - iVar19;
      iVar5 = 0;
      iVar19 = 0;
      *(int *)(iVar1 + 0x454) = iVar23;
      if (uVar4 <= uVar21) goto LAB_0c771b4e;
LAB_0c7735c8:
      iVar23 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x458) = (uVar4 - uVar21) - iVar19;
      if (uVar11 <= uVar16) goto LAB_0c771b68;
LAB_0c7735de:
      iVar5 = (uVar11 - uVar16) - iVar5;
      iVar23 = 0;
    }
    else {
      if (uVar26 == uVar9) {
LAB_0c771aaa:
        iVar19 = 0;
        iVar5 = 0;
      }
      else {
        iVar19 = uVar26 - uVar9;
        iVar5 = 1;
      }
      *(int *)(iVar1 + 0x440) = iVar19;
      iVar19 = iVar5;
      if (uVar2 < uVar12) goto LAB_0c773554;
LAB_0c771abe:
      if (uVar12 != uVar2) {
        iVar5 = (uVar12 - uVar2) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x444) = iVar5;
      if (uVar12 != uVar2) {
        iVar19 = 1;
      }
      if (uVar3 < uVar14) goto LAB_0c773568;
LAB_0c771ad8:
      if (uVar14 != uVar3) {
        iVar5 = (uVar14 - uVar3) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x448) = iVar5;
      if (uVar14 != uVar3) {
        iVar19 = 1;
      }
      if (uVar13 < uVar22) goto LAB_0c773580;
LAB_0c771af6:
      if (uVar22 != uVar13) {
        iVar5 = (uVar22 - uVar13) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x44c) = iVar5;
      if (uVar22 != uVar13) {
        iVar19 = 1;
      }
      if (uVar20 < uVar24) goto LAB_0c773598;
LAB_0c771b14:
      if (uVar24 != uVar20) {
        iVar5 = (uVar24 - uVar20) - iVar19;
      }
      else {
        iVar5 = -iVar19;
      }
      *(int *)(iVar1 + 0x450) = iVar5;
      if (uVar24 != uVar20) {
        iVar19 = 1;
      }
      if (uVar15 < uStack_98) goto LAB_0c7735b2;
LAB_0c771b34:
      if (uStack_98 == uVar15) {
        iVar5 = -iVar19;
      }
      else {
        iVar5 = (uStack_98 - uVar15) - iVar19;
        iVar19 = 1;
      }
      *(int *)(iVar1 + 0x454) = iVar5;
      iVar5 = iVar19;
      if (uVar21 < uVar4) goto LAB_0c7735c8;
LAB_0c771b4e:
      if (uVar4 == uVar21) {
        iVar19 = -iVar5;
      }
      else {
        iVar19 = (uVar4 - uVar21) - iVar5;
        iVar5 = 1;
      }
      *(int *)(iVar1 + 0x458) = iVar19;
      iVar23 = iVar5;
      if (uVar16 < uVar11) goto LAB_0c7735de;
LAB_0c771b68:
      if (uVar11 == uVar16) {
        iVar5 = -iVar23;
      }
      else {
        iVar5 = (uVar11 - uVar16) - iVar23;
        iVar23 = 1;
      }
    }
    *(int *)(iVar1 + 0x45c) = iVar5;
    if ((uVar31 < uVar10) || (uVar31 != uVar10)) {
      iVar23 = (uVar10 - uVar31) - iVar23;
    }
    else {
      iVar23 = -iVar23;
    }
    *(int *)(iVar1 + 0x460) = iVar23;
  }
  else if (uVar31 <= uVar10) {
    uVar11 = *(uint *)(iVar1 + 0x45c);
    if (uVar16 < uVar11) {
      uStack_98 = *(uint *)(iVar1 + 0x454);
      uVar12 = *(uint *)(iVar1 + 0x444);
      uVar14 = *(uint *)(iVar1 + 0x448);
      uVar22 = *(uint *)(iVar1 + 0x44c);
      uVar24 = *(uint *)(iVar1 + 0x450);
      uVar4 = *(uint *)(iVar1 + 0x458);
      goto LAB_0c773530;
    }
    if (uVar11 < uVar16) goto LAB_0c771b8a;
    uVar4 = *(uint *)(iVar1 + 0x458);
    if (uVar21 < uVar4) {
      uStack_98 = *(uint *)(iVar1 + 0x454);
      uVar12 = *(uint *)(iVar1 + 0x444);
      uVar14 = *(uint *)(iVar1 + 0x448);
      uVar22 = *(uint *)(iVar1 + 0x44c);
      uVar24 = *(uint *)(iVar1 + 0x450);
      goto LAB_0c773530;
    }
    if (uVar4 < uVar21) goto LAB_0c771b8a;
    uStack_98 = *(uint *)(iVar1 + 0x454);
    if (uVar15 < uStack_98) {
      uVar12 = *(uint *)(iVar1 + 0x444);
      uVar14 = *(uint *)(iVar1 + 0x448);
      uVar22 = *(uint *)(iVar1 + 0x44c);
      uVar24 = *(uint *)(iVar1 + 0x450);
      goto LAB_0c773530;
    }
    if (uStack_98 < uVar15) goto LAB_0c771b8a;
    uVar24 = *(uint *)(iVar1 + 0x450);
    if (uVar20 < uVar24) {
      uVar12 = *(uint *)(iVar1 + 0x444);
      uVar14 = *(uint *)(iVar1 + 0x448);
      uVar22 = *(uint *)(iVar1 + 0x44c);
      goto LAB_0c773530;
    }
    if (uVar24 < uVar20) goto LAB_0c771b8a;
    uVar22 = *(uint *)(iVar1 + 0x44c);
    if (uVar13 < uVar22) {
      uVar12 = *(uint *)(iVar1 + 0x444);
      uVar14 = *(uint *)(iVar1 + 0x448);
      goto LAB_0c773530;
    }
    if (uVar22 < uVar13) goto LAB_0c771b8a;
    uVar14 = *(uint *)(iVar1 + 0x448);
    if (uVar3 < uVar14) {
      uVar12 = *(uint *)(iVar1 + 0x444);
      goto LAB_0c773530;
    }
    if (uVar14 < uVar3) goto LAB_0c771b8a;
    uVar12 = *(uint *)(iVar1 + 0x444);
    if (uVar2 < uVar12) goto LAB_0c773530;
    if (uVar12 < uVar2) goto LAB_0c771b8a;
    if (uVar26 <= uVar9) {
      if (uVar26 < uVar9) goto LAB_0c771b8a;
      goto LAB_0c771aaa;
    }
    goto LAB_0c77353a;
  }
LAB_0c771b8a:
  uVar10 = *(uint *)(iVar1 + 0x400);
  if ((((uVar10 == 0) && (*(int *)(iVar1 + 0x41c) == 0)) && (*(int *)(iVar1 + 0x418) == 0)) &&
     (((*(int *)(iVar1 + 0x414) == 0 && (*(int *)(iVar1 + 0x410) == 0)) &&
      ((*(int *)(iVar1 + 0x40c) == 0 &&
       ((*(int *)(iVar1 + 0x408) == 0 && (*(int *)(iVar1 + 0x404) == 0)))))))) {
    if ((((*(int *)(iVar1 + 0x440) == 0) && (*(int *)(iVar1 + 0x45c) == 0)) &&
        (*(int *)(iVar1 + 0x458) == 0)) &&
       (((*(int *)(iVar1 + 0x454) == 0 && (*(int *)(iVar1 + 0x450) == 0)) &&
        ((*(int *)(iVar1 + 0x44c) == 0 &&
         ((*(int *)(iVar1 + 0x448) == 0 && (*(int *)(iVar1 + 0x444) == 0)))))))) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
    *param_1 = iVar1;
    func_0x0c4c8980(param_1 + 1,0,0x3c);
    param_1[0x10] = iVar1;
    func_0x0c4c8980(param_1 + 0x11,0,0x3c);
    param_1[0x20] = 0;
    func_0x0c4c8980(param_1 + 0x21,0,0x3c);
    goto LAB_0c772c3c;
  }
  uVar27 = uVar18 << 1 | uVar17 >> 0x1f;
  uVar17 = uVar17 * 2;
  *(uint *)(iVar1 + 0x340) = uVar17;
  *puStack_78 = uVar27;
  uVar22 = uStack_c4 << 1 | uVar18 >> 0x1f;
  *puStack_88 = uVar22;
  uVar18 = uStack_bc << 1 | uStack_c4 >> 0x1f;
  uVar11 = uStack_bc >> 0x1f | uStack_c0 << 1;
  uVar14 = uStack_c0 >> 0x1f | uStack_b4 << 1;
  uVar12 = uStack_b4 >> 0x1f | uStack_b8 << 1;
  uVar4 = uStack_b8 >> 0x1f | uStack_a8 << 1;
  uVar24 = uStack_a8 >> 0x1f | uStack_b0 << 1;
  *puStack_84 = uVar18;
  *puStack_70 = uVar11;
  *puStack_68 = uVar14;
  *puStack_60 = uVar12;
  *puStack_58 = uVar4;
  *puStack_50 = uVar24;
  if (uVar31 < uVar24) {
LAB_0c77381a:
    if (uVar9 < uVar17) {
LAB_0c773824:
      iVar19 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x340) = uVar17 - uVar9;
      if (uVar27 <= uVar2) goto LAB_0c771d40;
LAB_0c77383e:
      *puStack_78 = (uVar27 - uVar2) - iVar5;
      iVar5 = 0;
      iVar19 = 0;
      if (uVar22 <= uVar3) goto LAB_0c771d66;
LAB_0c77385e:
      *puStack_88 = (uVar22 - uVar3) - iVar19;
      iVar19 = 0;
      iVar5 = 0;
      if (uVar18 <= uVar13) goto LAB_0c771d8c;
LAB_0c77387a:
      uVar22 = (uVar18 - uVar13) - iVar5;
      iVar19 = 0;
    }
    else {
      if (uVar17 == uVar9) {
LAB_0c771d2c:
        iVar19 = 0;
        iVar5 = 0;
      }
      else {
LAB_0c773a94:
        iVar5 = 1;
        iVar19 = uVar17 - uVar9;
      }
      *(int *)(iVar1 + 0x340) = iVar19;
      iVar19 = iVar5;
      if (uVar2 < uVar27) goto LAB_0c77383e;
LAB_0c771d40:
      if (uVar27 != uVar2) {
        uVar17 = (uVar27 - uVar2) - iVar19;
      }
      else {
        uVar17 = -iVar19;
      }
      *puStack_78 = uVar17;
      if (uVar27 != uVar2) {
        iVar19 = 1;
      }
      iVar5 = iVar19;
      if (uVar3 < uVar22) goto LAB_0c77385e;
LAB_0c771d66:
      if (uVar22 != uVar3) {
        uVar27 = (uVar22 - uVar3) - iVar5;
      }
      else {
        uVar27 = -iVar5;
      }
      *puStack_88 = uVar27;
      if (uVar22 != uVar3) {
        iVar5 = 1;
      }
      iVar19 = iVar5;
      if (uVar13 < uVar18) goto LAB_0c77387a;
LAB_0c771d8c:
      if (uVar18 == uVar13) {
        uVar22 = -iVar19;
      }
      else {
        uVar22 = (uVar18 - uVar13) - iVar19;
        iVar19 = 1;
      }
    }
    *puStack_84 = uVar22;
    if (uVar20 < uVar11) {
      uVar11 = (uVar11 - uVar20) - iVar19;
      iVar19 = 0;
    }
    else if (uVar11 == uVar20) {
      uVar11 = -iVar19;
    }
    else {
      uVar11 = (uVar11 - uVar20) - iVar19;
      iVar19 = 1;
    }
    *puStack_70 = uVar11;
    if (uVar15 < uVar14) {
      uVar11 = (uVar14 - uVar15) - iVar19;
      iVar19 = 0;
    }
    else if (uVar14 == uVar15) {
      uVar11 = -iVar19;
    }
    else {
      uVar11 = (uVar14 - uVar15) - iVar19;
      iVar19 = 1;
    }
    *puStack_68 = uVar11;
    if (uVar21 < uVar12) {
      *puStack_60 = (uVar12 - uVar21) - iVar19;
      iVar5 = 0;
      iVar19 = 0;
      if (uVar4 <= uVar16) goto LAB_0c771e12;
LAB_0c773cdc:
      uVar11 = (uVar4 - uVar16) - iVar19;
      iVar5 = 0;
    }
    else {
      if (uVar12 != uVar21) {
        uVar11 = (uVar12 - uVar21) - iVar19;
      }
      else {
        uVar11 = -iVar19;
      }
      *puStack_60 = uVar11;
      if (uVar12 != uVar21) {
        iVar19 = 1;
      }
      iVar5 = iVar19;
      if (uVar16 < uVar4) goto LAB_0c773cdc;
LAB_0c771e12:
      if (uVar4 == uVar16) {
        uVar11 = -iVar5;
      }
      else {
        uVar11 = (uVar4 - uVar16) - iVar5;
        iVar5 = 1;
      }
    }
    *puStack_58 = uVar11;
    if ((uVar31 < uVar24) || (uVar24 != uVar31)) {
      uVar11 = (uVar24 - uVar31) - iVar5;
    }
    else {
      uVar11 = -iVar5;
    }
    *puStack_50 = uVar11;
  }
  else if (uVar31 <= uVar24) {
    if (uVar16 < uVar4) goto LAB_0c77381a;
    if (uVar4 < uVar16) goto LAB_0c771e3e;
    if (uVar21 < uVar12) goto LAB_0c77381a;
    if (uVar12 < uVar21) goto LAB_0c771e3e;
    if (uVar15 < uVar14) goto LAB_0c77381a;
    if (uVar14 < uVar15) goto LAB_0c771e3e;
    if (uVar20 < uVar11) goto LAB_0c77381a;
    if (uVar11 < uVar20) goto LAB_0c771e3e;
    if (uVar13 < uVar18) goto LAB_0c77381a;
    if (uVar18 < uVar13) goto LAB_0c771e3e;
    if (uVar3 < uVar22) goto LAB_0c77381a;
    if (uVar22 < uVar3) goto LAB_0c771e3e;
    if (uVar2 < uVar27) {
      if (uVar9 < uVar17) {
        *(uint *)(iVar1 + 0x340) = uVar17 - uVar9;
      }
      else {
        if (uVar17 != uVar9) goto LAB_0c773a94;
        *(undefined4 *)(iVar1 + 0x340) = 0;
      }
      iVar5 = 0;
      goto LAB_0c77383e;
    }
    if (uVar27 < uVar2) goto LAB_0c771e3e;
    if (uVar17 <= uVar9) {
      if (uVar17 < uVar9) goto LAB_0c771e3e;
      goto LAB_0c771d2c;
    }
    goto LAB_0c773824;
  }
LAB_0c771e3e:
  uVar12 = *puStack_50;
  uVar11 = *(uint *)(iVar1 + 0x420);
  if (uVar11 < uVar12) {
LAB_0c772e74:
    uVar14 = *(uint *)(iVar1 + 0x404);
LAB_0c772e78:
    uVar4 = *(uint *)(iVar1 + 0x340);
    if (uVar10 < uVar4) goto LAB_0c772e84;
    if (uVar10 == uVar4) {
LAB_0c771ee4:
      iVar5 = 0;
      iVar19 = 0;
    }
    else {
      iVar5 = uVar4 - uVar10;
      iVar19 = 1;
    }
    *(int *)(iVar1 + 0x340) = iVar5;
    uVar10 = *puStack_78;
    bVar34 = uVar10 == uVar14;
    if (uVar10 <= uVar14) goto LAB_0c771ef6;
LAB_0c772e98:
    uVar10 = (uVar10 - uVar14) - iVar19;
    iVar19 = 0;
  }
  else {
    if (uVar12 < uVar11) {
LAB_0c773d84:
      uVar4 = *(uint *)(iVar1 + 0x340);
LAB_0c773d88:
      uVar14 = (uint)CARRY4(uVar4,uVar9);
      *(uint *)(iVar1 + 0x340) = uVar4 + uVar9;
      if (CARRY4(uVar4,uVar9)) {
        uVar4 = *puStack_78 + uVar2;
        if (CARRY4(*puStack_78,uVar2)) {
          uVar14 = 1;
LAB_0c774070:
          *puStack_78 = uVar14 + uVar4;
          uVar4 = *puStack_88;
          uVar24 = uVar4 + uVar3;
          *puStack_88 = uVar24;
          if (CARRY4(uVar4,uVar3)) {
            uVar4 = 1;
            goto LAB_0c774266;
          }
LAB_0c774086:
          uVar24 = uVar24 + 1;
          *puStack_88 = uVar24;
          uVar14 = *puStack_84;
          uVar4 = uVar14 + uVar13;
          *puStack_84 = uVar4;
          if (CARRY4(uVar14,uVar13)) {
            uVar14 = (uint)(uVar24 == 0);
            goto LAB_0c7740a6;
          }
          if (uVar24 == 0) goto LAB_0c774666;
LAB_0c774426:
          uVar4 = *puStack_70;
          uVar14 = uVar4 + uVar20;
          *puStack_70 = uVar14;
          if (!CARRY4(uVar4,uVar20)) goto LAB_0c77455c;
          uVar4 = 0;
        }
        else {
          uVar4 = uVar4 + 1;
          *puStack_78 = uVar4;
          uVar14 = *puStack_88;
          uVar24 = uVar14 + uVar3;
          *puStack_88 = uVar24;
          if (!CARRY4(uVar14,uVar3)) {
            if (uVar4 != 0) goto LAB_0c77405a;
            goto LAB_0c774086;
          }
          uVar4 = (uint)(uVar4 == 0);
LAB_0c774266:
          *puStack_88 = uVar4 + uVar24;
          uVar14 = *puStack_84;
          uVar4 = uVar14 + uVar13;
          *puStack_84 = uVar4;
          if (CARRY4(uVar14,uVar13)) {
            uVar14 = 1;
            goto LAB_0c7740a6;
          }
LAB_0c774666:
          uVar4 = uVar4 + 1;
          *puStack_84 = uVar4;
          uVar24 = *puStack_70;
          uVar14 = uVar24 + uVar20;
          *puStack_70 = uVar14;
          if (!CARRY4(uVar24,uVar20)) {
            if (uVar4 == 0) goto LAB_0c774494;
LAB_0c77455c:
            uVar4 = *puStack_68;
            uVar24 = uVar4 + uVar15;
            *puStack_68 = uVar24;
            if (!CARRY4(uVar4,uVar15)) goto LAB_0c7745f4;
            uVar4 = 0;
            goto LAB_0c7740d6;
          }
          uVar4 = (uint)(uVar4 == 0);
        }
LAB_0c7740be:
        *puStack_70 = uVar4 + uVar14;
        uVar4 = *puStack_68;
        uVar24 = uVar4 + uVar15;
        *puStack_68 = uVar24;
        if (CARRY4(uVar4,uVar15)) {
          uVar4 = 1;
          goto LAB_0c7740d6;
        }
LAB_0c77446e:
        uVar24 = uVar24 + 1;
        *puStack_68 = uVar24;
        uVar4 = *puStack_60;
        uVar14 = uVar4 + uVar21;
        *puStack_60 = uVar14;
        if (!CARRY4(uVar4,uVar21)) {
          if (uVar24 == 0) goto LAB_0c774440;
LAB_0c774622:
          uVar4 = *puStack_58;
          uVar24 = uVar4 + uVar16;
          *puStack_58 = uVar24;
          if (!CARRY4(uVar4,uVar16)) goto LAB_0c774654;
          uVar4 = 0;
          goto LAB_0c77410c;
        }
        uVar4 = (uint)(uVar24 == 0);
LAB_0c7740f0:
        *puStack_60 = uVar4 + uVar14;
        uVar4 = *puStack_58;
        uVar24 = uVar4 + uVar16;
        *puStack_58 = uVar24;
        if (CARRY4(uVar4,uVar16)) {
          uVar4 = 1;
          goto LAB_0c77410c;
        }
LAB_0c7746ec:
        uVar24 = uVar24 + 1;
        *puStack_58 = uVar24;
        *puStack_50 = uVar31 + uVar12;
        if (!CARRY4(uVar31,uVar12)) {
          if (uVar24 != 0) goto LAB_0c772e74;
          goto LAB_0c772e6c;
        }
        uVar4 = (uint)(uVar24 == 0);
      }
      else {
        uVar24 = *puStack_78;
        uVar4 = uVar24 + uVar2;
        *puStack_78 = uVar4;
        if (CARRY4(uVar24,uVar2)) goto LAB_0c774070;
        uVar4 = 0;
        uVar14 = *puStack_88;
        uVar24 = uVar14 + uVar3;
        *puStack_88 = uVar24;
        if (CARRY4(uVar14,uVar3)) goto LAB_0c774266;
LAB_0c77405a:
        uVar14 = *puStack_84;
        uVar4 = uVar14 + uVar13;
        *puStack_84 = uVar4;
        if (!CARRY4(uVar14,uVar13)) goto LAB_0c774426;
        uVar14 = 0;
LAB_0c7740a6:
        *puStack_84 = uVar14 + uVar4;
        uVar4 = *puStack_70;
        uVar14 = uVar4 + uVar20;
        *puStack_70 = uVar14;
        if (CARRY4(uVar4,uVar20)) {
          uVar4 = 1;
          goto LAB_0c7740be;
        }
LAB_0c774494:
        uVar14 = uVar14 + 1;
        *puStack_70 = uVar14;
        uVar4 = *puStack_68;
        uVar24 = uVar4 + uVar15;
        *puStack_68 = uVar24;
        if (!CARRY4(uVar4,uVar15)) {
          if (uVar14 == 0) goto LAB_0c77446e;
LAB_0c7745f4:
          uVar4 = *puStack_60;
          uVar14 = uVar4 + uVar21;
          *puStack_60 = uVar14;
          if (!CARRY4(uVar4,uVar21)) goto LAB_0c774622;
          uVar4 = 0;
          goto LAB_0c7740f0;
        }
        uVar4 = (uint)(uVar14 == 0);
LAB_0c7740d6:
        *puStack_68 = uVar4 + uVar24;
        uVar4 = *puStack_60;
        uVar14 = uVar4 + uVar21;
        *puStack_60 = uVar14;
        if (CARRY4(uVar4,uVar21)) {
          uVar4 = 1;
          goto LAB_0c7740f0;
        }
LAB_0c774440:
        uVar14 = uVar14 + 1;
        *puStack_60 = uVar14;
        uVar4 = *puStack_58;
        uVar24 = uVar4 + uVar16;
        *puStack_58 = uVar24;
        if (!CARRY4(uVar4,uVar16)) {
          if (uVar14 == 0) goto LAB_0c7746ec;
LAB_0c774654:
          *puStack_50 = uVar31 + uVar12;
          if (!CARRY4(uVar31,uVar12)) goto LAB_0c772e74;
          uVar4 = 0;
          goto LAB_0c774124;
        }
        uVar4 = (uint)(uVar14 == 0);
LAB_0c77410c:
        *puStack_58 = uVar4 + uVar24;
        *puStack_50 = uVar31 + uVar12;
        if (!CARRY4(uVar31,uVar12)) {
LAB_0c772e6c:
          *puStack_50 = uVar31 + uVar12 + 1;
          goto LAB_0c772e74;
        }
        uVar4 = 1;
      }
LAB_0c774124:
      *puStack_50 = uVar4 + uVar31 + uVar12;
      uVar14 = *(uint *)(iVar1 + 0x404);
      goto LAB_0c772e78;
    }
    if (*(uint *)(iVar1 + 0x41c) < *puStack_58) goto LAB_0c772e74;
    if (*puStack_58 < *(uint *)(iVar1 + 0x41c)) goto LAB_0c773d84;
    if (*(uint *)(iVar1 + 0x418) < *puStack_60) goto LAB_0c772e74;
    if (*puStack_60 < *(uint *)(iVar1 + 0x418)) goto LAB_0c773d84;
    if (*(uint *)(iVar1 + 0x414) < *puStack_68) goto LAB_0c772e74;
    if (*puStack_68 < *(uint *)(iVar1 + 0x414)) goto LAB_0c773d84;
    if (*(uint *)(iVar1 + 0x410) < *puStack_70) goto LAB_0c772e74;
    if (*puStack_70 < *(uint *)(iVar1 + 0x410)) goto LAB_0c773d84;
    if (*(uint *)(iVar1 + 0x40c) < *puStack_84) goto LAB_0c772e74;
    if (*puStack_84 < *(uint *)(iVar1 + 0x40c)) goto LAB_0c773d84;
    if (*(uint *)(iVar1 + 0x408) < *puStack_88) goto LAB_0c772e74;
    if (*puStack_88 < *(uint *)(iVar1 + 0x408)) goto LAB_0c773d84;
    uVar14 = *(uint *)(iVar1 + 0x404);
    if (uVar14 < *puStack_78) goto LAB_0c772e78;
    uVar4 = *(uint *)(iVar1 + 0x340);
    if (*puStack_78 < uVar14) goto LAB_0c773d88;
    if (uVar4 <= uVar10) {
      if (uVar4 < uVar10) goto LAB_0c773d88;
      goto LAB_0c771ee4;
    }
LAB_0c772e84:
    *(uint *)(iVar1 + 0x340) = uVar4 - uVar10;
    iVar19 = 0;
    uVar10 = *puStack_78;
    bVar34 = uVar10 == uVar14;
    if (uVar14 < uVar10) goto LAB_0c772e98;
LAB_0c771ef6:
    if (bVar34) {
      uVar10 = -iVar19;
    }
    else {
      uVar10 = (uVar10 - uVar14) - iVar19;
      iVar19 = 1;
    }
  }
  *puStack_78 = uVar10;
  uVar10 = *(uint *)(iVar1 + 0x408);
  uVar12 = *puStack_88;
  if (uVar10 < uVar12) {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 0;
  }
  else if (uVar12 == uVar10) {
    uVar10 = -iVar19;
  }
  else {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 1;
  }
  *puStack_88 = uVar10;
  uVar10 = *(uint *)(iVar1 + 0x40c);
  uVar12 = *puStack_84;
  if (uVar10 < uVar12) {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 0;
  }
  else if (uVar12 == uVar10) {
    uVar10 = -iVar19;
  }
  else {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 1;
  }
  *puStack_84 = uVar10;
  uVar10 = *(uint *)(iVar1 + 0x410);
  uVar12 = *puStack_70;
  if (uVar10 < uVar12) {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 0;
  }
  else if (uVar12 == uVar10) {
    uVar10 = -iVar19;
  }
  else {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 1;
  }
  *puStack_70 = uVar10;
  uVar10 = *(uint *)(iVar1 + 0x414);
  uVar12 = *puStack_68;
  if (uVar10 < uVar12) {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 0;
  }
  else if (uVar12 == uVar10) {
    uVar10 = -iVar19;
  }
  else {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 1;
  }
  *puStack_68 = uVar10;
  uVar10 = *(uint *)(iVar1 + 0x418);
  uVar12 = *puStack_60;
  if (uVar10 < uVar12) {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 0;
  }
  else if (uVar12 == uVar10) {
    uVar10 = -iVar19;
  }
  else {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 1;
  }
  *puStack_60 = uVar10;
  uVar10 = *(uint *)(iVar1 + 0x41c);
  uVar12 = *puStack_58;
  if (uVar10 < uVar12) {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 0;
  }
  else if (uVar12 == uVar10) {
    uVar10 = -iVar19;
  }
  else {
    uVar10 = (uVar12 - uVar10) - iVar19;
    iVar19 = 1;
  }
  *puStack_58 = uVar10;
  uVar10 = *puStack_50;
  if ((uVar11 < uVar10) || (uVar10 != uVar11)) {
    uVar10 = (uVar10 - uVar11) - iVar19;
  }
  else {
    uVar10 = -iVar19;
  }
  *puStack_50 = uVar10;
  uVar27 = uVar25 * 2;
  uVar22 = uVar28 << 1 | uVar25 >> 0x1f;
  *(uint *)(iVar1 + 0x380) = uVar27;
  *puStack_7c = uVar22;
  uVar24 = uStack_d8 << 1 | uVar28 >> 0x1f;
  uVar11 = uStack_d8 >> 0x1f | uStack_d0 << 1;
  uVar14 = uStack_d0 >> 0x1f | uStack_d4 << 1;
  uVar10 = uStack_d4 >> 0x1f | uStack_ac << 1;
  uVar12 = uStack_ac >> 0x1f | uStack_c8 << 1;
  uVar4 = uStack_c8 >> 0x1f | uStack_cc << 1;
  uVar17 = uStack_cc >> 0x1f | uStack_dc << 1;
  *puStack_8c = uVar24;
  *puStack_80 = uVar11;
  *puStack_74 = uVar14;
  *puStack_6c = uVar10;
  *puStack_64 = uVar12;
  *puStack_5c = uVar4;
  *puStack_54 = uVar17;
  if (uVar31 < uVar17) {
LAB_0c7737c6:
    if (uVar9 < uVar27) {
LAB_0c7737d0:
      iVar19 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x380) = uVar27 - uVar9;
      if (uVar22 <= uVar2) goto LAB_0c7720ec;
LAB_0c7737ea:
      *puStack_7c = (uVar22 - uVar2) - iVar5;
      iVar5 = 0;
      iVar19 = 0;
      if (uVar24 <= uVar3) goto LAB_0c772112;
LAB_0c77380a:
      uVar24 = (uVar24 - uVar3) - iVar19;
      iVar5 = 0;
    }
    else {
      if (uVar27 == uVar9) {
LAB_0c7720d8:
        iVar19 = 0;
        iVar5 = 0;
      }
      else {
LAB_0c773aa8:
        iVar5 = 1;
        iVar19 = uVar27 - uVar9;
      }
      *(int *)(iVar1 + 0x380) = iVar19;
      iVar19 = iVar5;
      if (uVar2 < uVar22) goto LAB_0c7737ea;
LAB_0c7720ec:
      if (uVar22 != uVar2) {
        uVar27 = (uVar22 - uVar2) - iVar19;
      }
      else {
        uVar27 = -iVar19;
      }
      *puStack_7c = uVar27;
      if (uVar22 != uVar2) {
        iVar19 = 1;
      }
      iVar5 = iVar19;
      if (uVar3 < uVar24) goto LAB_0c77380a;
LAB_0c772112:
      if (uVar24 == uVar3) {
        uVar24 = -iVar5;
      }
      else {
        uVar24 = (uVar24 - uVar3) - iVar5;
        iVar5 = 1;
      }
    }
    *puStack_8c = uVar24;
    if (uVar13 < uVar11) {
      uVar11 = (uVar11 - uVar13) - iVar5;
      iVar5 = 0;
    }
    else if (uVar11 == uVar13) {
      uVar11 = -iVar5;
    }
    else {
      uVar11 = (uVar11 - uVar13) - iVar5;
      iVar5 = 1;
    }
    *puStack_80 = uVar11;
    if (uVar20 < uVar14) {
      *puStack_74 = (uVar14 - uVar20) - iVar5;
      iVar19 = 0;
      iVar5 = 0;
      if (uVar10 <= uVar15) goto LAB_0c77217c;
LAB_0c773c76:
      *puStack_6c = (uVar10 - uVar15) - iVar5;
      iVar5 = 0;
      iVar19 = 0;
      if (uVar12 <= uVar21) goto LAB_0c77219e;
LAB_0c773c8e:
      *puStack_64 = (uVar12 - uVar21) - iVar19;
      iVar19 = 0;
      iVar5 = 0;
      if (uVar4 <= uVar16) goto LAB_0c7721c0;
LAB_0c773ca6:
      uVar10 = (uVar4 - uVar16) - iVar5;
      iVar19 = 0;
    }
    else {
      if (uVar14 != uVar20) {
        uVar11 = (uVar14 - uVar20) - iVar5;
      }
      else {
        uVar11 = -iVar5;
      }
      *puStack_74 = uVar11;
      if (uVar14 != uVar20) {
        iVar5 = 1;
      }
      iVar19 = iVar5;
      if (uVar15 < uVar10) goto LAB_0c773c76;
LAB_0c77217c:
      if (uVar10 != uVar15) {
        uVar11 = (uVar10 - uVar15) - iVar19;
      }
      else {
        uVar11 = -iVar19;
      }
      *puStack_6c = uVar11;
      if (uVar10 != uVar15) {
        iVar19 = 1;
      }
      iVar5 = iVar19;
      if (uVar21 < uVar12) goto LAB_0c773c8e;
LAB_0c77219e:
      if (uVar12 != uVar21) {
        uVar10 = (uVar12 - uVar21) - iVar5;
      }
      else {
        uVar10 = -iVar5;
      }
      *puStack_64 = uVar10;
      if (uVar12 != uVar21) {
        iVar5 = 1;
      }
      iVar19 = iVar5;
      if (uVar16 < uVar4) goto LAB_0c773ca6;
LAB_0c7721c0:
      if (uVar4 == uVar16) {
        uVar10 = -iVar19;
      }
      else {
        uVar10 = (uVar4 - uVar16) - iVar19;
        iVar19 = 1;
      }
    }
    *puStack_5c = uVar10;
    if ((uVar31 < uVar17) || (uVar17 != uVar31)) {
      uVar10 = (uVar17 - uVar31) - iVar19;
    }
    else {
      uVar10 = -iVar19;
    }
    *puStack_54 = uVar10;
  }
  else if (uVar31 <= uVar17) {
    if (uVar16 < uVar4) goto LAB_0c7737c6;
    if (uVar4 < uVar16) goto LAB_0c7721ec;
    if (uVar21 < uVar12) goto LAB_0c7737c6;
    if (uVar12 < uVar21) goto LAB_0c7721ec;
    if (uVar15 < uVar10) goto LAB_0c7737c6;
    if (uVar10 < uVar15) goto LAB_0c7721ec;
    if (uVar20 < uVar14) goto LAB_0c7737c6;
    if (uVar14 < uVar20) goto LAB_0c7721ec;
    if (uVar13 < uVar11) goto LAB_0c7737c6;
    if (uVar11 < uVar13) goto LAB_0c7721ec;
    if (uVar3 < uVar24) goto LAB_0c7737c6;
    if (uVar24 < uVar3) goto LAB_0c7721ec;
    if (uVar2 < uVar22) {
      if (uVar9 < uVar27) {
        *(uint *)(iVar1 + 0x380) = uVar27 - uVar9;
      }
      else {
        if (uVar27 != uVar9) goto LAB_0c773aa8;
        *(undefined4 *)(iVar1 + 0x380) = 0;
      }
      iVar5 = 0;
      goto LAB_0c7737ea;
    }
    if (uVar22 < uVar2) goto LAB_0c7721ec;
    if (uVar27 <= uVar9) {
      if (uVar27 < uVar9) goto LAB_0c7721ec;
      goto LAB_0c7720d8;
    }
    goto LAB_0c7737d0;
  }
LAB_0c7721ec:
  uVar10 = *puStack_54;
  uVar11 = *(uint *)(iVar1 + 0x460);
  if (uVar11 < uVar10) {
LAB_0c772e3c:
    uVar4 = *(uint *)(iVar1 + 0x444);
LAB_0c772e40:
    uVar12 = *(uint *)(iVar1 + 0x380);
    uVar14 = *(uint *)(iVar1 + 0x440);
    if (uVar14 < uVar12) goto LAB_0c772e4e;
    if (uVar12 == uVar14) {
LAB_0c772292:
      iVar19 = 0;
      iVar5 = 0;
    }
    else {
      iVar5 = 1;
      iVar19 = uVar12 - uVar14;
    }
    *(int *)(iVar1 + 0x380) = iVar19;
    uVar10 = *puStack_7c;
    bVar34 = uVar10 == uVar4;
    if (uVar10 <= uVar4) goto LAB_0c7722a4;
LAB_0c772e60:
    uVar10 = (uVar10 - uVar4) - iVar5;
    iVar5 = 0;
  }
  else {
    if (uVar10 < uVar11) {
LAB_0c773d3a:
      uVar12 = *(uint *)(iVar1 + 0x380);
LAB_0c773d3e:
      *(uint *)(iVar1 + 0x380) = uVar12 + uVar9;
      if (CARRY4(uVar12,uVar9)) {
        uVar12 = *puStack_7c + uVar2;
        if (CARRY4(*puStack_7c,uVar2)) {
          iVar5 = 1;
LAB_0c773f72:
          *puStack_7c = iVar5 + uVar12;
          uVar9 = *puStack_8c;
          uVar2 = uVar9 + uVar3;
          *puStack_8c = uVar2;
          if (CARRY4(uVar9,uVar3)) {
            uVar12 = 1;
            goto LAB_0c774282;
          }
LAB_0c773f88:
          uVar2 = uVar2 + 1;
          *puStack_8c = uVar2;
          uVar3 = *puStack_80;
          uVar9 = uVar3 + uVar13;
          *puStack_80 = uVar9;
          if (CARRY4(uVar3,uVar13)) {
            uVar2 = (uint)(uVar2 == 0);
            goto LAB_0c773fa8;
          }
          if (uVar2 == 0) goto LAB_0c774686;
LAB_0c774388:
          uVar9 = *puStack_74;
          uVar2 = uVar9 + uVar20;
          *puStack_74 = uVar2;
          if (!CARRY4(uVar9,uVar20)) goto LAB_0c7743c4;
          uVar9 = 0;
        }
        else {
          uVar12 = uVar12 + 1;
          *puStack_7c = uVar12;
          uVar9 = *puStack_8c;
          uVar2 = uVar9 + uVar3;
          *puStack_8c = uVar2;
          if (!CARRY4(uVar9,uVar3)) {
            if (uVar12 != 0) goto LAB_0c773f5c;
            goto LAB_0c773f88;
          }
          uVar12 = (uint)(uVar12 == 0);
LAB_0c774282:
          *puStack_8c = uVar12 + uVar2;
          uVar2 = *puStack_80;
          uVar9 = uVar2 + uVar13;
          *puStack_80 = uVar9;
          if (CARRY4(uVar2,uVar13)) {
            uVar2 = 1;
            goto LAB_0c773fa8;
          }
LAB_0c774686:
          uVar9 = uVar9 + 1;
          *puStack_80 = uVar9;
          uVar3 = *puStack_74;
          uVar2 = uVar3 + uVar20;
          *puStack_74 = uVar2;
          if (!CARRY4(uVar3,uVar20)) {
            if (uVar9 == 0) goto LAB_0c7747c2;
LAB_0c7743c4:
            uVar9 = *puStack_6c;
            uVar3 = uVar9 + uVar15;
            *puStack_6c = uVar3;
            if (!CARRY4(uVar9,uVar15)) goto LAB_0c7745be;
            uVar9 = 0;
            goto LAB_0c773fd8;
          }
          uVar9 = (uint)(uVar9 == 0);
        }
LAB_0c773fc0:
        *puStack_74 = uVar9 + uVar2;
        uVar9 = *puStack_6c;
        uVar3 = uVar9 + uVar15;
        *puStack_6c = uVar3;
        if (CARRY4(uVar9,uVar15)) {
          uVar9 = 1;
          goto LAB_0c773fd8;
        }
LAB_0c7747fc:
        uVar3 = uVar3 + 1;
        *puStack_6c = uVar3;
        uVar9 = *puStack_64;
        uVar2 = uVar9 + uVar21;
        *puStack_64 = uVar2;
        if (!CARRY4(uVar9,uVar21)) {
          if (uVar3 == 0) goto LAB_0c77470a;
LAB_0c77460e:
          uVar9 = *puStack_5c;
          uVar3 = uVar9 + uVar16;
          *puStack_5c = uVar3;
          if (!CARRY4(uVar9,uVar16)) goto LAB_0c77463c;
          uVar9 = 0;
          goto LAB_0c77400a;
        }
        uVar9 = (uint)(uVar3 == 0);
LAB_0c773ff0:
        *puStack_64 = uVar2 + uVar9;
        uVar9 = *puStack_5c;
        uVar3 = uVar9 + uVar16;
        *puStack_5c = uVar3;
        if (CARRY4(uVar9,uVar16)) {
          uVar9 = 1;
          goto LAB_0c77400a;
        }
LAB_0c77473c:
        uVar3 = uVar3 + 1;
        *puStack_5c = uVar3;
        *puStack_54 = uVar31 + uVar10;
        if (!CARRY4(uVar31,uVar10)) {
          if (uVar3 != 0) goto LAB_0c772e3c;
          goto LAB_0c772e34;
        }
        uVar9 = (uint)(uVar3 == 0);
      }
      else {
        iVar5 = 0;
        uVar9 = *puStack_7c;
        uVar12 = uVar9 + uVar2;
        *puStack_7c = uVar12;
        if (CARRY4(uVar9,uVar2)) goto LAB_0c773f72;
        uVar12 = 0;
        uVar9 = *puStack_8c;
        uVar2 = uVar9 + uVar3;
        *puStack_8c = uVar2;
        if (CARRY4(uVar9,uVar3)) goto LAB_0c774282;
LAB_0c773f5c:
        uVar2 = *puStack_80;
        uVar9 = uVar2 + uVar13;
        *puStack_80 = uVar9;
        if (!CARRY4(uVar2,uVar13)) goto LAB_0c774388;
        uVar2 = 0;
LAB_0c773fa8:
        *puStack_80 = uVar2 + uVar9;
        uVar9 = *puStack_74;
        uVar2 = uVar9 + uVar20;
        *puStack_74 = uVar2;
        if (CARRY4(uVar9,uVar20)) {
          uVar9 = 1;
          goto LAB_0c773fc0;
        }
LAB_0c7747c2:
        uVar2 = uVar2 + 1;
        *puStack_74 = uVar2;
        uVar9 = *puStack_6c;
        uVar3 = uVar9 + uVar15;
        *puStack_6c = uVar3;
        if (!CARRY4(uVar9,uVar15)) {
          if (uVar2 == 0) goto LAB_0c7747fc;
LAB_0c7745be:
          uVar9 = *puStack_64;
          uVar2 = uVar9 + uVar21;
          *puStack_64 = uVar2;
          if (!CARRY4(uVar9,uVar21)) goto LAB_0c77460e;
          uVar9 = 0;
          goto LAB_0c773ff0;
        }
        uVar9 = (uint)(uVar2 == 0);
LAB_0c773fd8:
        *puStack_6c = uVar9 + uVar3;
        uVar9 = *puStack_64;
        uVar2 = uVar9 + uVar21;
        *puStack_64 = uVar2;
        if (CARRY4(uVar9,uVar21)) {
          uVar9 = 1;
          goto LAB_0c773ff0;
        }
LAB_0c77470a:
        uVar2 = uVar2 + 1;
        *puStack_64 = uVar2;
        uVar9 = *puStack_5c;
        uVar3 = uVar9 + uVar16;
        *puStack_5c = uVar3;
        if (!CARRY4(uVar9,uVar16)) {
          if (uVar2 == 0) goto LAB_0c77473c;
LAB_0c77463c:
          *puStack_54 = uVar31 + uVar10;
          if (!CARRY4(uVar31,uVar10)) goto LAB_0c772e3c;
          uVar9 = 0;
          goto LAB_0c774022;
        }
        uVar9 = (uint)(uVar2 == 0);
LAB_0c77400a:
        *puStack_5c = uVar9 + uVar3;
        *puStack_54 = uVar31 + uVar10;
        if (!CARRY4(uVar31,uVar10)) {
LAB_0c772e34:
          *puStack_54 = uVar31 + uVar10 + 1;
          goto LAB_0c772e3c;
        }
        uVar9 = 1;
      }
LAB_0c774022:
      *puStack_54 = uVar9 + uVar31 + uVar10;
      uVar4 = *(uint *)(iVar1 + 0x444);
      goto LAB_0c772e40;
    }
    if (*(uint *)(iVar1 + 0x45c) < *puStack_5c) goto LAB_0c772e3c;
    if (*puStack_5c < *(uint *)(iVar1 + 0x45c)) goto LAB_0c773d3a;
    if (*(uint *)(iVar1 + 0x458) < *puStack_64) goto LAB_0c772e3c;
    if (*puStack_64 < *(uint *)(iVar1 + 0x458)) goto LAB_0c773d3a;
    if (*(uint *)(iVar1 + 0x454) < *puStack_6c) goto LAB_0c772e3c;
    if (*puStack_6c < *(uint *)(iVar1 + 0x454)) goto LAB_0c773d3a;
    if (*(uint *)(iVar1 + 0x450) < *puStack_74) goto LAB_0c772e3c;
    if (*puStack_74 < *(uint *)(iVar1 + 0x450)) goto LAB_0c773d3a;
    if (*(uint *)(iVar1 + 0x44c) < *puStack_80) goto LAB_0c772e3c;
    if (*puStack_80 < *(uint *)(iVar1 + 0x44c)) goto LAB_0c773d3a;
    if (*(uint *)(iVar1 + 0x448) < *puStack_8c) goto LAB_0c772e3c;
    if (*puStack_8c < *(uint *)(iVar1 + 0x448)) goto LAB_0c773d3a;
    uVar4 = *(uint *)(iVar1 + 0x444);
    if (uVar4 < *puStack_7c) goto LAB_0c772e40;
    uVar12 = *(uint *)(iVar1 + 0x380);
    if (*puStack_7c < uVar4) goto LAB_0c773d3e;
    uVar14 = *(uint *)(iVar1 + 0x440);
    if (uVar12 <= uVar14) {
      if (uVar12 < uVar14) goto LAB_0c773d3e;
      goto LAB_0c772292;
    }
LAB_0c772e4e:
    *(uint *)(iVar1 + 0x380) = uVar12 - uVar14;
    iVar5 = 0;
    uVar10 = *puStack_7c;
    bVar34 = uVar10 == uVar4;
    if (uVar4 < uVar10) goto LAB_0c772e60;
LAB_0c7722a4:
    if (bVar34) {
      uVar10 = -iVar5;
    }
    else {
      uVar10 = (uVar10 - uVar4) - iVar5;
      iVar5 = 1;
    }
  }
  *puStack_7c = uVar10;
  uVar9 = *(uint *)(iVar1 + 0x448);
  uVar10 = *puStack_8c;
  if (uVar9 < uVar10) {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = -iVar5;
  }
  else {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 1;
  }
  *puStack_8c = uVar10;
  uVar9 = *(uint *)(iVar1 + 0x44c);
  uVar10 = *puStack_80;
  if (uVar9 < uVar10) {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = -iVar5;
  }
  else {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 1;
  }
  *puStack_80 = uVar10;
  uVar9 = *(uint *)(iVar1 + 0x450);
  uVar10 = *puStack_74;
  if (uVar9 < uVar10) {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = -iVar5;
  }
  else {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 1;
  }
  *puStack_74 = uVar10;
  uVar9 = *(uint *)(iVar1 + 0x454);
  uVar10 = *puStack_6c;
  if (uVar9 < uVar10) {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = -iVar5;
  }
  else {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 1;
  }
  *puStack_6c = uVar10;
  uVar9 = *(uint *)(iVar1 + 0x458);
  uVar10 = *puStack_64;
  if (uVar9 < uVar10) {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = -iVar5;
  }
  else {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 1;
  }
  *puStack_64 = uVar10;
  uVar9 = *(uint *)(iVar1 + 0x45c);
  uVar10 = *puStack_5c;
  if (uVar9 < uVar10) {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar9) {
    uVar10 = -iVar5;
  }
  else {
    uVar10 = (uVar10 - uVar9) - iVar5;
    iVar5 = 1;
  }
  *puStack_5c = uVar10;
  uVar10 = *puStack_54;
  if ((uVar11 < uVar10) || (uVar10 != uVar11)) {
    uVar10 = (uVar10 - uVar11) - iVar5;
  }
  else {
    uVar10 = -iVar5;
  }
  *puStack_54 = uVar10;
  if ((((((param_3[0x20] != 1) || (param_3[0x27] != 0)) || (param_3[0x26] != 0)) ||
       ((param_3[0x25] != 0 || (param_3[0x24] != 0)))) || (param_3[0x23] != 0)) ||
     ((param_3[0x22] != 0 || (param_3[0x21] != 0)))) {
    FUN_0c76cdc4(iVar1 + 0x3c0,iVar1 + 0x3c0,iVar1 + 0x480);
  }
  FUN_0c76cdc4(iRam2013c480 + 0x3c0,iRam2013c480 + 0x3c0,iRam2013c480 + 0x400);
  FUN_0c76d498(iRam2013c480 + 0x4c0,iRam2013c480 + 0x400);
  FUN_0c76cdc4(iRam2013c480 + 0x400,iRam2013c480 + 0x400,iRam2013c480 + 0x4c0);
  FUN_0c76cdc4(iRam2013c480 + 0x4c0,iRam2013c480 + 0x340);
  FUN_0c76d498(iRam2013c480 + 0x340,iRam2013c480 + 0x440);
  iVar1 = iRam2013c480;
  uVar10 = *(uint *)(iRam2013c480 + 0x360);
  uVar9 = *(uint *)(iRam2013c480 + 0x4e0);
  if (uVar9 < uVar10) {
LAB_0c772e0c:
    uStack_34 = *(uint *)(iVar1 + 0x4c0);
    uVar2 = *(uint *)(iVar1 + 0x340);
    if (uStack_34 < uVar2) {
LAB_0c772e26:
      iVar19 = uVar2 - uStack_34;
      iVar5 = 0;
    }
    else if (uVar2 == uStack_34) {
      iVar19 = 0;
      iVar5 = iVar19;
    }
    else {
      iVar19 = uVar2 - uStack_34;
      iVar5 = 1;
    }
  }
  else {
    if (uVar10 < uVar9) {
LAB_0c772d1a:
      uVar2 = *(uint *)(iRam2013c480 + 0x340);
      uVar11 = *(uint *)(iRam2013c480 + 0x344);
LAB_0c772d1e:
      uVar3 = *(uint *)(iRam2013c480 + 0x500);
      uVar12 = (uint)CARRY4(uVar2,uVar3);
      *(uint *)(iRam2013c480 + 0x340) = uVar2 + uVar3;
      if (CARRY4(uVar2,uVar3)) {
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x504);
        if (!CARRY4(uVar11,*(uint *)(iVar1 + 0x504))) {
          *(int *)(iVar1 + 0x344) = iVar5 + 1;
          uVar2 = (uint)(iVar5 + 1 == 0);
          goto LAB_0c7741be;
        }
        uVar12 = 1;
        *(int *)(iVar1 + 0x344) = iVar5;
LAB_0c772d44:
        *(uint *)(iVar1 + 0x344) = iVar5 + uVar12;
        uVar2 = *(uint *)(iVar1 + 0x348);
        iVar5 = *(uint *)(iVar1 + 0x508) + uVar2;
        *(int *)(iVar1 + 0x348) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x508),uVar2)) goto LAB_0c772d62;
        uVar2 = 1;
LAB_0c7741d2:
        *(uint *)(iVar1 + 0x348) = iVar5 + uVar2;
        uVar2 = *(uint *)(iVar1 + 0x34c);
        iVar5 = *(uint *)(iVar1 + 0x50c) + uVar2;
        *(int *)(iVar1 + 0x34c) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x50c),uVar2)) {
LAB_0c7741ea:
          *(int *)(iVar1 + 0x34c) = iVar5 + 1;
          uVar2 = (uint)(iVar5 + 1 == 0);
          goto LAB_0c772d88;
        }
        uVar2 = 1;
LAB_0c7742ac:
        *(uint *)(iVar1 + 0x34c) = iVar5 + uVar2;
        uVar2 = *(uint *)(iVar1 + 0x350);
        iVar5 = uVar2 + *(uint *)(iVar1 + 0x510);
        *(int *)(iVar1 + 0x350) = iVar5;
        if (!CARRY4(uVar2,*(uint *)(iVar1 + 0x510))) goto LAB_0c774508;
        uVar2 = 1;
LAB_0c7742c8:
        *(uint *)(iVar1 + 0x350) = iVar5 + uVar2;
        uVar2 = *(uint *)(iVar1 + 0x354);
        iVar5 = uVar2 + *(uint *)(iVar1 + 0x514);
        *(int *)(iVar1 + 0x354) = iVar5;
        if (!CARRY4(uVar2,*(uint *)(iVar1 + 0x514))) {
LAB_0c774516:
          *(int *)(iVar1 + 0x354) = iVar5 + 1;
          uVar2 = (uint)(iVar5 + 1 == 0);
          goto LAB_0c772dc0;
        }
        uVar2 = 1;
LAB_0c7742e4:
        *(uint *)(iVar1 + 0x354) = iVar5 + uVar2;
        uVar2 = *(uint *)(iVar1 + 0x358);
        iVar5 = uVar2 + *(uint *)(iVar1 + 0x518);
        *(int *)(iVar1 + 0x358) = iVar5;
        if (!CARRY4(uVar2,*(uint *)(iVar1 + 0x518))) goto LAB_0c774538;
        uVar2 = 1;
LAB_0c774300:
        *(uint *)(iVar1 + 0x358) = iVar5 + uVar2;
        uVar2 = *(uint *)(iVar1 + 0x35c);
        iVar19 = uVar2 + *(uint *)(iVar1 + 0x51c);
        *(int *)(iVar1 + 0x35c) = iVar19;
        if (!CARRY4(uVar2,*(uint *)(iVar1 + 0x51c))) goto LAB_0c7743a0;
        uVar2 = 1;
LAB_0c772df2:
        *(uint *)(iVar1 + 0x35c) = iVar19 + uVar2;
        iVar5 = *(uint *)(iVar1 + 0x520) + uVar10;
        *(int *)(iVar1 + 0x360) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x520),uVar10)) goto LAB_0c774732;
        uVar10 = 1;
      }
      else {
        iVar5 = *(uint *)(iVar1 + 0x504) + uVar11;
        uVar2 = (uint)CARRY4(*(uint *)(iVar1 + 0x504),uVar11);
        *(int *)(iVar1 + 0x344) = iVar5;
        if (uVar2 != 0) goto LAB_0c772d44;
LAB_0c7741be:
        uVar11 = *(uint *)(iVar1 + 0x348);
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x508);
        *(int *)(iVar1 + 0x348) = iVar5;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x508))) goto LAB_0c7741d2;
        if (uVar2 != 0) {
LAB_0c772d62:
          *(int *)(iVar1 + 0x348) = iVar5 + 1;
          uVar2 = (uint)(iVar5 + 1 == 0);
        }
        uVar11 = *(uint *)(iVar1 + 0x34c);
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x50c);
        *(int *)(iVar1 + 0x34c) = iVar5;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x50c))) goto LAB_0c7742ac;
        if (uVar2 != 0) goto LAB_0c7741ea;
LAB_0c772d88:
        uVar11 = *(uint *)(iVar1 + 0x350);
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x510);
        *(int *)(iVar1 + 0x350) = iVar5;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x510))) goto LAB_0c7742c8;
        if (uVar2 != 0) {
LAB_0c774508:
          *(int *)(iVar1 + 0x350) = iVar5 + 1;
          uVar2 = (uint)(iVar5 + 1 == 0);
        }
        uVar11 = *(uint *)(iVar1 + 0x354);
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x514);
        *(int *)(iVar1 + 0x354) = iVar5;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x514))) goto LAB_0c7742e4;
        if (uVar2 != 0) goto LAB_0c774516;
LAB_0c772dc0:
        uVar11 = *(uint *)(iVar1 + 0x358);
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x518);
        *(int *)(iVar1 + 0x358) = iVar5;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x518))) goto LAB_0c774300;
        if (uVar2 == 0) {
          uVar2 = *(uint *)(iVar1 + 0x35c);
          iVar19 = uVar2 + *(uint *)(iVar1 + 0x51c);
          *(int *)(iVar1 + 0x35c) = iVar19;
          if (CARRY4(uVar2,*(uint *)(iVar1 + 0x51c))) {
            uVar2 = 0;
            goto LAB_0c772df2;
          }
LAB_0c774524:
          iVar5 = uVar10 + *(uint *)(iVar1 + 0x520);
          *(int *)(iVar1 + 0x360) = iVar5;
          if (!CARRY4(uVar10,*(uint *)(iVar1 + 0x520))) goto LAB_0c772e0c;
          uVar10 = 0;
          goto LAB_0c772e06;
        }
LAB_0c774538:
        iVar5 = iVar5 + 1;
        *(int *)(iVar1 + 0x358) = iVar5;
        uVar2 = *(uint *)(iVar1 + 0x35c);
        iVar19 = uVar2 + *(uint *)(iVar1 + 0x51c);
        *(int *)(iVar1 + 0x35c) = iVar19;
        if (CARRY4(uVar2,*(uint *)(iVar1 + 0x51c))) {
          uVar2 = (uint)(iVar5 == 0);
          goto LAB_0c772df2;
        }
        if (iVar5 != 0) goto LAB_0c774524;
LAB_0c7743a0:
        iVar19 = iVar19 + 1;
        *(int *)(iVar1 + 0x35c) = iVar19;
        iVar5 = *(uint *)(iVar1 + 0x520) + uVar10;
        *(int *)(iVar1 + 0x360) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x520),uVar10)) {
          if (iVar19 == 0) {
LAB_0c774732:
            *(int *)(iVar1 + 0x360) = iVar5 + 1;
          }
          goto LAB_0c772e0c;
        }
        uVar10 = (uint)(iVar19 == 0);
      }
LAB_0c772e06:
      *(uint *)(iVar1 + 0x360) = uVar10 + iVar5;
      goto LAB_0c772e0c;
    }
    if (*(uint *)(iRam2013c480 + 0x4dc) < *(uint *)(iRam2013c480 + 0x35c)) goto LAB_0c772e0c;
    if (*(uint *)(iRam2013c480 + 0x35c) < *(uint *)(iRam2013c480 + 0x4dc)) goto LAB_0c772d1a;
    if (*(uint *)(iRam2013c480 + 0x4d8) < *(uint *)(iRam2013c480 + 0x358)) goto LAB_0c772e0c;
    if (*(uint *)(iRam2013c480 + 0x358) < *(uint *)(iRam2013c480 + 0x4d8)) goto LAB_0c772d1a;
    if (*(uint *)(iRam2013c480 + 0x4d4) < *(uint *)(iRam2013c480 + 0x354)) goto LAB_0c772e0c;
    if (*(uint *)(iRam2013c480 + 0x354) < *(uint *)(iRam2013c480 + 0x4d4)) goto LAB_0c772d1a;
    if (*(uint *)(iRam2013c480 + 0x4d0) < *(uint *)(iRam2013c480 + 0x350)) goto LAB_0c772e0c;
    if (*(uint *)(iRam2013c480 + 0x350) < *(uint *)(iRam2013c480 + 0x4d0)) goto LAB_0c772d1a;
    if (*(uint *)(iRam2013c480 + 0x4cc) < *(uint *)(iRam2013c480 + 0x34c)) goto LAB_0c772e0c;
    if (*(uint *)(iRam2013c480 + 0x34c) < *(uint *)(iRam2013c480 + 0x4cc)) goto LAB_0c772d1a;
    if (*(uint *)(iRam2013c480 + 0x4c8) < *(uint *)(iRam2013c480 + 0x348)) goto LAB_0c772e0c;
    uVar11 = *(uint *)(iRam2013c480 + 0x344);
    if (*(uint *)(iRam2013c480 + 0x348) < *(uint *)(iRam2013c480 + 0x4c8)) {
      uVar2 = *(uint *)(iRam2013c480 + 0x340);
      goto LAB_0c772d1e;
    }
    if (*(uint *)(iRam2013c480 + 0x4c4) < uVar11) goto LAB_0c772e0c;
    uVar2 = *(uint *)(iRam2013c480 + 0x340);
    if (uVar11 < *(uint *)(iRam2013c480 + 0x4c4)) goto LAB_0c772d1e;
    uStack_34 = *(uint *)(iRam2013c480 + 0x4c0);
    if (uStack_34 < uVar2) goto LAB_0c772e26;
    if (uVar2 < uStack_34) goto LAB_0c772d1e;
    iVar19 = 0;
    iVar5 = 0;
  }
  puVar30 = (uint *)(iVar1 + 0x4c0);
  piVar7 = (int *)(iVar1 + 0x340);
  *piVar7 = iVar19;
  uVar2 = *(uint *)(iVar1 + 0x4c4);
  uVar10 = *(uint *)(iVar1 + 0x344);
  if (uVar2 < uVar10) {
    iVar19 = (uVar10 - uVar2) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar2) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar2) - iVar5;
    iVar5 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x4c8);
  *(int *)(iVar1 + 0x344) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x348);
  if (uVar11 < uVar10) {
    iVar19 = (uVar10 - uVar11) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar11) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar11) - iVar5;
    iVar5 = 1;
  }
  uVar3 = *(uint *)(iVar1 + 0x4cc);
  *(int *)(iVar1 + 0x348) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x34c);
  if (uVar3 < uVar10) {
    iVar19 = (uVar10 - uVar3) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar3) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar3) - iVar5;
    iVar5 = 1;
  }
  uVar12 = *(uint *)(iVar1 + 0x4d0);
  *(int *)(iVar1 + 0x34c) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x350);
  if (uVar12 < uVar10) {
    iVar19 = (uVar10 - uVar12) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar12) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar12) - iVar5;
    iVar5 = 1;
  }
  uVar4 = *(uint *)(iVar1 + 0x4d4);
  *(int *)(iVar1 + 0x350) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x354);
  if (uVar4 < uVar10) {
    iVar19 = (uVar10 - uVar4) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar4) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar4) - iVar5;
    iVar5 = 1;
  }
  uVar13 = *(uint *)(iVar1 + 0x4d8);
  *(int *)(iVar1 + 0x354) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x358);
  if (uVar13 < uVar10) {
    iVar19 = (uVar10 - uVar13) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar13) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar13) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x4dc);
  *(int *)(iVar1 + 0x358) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x35c);
  if (uVar14 < uVar10) {
    iVar19 = (uVar10 - uVar14) - iVar5;
    iVar5 = 0;
  }
  else if (uVar10 == uVar14) {
    iVar19 = -iVar5;
  }
  else {
    iVar19 = (uVar10 - uVar14) - iVar5;
    iVar5 = 1;
  }
  *(int *)(iVar1 + 0x35c) = iVar19;
  uVar10 = *(uint *)(iVar1 + 0x360);
  if ((uVar9 < uVar10) || (uVar10 != uVar9)) {
    iVar5 = (uVar10 - uVar9) - iVar5;
  }
  else {
    iVar5 = -iVar5;
  }
  *(int *)(iVar1 + 0x360) = iVar5;
  piVar8 = (int *)(iVar1 + 0x480);
  do {
    iVar32 = *piVar7;
    iVar23 = piVar7[1];
    iVar19 = piVar7[2];
    iVar5 = piVar7[3];
    piVar7 = piVar7 + 4;
    *piVar8 = iVar32;
    piVar8[1] = iVar23;
    piVar8[2] = iVar19;
    piVar8[3] = iVar5;
    piVar8 = piVar8 + 4;
  } while (piVar7 != (int *)(iVar1 + 0x380));
  uVar10 = *(uint *)(iVar1 + 0x488);
  uVar17 = *(uint *)(iVar1 + 0x480) >> 0x1f | *(uint *)(iVar1 + 0x484) << 1;
  uVar21 = *(uint *)(iVar1 + 0x484) >> 0x1f | uVar10 << 1;
  *(uint *)(iVar1 + 0x488) = uVar21;
  uVar16 = uVar10 >> 0x1f | *(uint *)(iVar1 + 0x48c) << 1;
  uVar24 = *(uint *)(iVar1 + 0x48c) >> 0x1f | *(uint *)(iVar1 + 0x490) << 1;
  uVar20 = *(uint *)(iVar1 + 0x490) >> 0x1f | *(uint *)(iVar1 + 0x494) << 1;
  uVar27 = *(uint *)(iVar1 + 0x498) << 1 | *(uint *)(iVar1 + 0x494) >> 0x1f;
  uVar22 = *(uint *)(iVar1 + 0x498) >> 0x1f | *(uint *)(iVar1 + 0x49c) << 1;
  uVar10 = *(uint *)(iVar1 + 0x49c) >> 0x1f | *(int *)(iVar1 + 0x4a0) << 1;
  uVar15 = *(uint *)(iVar1 + 0x520);
  uVar31 = *(uint *)(iVar1 + 0x480) * 2;
  *(uint *)(iVar1 + 0x480) = uVar31;
  *(uint *)(iVar1 + 0x484) = uVar17;
  *(uint *)(iVar1 + 0x48c) = uVar16;
  *(uint *)(iVar1 + 0x490) = uVar24;
  *(uint *)(iVar1 + 0x494) = uVar20;
  *(uint *)(iVar1 + 0x498) = uVar27;
  *(uint *)(iVar1 + 0x49c) = uVar22;
  *(uint *)(iVar1 + 0x4a0) = uVar10;
  if (uVar15 < uVar10) {
    puStack_70 = *(uint **)(iVar1 + 0x508);
    puStack_6c = *(uint **)(iVar1 + 0x50c);
    puStack_68 = *(uint **)(iVar1 + 0x510);
    puStack_64 = *(uint **)(iVar1 + 0x514);
    puStack_60 = *(uint **)(iVar1 + 0x518);
    puStack_5c = *(uint **)(iVar1 + 0x51c);
    uVar18 = *(uint *)(iVar1 + 0x504);
LAB_0c773718:
    uVar25 = *(uint *)(iVar1 + 0x500);
    if (uVar25 < uVar31) {
LAB_0c773722:
      iVar19 = 0;
      iVar5 = 0;
      *(uint *)(iVar1 + 0x480) = uVar31 - uVar25;
      if (uVar18 < uVar17) goto LAB_0c772716;
LAB_0c773734:
      if (uVar18 == uVar17) {
        iVar19 = -iVar5;
      }
      else {
        iVar19 = (uVar17 - uVar18) - iVar5;
        iVar5 = 1;
      }
      *(int *)(iVar1 + 0x484) = iVar19;
      if (uVar21 <= puStack_70) goto LAB_0c772732;
LAB_0c773756:
      *(uint *)(iVar1 + 0x488) = (uVar21 - (int)puStack_70) - iVar5;
      iVar5 = 0;
      if (uVar16 <= puStack_6c) goto LAB_0c77274e;
LAB_0c77376c:
      *(uint *)(iVar1 + 0x48c) = (uVar16 - (int)puStack_6c) - iVar5;
      iVar5 = 0;
      if (uVar24 <= puStack_68) goto LAB_0c772766;
LAB_0c77377e:
      *(uint *)(iVar1 + 0x490) = (uVar24 - (int)puStack_68) - iVar5;
      iVar5 = 0;
      if (uVar20 <= puStack_64) goto LAB_0c77277e;
LAB_0c773790:
      *(uint *)(iVar1 + 0x494) = (uVar20 - (int)puStack_64) - iVar5;
      iVar5 = 0;
      if (uVar27 <= puStack_60) goto LAB_0c772798;
LAB_0c7737a4:
      *(uint *)(iVar1 + 0x498) = (uVar27 - (int)puStack_60) - iVar5;
      iVar5 = 0;
      if (uVar22 <= puStack_5c) goto LAB_0c7727b4;
LAB_0c7737ba:
      iVar19 = (uVar22 - (int)puStack_5c) - iVar5;
      iVar5 = 0;
    }
    else {
      if (uVar25 == uVar31) {
LAB_0c772706:
        iVar19 = 0;
        iVar5 = 0;
      }
      else {
        iVar19 = uVar31 - uVar25;
        iVar5 = 1;
      }
      *(int *)(iVar1 + 0x480) = iVar19;
      iVar19 = iVar5;
      if (uVar17 <= uVar18) goto LAB_0c773734;
LAB_0c772716:
      iVar5 = 0;
      *(uint *)(iVar1 + 0x484) = (uVar17 - uVar18) - iVar19;
      if (puStack_70 < uVar21) goto LAB_0c773756;
LAB_0c772732:
      if (puStack_70 != (uint *)uVar21) {
        iVar19 = (uVar21 - (int)puStack_70) - iVar5;
      }
      else {
        iVar19 = -iVar5;
      }
      *(int *)(iVar1 + 0x488) = iVar19;
      if (puStack_70 != (uint *)uVar21) {
        iVar5 = 1;
      }
      if (puStack_6c < uVar16) goto LAB_0c77376c;
LAB_0c77274e:
      if (puStack_6c != (uint *)uVar16) {
        iVar19 = (uVar16 - (int)puStack_6c) - iVar5;
      }
      else {
        iVar19 = -iVar5;
      }
      *(int *)(iVar1 + 0x48c) = iVar19;
      if (puStack_6c != (uint *)uVar16) {
        iVar5 = 1;
      }
      if (puStack_68 < uVar24) goto LAB_0c77377e;
LAB_0c772766:
      if (puStack_68 != (uint *)uVar24) {
        iVar19 = (uVar24 - (int)puStack_68) - iVar5;
      }
      else {
        iVar19 = -iVar5;
      }
      *(int *)(iVar1 + 0x490) = iVar19;
      if (puStack_68 != (uint *)uVar24) {
        iVar5 = 1;
      }
      if (puStack_64 < uVar20) goto LAB_0c773790;
LAB_0c77277e:
      if (puStack_64 != (uint *)uVar20) {
        iVar19 = (uVar20 - (int)puStack_64) - iVar5;
      }
      else {
        iVar19 = -iVar5;
      }
      *(int *)(iVar1 + 0x494) = iVar19;
      if (puStack_64 != (uint *)uVar20) {
        iVar5 = 1;
      }
      if (puStack_60 < uVar27) goto LAB_0c7737a4;
LAB_0c772798:
      if (puStack_60 != (uint *)uVar27) {
        iVar19 = (uVar27 - (int)puStack_60) - iVar5;
      }
      else {
        iVar19 = -iVar5;
      }
      *(int *)(iVar1 + 0x498) = iVar19;
      if (puStack_60 != (uint *)uVar27) {
        iVar5 = 1;
      }
      if (puStack_5c < uVar22) goto LAB_0c7737ba;
LAB_0c7727b4:
      if (puStack_5c == (uint *)uVar22) {
        iVar19 = -iVar5;
      }
      else {
        iVar19 = (uVar22 - (int)puStack_5c) - iVar5;
        iVar5 = 1;
      }
    }
    *(int *)(iVar1 + 0x49c) = iVar19;
    if ((uVar15 < uVar10) || (uVar10 != uVar15)) {
      uVar10 = (uVar10 - uVar15) - iVar5;
    }
    else {
      uVar10 = -iVar5;
    }
    *(uint *)(iVar1 + 0x4a0) = uVar10;
  }
  else if (uVar15 <= uVar10) {
    puStack_5c = *(uint **)(iVar1 + 0x51c);
    if (puStack_5c < uVar22) {
      puStack_70 = *(uint **)(iVar1 + 0x508);
      puStack_6c = *(uint **)(iVar1 + 0x50c);
      puStack_68 = *(uint **)(iVar1 + 0x510);
      puStack_64 = *(uint **)(iVar1 + 0x514);
      puStack_60 = *(uint **)(iVar1 + 0x518);
      uVar18 = *(uint *)(iVar1 + 0x504);
      goto LAB_0c773718;
    }
    if (uVar22 < puStack_5c) goto LAB_0c7727d8;
    puStack_60 = *(uint **)(iVar1 + 0x518);
    if (puStack_60 < uVar27) {
      puStack_70 = *(uint **)(iVar1 + 0x508);
      puStack_6c = *(uint **)(iVar1 + 0x50c);
      puStack_68 = *(uint **)(iVar1 + 0x510);
      puStack_64 = *(uint **)(iVar1 + 0x514);
      uVar18 = *(uint *)(iVar1 + 0x504);
      goto LAB_0c773718;
    }
    if (uVar27 < puStack_60) goto LAB_0c7727d8;
    puStack_64 = *(uint **)(iVar1 + 0x514);
    if (puStack_64 < uVar20) {
      puStack_70 = *(uint **)(iVar1 + 0x508);
      puStack_6c = *(uint **)(iVar1 + 0x50c);
      puStack_68 = *(uint **)(iVar1 + 0x510);
      uVar18 = *(uint *)(iVar1 + 0x504);
      goto LAB_0c773718;
    }
    if (uVar20 < puStack_64) goto LAB_0c7727d8;
    puStack_68 = *(uint **)(iVar1 + 0x510);
    if (puStack_68 < uVar24) {
      puStack_70 = *(uint **)(iVar1 + 0x508);
      puStack_6c = *(uint **)(iVar1 + 0x50c);
      uVar18 = *(uint *)(iVar1 + 0x504);
      goto LAB_0c773718;
    }
    if (uVar24 < puStack_68) goto LAB_0c7727d8;
    puStack_6c = *(uint **)(iVar1 + 0x50c);
    if (puStack_6c < uVar16) {
      puStack_70 = *(uint **)(iVar1 + 0x508);
      uVar18 = *(uint *)(iVar1 + 0x504);
      goto LAB_0c773718;
    }
    if (uVar16 < puStack_6c) goto LAB_0c7727d8;
    puStack_70 = *(uint **)(iVar1 + 0x508);
    if (puStack_70 < uVar21) {
      uVar18 = *(uint *)(iVar1 + 0x504);
      goto LAB_0c773718;
    }
    if (uVar21 < puStack_70) goto LAB_0c7727d8;
    uVar18 = *(uint *)(iVar1 + 0x504);
    if (uVar18 < uVar17) goto LAB_0c773718;
    if (uVar17 < uVar18) goto LAB_0c7727d8;
    uVar25 = *(uint *)(iVar1 + 0x500);
    if (uVar31 <= uVar25) {
      if (uVar31 < uVar25) goto LAB_0c7727d8;
      goto LAB_0c772706;
    }
    goto LAB_0c773722;
  }
LAB_0c7727d8:
  if (uVar10 < uVar9) {
LAB_0c77398c:
    uVar20 = *(uint *)(iVar1 + 0x480);
  }
  else if (uVar9 < uVar10) {
LAB_0c773e16:
    uVar24 = *(uint *)(iVar1 + 0x500);
    *puVar30 = uVar24 + uStack_34;
    uVar20 = (uint)CARRY4(uVar24,uStack_34);
    uVar16 = *(uint *)(iVar1 + 0x504);
    if (CARRY4(uVar24,uStack_34)) {
      if (CARRY4(uVar2,uVar16)) {
        uVar20 = 1;
LAB_0c774170:
        *(uint *)(iVar1 + 0x4c4) = uVar20 + uVar2 + uVar16;
        iVar5 = uVar11 + *(uint *)(iVar1 + 0x508);
        *(int *)(iVar1 + 0x4c8) = iVar5;
        if (CARRY4(uVar11,*(uint *)(iVar1 + 0x508))) {
          uVar24 = 1;
          goto LAB_0c773e5c;
        }
LAB_0c774188:
        iVar5 = iVar5 + 1;
        *(int *)(iVar1 + 0x4c8) = iVar5;
        iVar19 = *(uint *)(iVar1 + 0x50c) + uVar3;
        *(int *)(iVar1 + 0x4cc) = iVar19;
        if (CARRY4(*(uint *)(iVar1 + 0x50c),uVar3)) {
          uVar2 = (uint)(iVar5 == 0);
          goto LAB_0c773e76;
        }
        if (iVar5 == 0) goto LAB_0c774598;
LAB_0c7747e6:
        iVar5 = uVar12 + *(uint *)(iVar1 + 0x510);
        *(int *)(iVar1 + 0x4d0) = iVar5;
        if (!CARRY4(uVar12,*(uint *)(iVar1 + 0x510))) goto LAB_0c774844;
        uVar2 = 0;
      }
      else {
        iVar19 = uVar2 + uVar16 + 1;
        iVar5 = *(uint *)(iVar1 + 0x508) + uVar11;
        *(int *)(iVar1 + 0x4c4) = iVar19;
        *(int *)(iVar1 + 0x4c8) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x508),uVar11)) {
          if (iVar19 != 0) goto LAB_0c774158;
          goto LAB_0c774188;
        }
        uVar24 = (uint)(iVar19 == 0);
LAB_0c773e5c:
        *(uint *)(iVar1 + 0x4c8) = uVar24 + iVar5;
        iVar19 = uVar3 + *(uint *)(iVar1 + 0x50c);
        *(int *)(iVar1 + 0x4cc) = iVar19;
        if (CARRY4(uVar3,*(uint *)(iVar1 + 0x50c))) {
          uVar2 = 1;
          goto LAB_0c773e76;
        }
LAB_0c774598:
        iVar19 = iVar19 + 1;
        *(int *)(iVar1 + 0x4cc) = iVar19;
        iVar5 = *(uint *)(iVar1 + 0x510) + uVar12;
        *(int *)(iVar1 + 0x4d0) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x510),uVar12)) {
          if (iVar19 == 0) goto LAB_0c7744de;
LAB_0c774844:
          iVar19 = *(uint *)(iVar1 + 0x514) + uVar4;
          *(int *)(iVar1 + 0x4d4) = iVar19;
          if (!CARRY4(*(uint *)(iVar1 + 0x514),uVar4)) goto LAB_0c77487c;
          uVar2 = 0;
          goto LAB_0c773eaa;
        }
        uVar2 = (uint)(iVar19 == 0);
      }
LAB_0c773e90:
      *(uint *)(iVar1 + 0x4d0) = uVar2 + iVar5;
      iVar19 = *(uint *)(iVar1 + 0x514) + uVar4;
      *(int *)(iVar1 + 0x4d4) = iVar19;
      if (CARRY4(*(uint *)(iVar1 + 0x514),uVar4)) {
        uVar2 = 1;
        goto LAB_0c773eaa;
      }
LAB_0c7744ba:
      iVar19 = iVar19 + 1;
      *(int *)(iVar1 + 0x4d4) = iVar19;
      iVar5 = *(uint *)(iVar1 + 0x518) + uVar13;
      *(int *)(iVar1 + 0x4d8) = iVar5;
      if (!CARRY4(*(uint *)(iVar1 + 0x518),uVar13)) {
        if (iVar19 == 0) goto LAB_0c7745d6;
LAB_0c774892:
        iVar19 = *(uint *)(iVar1 + 0x51c) + uVar14;
        *(int *)(iVar1 + 0x4dc) = iVar19;
        if (!CARRY4(*(uint *)(iVar1 + 0x51c),uVar14)) goto LAB_0c7748a8;
        uVar2 = 0;
        goto LAB_0c773ede;
      }
      uVar2 = (uint)(iVar19 == 0);
LAB_0c773ec4:
      *(uint *)(iVar1 + 0x4d8) = uVar2 + iVar5;
      iVar19 = *(uint *)(iVar1 + 0x51c) + uVar14;
      *(int *)(iVar1 + 0x4dc) = iVar19;
      if (CARRY4(*(uint *)(iVar1 + 0x51c),uVar14)) {
        uVar2 = 1;
        goto LAB_0c773ede;
      }
LAB_0c774574:
      iVar19 = iVar19 + 1;
      *(int *)(iVar1 + 0x4dc) = iVar19;
      *(uint *)(iVar1 + 0x4e0) = uVar15 + uVar9;
      if (!CARRY4(uVar15,uVar9)) {
        if (iVar19 != 0) goto LAB_0c77398c;
        goto LAB_0c773986;
      }
      uVar2 = (uint)(iVar19 == 0);
    }
    else {
      uVar24 = (uint)CARRY4(uVar2,uVar16);
      *(uint *)(iVar1 + 0x4c4) = uVar2 + uVar16;
      if (CARRY4(uVar2,uVar16)) goto LAB_0c774170;
      iVar5 = uVar11 + *(uint *)(iVar1 + 0x508);
      *(int *)(iVar1 + 0x4c8) = iVar5;
      if (CARRY4(uVar11,*(uint *)(iVar1 + 0x508))) goto LAB_0c773e5c;
LAB_0c774158:
      iVar19 = uVar3 + *(uint *)(iVar1 + 0x50c);
      *(int *)(iVar1 + 0x4cc) = iVar19;
      if (!CARRY4(uVar3,*(uint *)(iVar1 + 0x50c))) goto LAB_0c7747e6;
      uVar2 = 0;
LAB_0c773e76:
      *(uint *)(iVar1 + 0x4cc) = uVar2 + iVar19;
      iVar5 = *(uint *)(iVar1 + 0x510) + uVar12;
      *(int *)(iVar1 + 0x4d0) = iVar5;
      if (CARRY4(*(uint *)(iVar1 + 0x510),uVar12)) {
        uVar2 = 1;
        goto LAB_0c773e90;
      }
LAB_0c7744de:
      iVar5 = iVar5 + 1;
      *(int *)(iVar1 + 0x4d0) = iVar5;
      iVar19 = *(uint *)(iVar1 + 0x514) + uVar4;
      *(int *)(iVar1 + 0x4d4) = iVar19;
      if (!CARRY4(*(uint *)(iVar1 + 0x514),uVar4)) {
        if (iVar5 == 0) goto LAB_0c7744ba;
LAB_0c77487c:
        iVar5 = *(uint *)(iVar1 + 0x518) + uVar13;
        *(int *)(iVar1 + 0x4d8) = iVar5;
        if (!CARRY4(*(uint *)(iVar1 + 0x518),uVar13)) goto LAB_0c774892;
        uVar2 = 0;
        goto LAB_0c773ec4;
      }
      uVar2 = (uint)(iVar5 == 0);
LAB_0c773eaa:
      *(uint *)(iVar1 + 0x4d4) = uVar2 + iVar19;
      iVar5 = *(uint *)(iVar1 + 0x518) + uVar13;
      *(int *)(iVar1 + 0x4d8) = iVar5;
      if (CARRY4(*(uint *)(iVar1 + 0x518),uVar13)) {
        uVar2 = 1;
        goto LAB_0c773ec4;
      }
LAB_0c7745d6:
      iVar5 = iVar5 + 1;
      *(int *)(iVar1 + 0x4d8) = iVar5;
      iVar19 = *(uint *)(iVar1 + 0x51c) + uVar14;
      *(int *)(iVar1 + 0x4dc) = iVar19;
      if (!CARRY4(*(uint *)(iVar1 + 0x51c),uVar14)) {
        if (iVar5 == 0) goto LAB_0c774574;
LAB_0c7748a8:
        *(uint *)(iVar1 + 0x4e0) = uVar15 + uVar9;
        if (!CARRY4(uVar15,uVar9)) goto LAB_0c77398c;
        uVar2 = 0;
        goto LAB_0c773ef6;
      }
      uVar2 = (uint)(iVar5 == 0);
LAB_0c773ede:
      *(uint *)(iVar1 + 0x4dc) = uVar2 + iVar19;
      *(uint *)(iVar1 + 0x4e0) = uVar15 + uVar9;
      if (!CARRY4(uVar15,uVar9)) {
LAB_0c773986:
        *(uint *)(iVar1 + 0x4e0) = uVar15 + uVar9 + 1;
        goto LAB_0c77398c;
      }
      uVar2 = 1;
    }
LAB_0c773ef6:
    uVar20 = *(uint *)(iVar1 + 0x480);
    *(uint *)(iVar1 + 0x4e0) = uVar2 + uVar15 + uVar9;
  }
  else {
    if (*(uint *)(iVar1 + 0x49c) < uVar14) goto LAB_0c77398c;
    if (uVar14 < *(uint *)(iVar1 + 0x49c)) goto LAB_0c773e16;
    if (*(uint *)(iVar1 + 0x498) < uVar13) goto LAB_0c77398c;
    if (uVar13 < *(uint *)(iVar1 + 0x498)) goto LAB_0c773e16;
    if (*(uint *)(iVar1 + 0x494) < uVar4) goto LAB_0c77398c;
    if (uVar4 < *(uint *)(iVar1 + 0x494)) goto LAB_0c773e16;
    if (*(uint *)(iVar1 + 0x490) < uVar12) goto LAB_0c77398c;
    if (uVar12 < *(uint *)(iVar1 + 0x490)) goto LAB_0c773e16;
    if (*(uint *)(iVar1 + 0x48c) < uVar3) goto LAB_0c77398c;
    if (uVar3 < *(uint *)(iVar1 + 0x48c)) goto LAB_0c773e16;
    if (*(uint *)(iVar1 + 0x488) < uVar11) goto LAB_0c77398c;
    if (uVar11 < *(uint *)(iVar1 + 0x488)) goto LAB_0c773e16;
    if (*(uint *)(iVar1 + 0x484) < uVar2) goto LAB_0c77398c;
    if ((uVar2 < *(uint *)(iVar1 + 0x484)) ||
       ((uVar20 = *(uint *)(iVar1 + 0x480), uStack_34 <= uVar20 && (uStack_34 < uVar20))))
    goto LAB_0c773e16;
  }
  uVar9 = *puVar30;
  if (uVar9 < uVar20 || uVar9 == uVar20) {
    if (uVar9 == uVar20) {
      uVar9 = 0;
      uVar2 = uVar9;
    }
    else {
      uVar9 = uVar9 - uVar20;
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
    uVar9 = uVar9 - uVar20;
  }
  *puVar30 = uVar9;
  uVar9 = *(uint *)(iVar1 + 0x4c4);
  uVar11 = *(uint *)(iVar1 + 0x484);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x488);
  *(int *)(iVar1 + 0x4c4) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4c8);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x48c);
  *(int *)(iVar1 + 0x4c8) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4cc);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x490);
  *(int *)(iVar1 + 0x4cc) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4d0);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x494);
  *(int *)(iVar1 + 0x4d0) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4d4);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x498);
  *(int *)(iVar1 + 0x4d4) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4d8);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  uVar11 = *(uint *)(iVar1 + 0x49c);
  *(int *)(iVar1 + 0x4d8) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4dc);
  if (uVar11 < uVar9) {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 0;
  }
  else if (uVar9 == uVar11) {
    iVar5 = -uVar2;
  }
  else {
    iVar5 = (uVar9 - uVar11) - uVar2;
    uVar2 = 1;
  }
  *(int *)(iVar1 + 0x4dc) = iVar5;
  uVar9 = *(uint *)(iVar1 + 0x4e0);
  if ((uVar10 < uVar9) || (uVar9 != uVar10)) {
    iVar5 = (uVar9 - uVar10) - uVar2;
  }
  else {
    iVar5 = -uVar2;
  }
  *(int *)(iVar1 + 0x4e0) = iVar5;
  FUN_0c76cdc4(iVar1 + 0x440,iVar1 + 0x440,puVar30);
  FUN_0c76cdc4(iRam2013c480 + 0x400,iRam2013c480 + 0x380);
  iVar1 = iRam2013c480;
  piVar8 = (int *)(iRam2013c480 + 0x380);
  piVar6 = (int *)(iRam2013c480 + 0x440);
  piVar33 = (int *)(iRam2013c480 + 0x480);
  piVar7 = piVar8;
  do {
    iVar32 = *piVar6;
    iVar23 = piVar6[1];
    iVar19 = piVar6[2];
    iVar5 = piVar6[3];
    piVar6 = piVar6 + 4;
    *piVar7 = iVar32;
    piVar7[1] = iVar23;
    piVar7[2] = iVar19;
    piVar7[3] = iVar5;
    piVar7 = piVar7 + 4;
  } while (piVar6 != piVar33);
  uVar10 = *(uint *)(iVar1 + 0x420);
  if (uVar10 < *(uint *)(iVar1 + 0x460)) {
LAB_0c7736c6:
    uVar9 = *(uint *)(iVar1 + 0x41c);
LAB_0c7736ca:
    uVar2 = *(uint *)(iVar1 + 0x418);
LAB_0c7736ce:
    uVar11 = *(uint *)(iVar1 + 0x414);
LAB_0c7736d2:
    uVar3 = *(uint *)(iVar1 + 0x410);
LAB_0c7736d6:
    uVar12 = *(uint *)(iVar1 + 0x40c);
LAB_0c7736da:
    uVar4 = *(uint *)(iVar1 + 0x408);
LAB_0c7736de:
    uVar13 = *(uint *)(iVar1 + 0x404);
LAB_0c7736e2:
    uVar14 = *(uint *)(iVar1 + 0x400);
  }
  else {
    if (*(uint *)(iVar1 + 0x460) < uVar10) goto LAB_0c773dce;
    uVar9 = *(uint *)(iVar1 + 0x41c);
    if (uVar9 < *(uint *)(iVar1 + 0x45c)) goto LAB_0c7736ca;
    if (*(uint *)(iVar1 + 0x45c) < uVar9) goto LAB_0c773dce;
    uVar2 = *(uint *)(iVar1 + 0x418);
    if (uVar2 < *(uint *)(iVar1 + 0x458)) goto LAB_0c7736ce;
    if (*(uint *)(iVar1 + 0x458) < uVar2) goto LAB_0c773dce;
    uVar11 = *(uint *)(iVar1 + 0x414);
    if (uVar11 < *(uint *)(iVar1 + 0x454)) goto LAB_0c7736d2;
    if (*(uint *)(iVar1 + 0x454) < uVar11) goto LAB_0c773dce;
    uVar3 = *(uint *)(iVar1 + 0x410);
    if (uVar3 < *(uint *)(iVar1 + 0x450)) goto LAB_0c7736d6;
    if (*(uint *)(iVar1 + 0x450) < uVar3) goto LAB_0c773dce;
    uVar12 = *(uint *)(iVar1 + 0x40c);
    if (uVar12 < *(uint *)(iVar1 + 0x44c)) goto LAB_0c7736da;
    if (*(uint *)(iVar1 + 0x44c) < uVar12) goto LAB_0c773dce;
    uVar4 = *(uint *)(iVar1 + 0x408);
    if (uVar4 < *(uint *)(iVar1 + 0x448)) goto LAB_0c7736de;
    if (*(uint *)(iVar1 + 0x448) < uVar4) goto LAB_0c773dce;
    uVar13 = *(uint *)(iVar1 + 0x404);
    if (uVar13 < *(uint *)(iVar1 + 0x444)) goto LAB_0c7736e2;
    if (*(uint *)(iVar1 + 0x444) < uVar13) {
LAB_0c773dce:
      uVar9 = *(uint *)(iVar1 + 0x380);
      uVar2 = *(uint *)(iVar1 + 0x500);
      uVar11 = (uint)CARRY4(uVar2,uVar9);
      *(uint *)(iVar1 + 0x380) = uVar2 + uVar9;
      if (CARRY4(uVar2,uVar9)) {
        iVar5 = *(uint *)(iVar1 + 900) + *(uint *)(iVar1 + 0x504);
        if (CARRY4(*(uint *)(iVar1 + 900),*(uint *)(iVar1 + 0x504))) {
          uVar11 = 1;
          *(int *)(iVar1 + 900) = iVar5;
          goto LAB_0c774244;
        }
        iVar5 = iVar5 + 1;
        uVar9 = *(uint *)(iVar1 + 0x388);
        *(int *)(iVar1 + 900) = iVar5;
        iVar19 = *(uint *)(iVar1 + 0x508) + uVar9;
        *(int *)(iVar1 + 0x388) = iVar19;
        if (CARRY4(*(uint *)(iVar1 + 0x508),uVar9)) {
          uVar9 = (uint)(iVar5 == 0);
          goto LAB_0c77361a;
        }
        if (iVar5 != 0) goto LAB_0c774a38;
LAB_0c7743de:
        *(int *)(iVar1 + 0x388) = iVar19 + 1;
        uVar9 = (uint)(iVar19 + 1 == 0);
LAB_0c7743e8:
        uVar2 = *(uint *)(iVar1 + 0x38c);
        iVar5 = *(uint *)(iVar1 + 0x50c) + uVar2;
        *(int *)(iVar1 + 0x38c) = iVar5;
        if (CARRY4(*(uint *)(iVar1 + 0x50c),uVar2)) goto LAB_0c773636;
        if (uVar9 != 0) goto LAB_0c77485a;
        uVar9 = *(uint *)(iVar1 + 0x390);
        iVar19 = *(uint *)(iVar1 + 0x510) + uVar9;
        *(int *)(iVar1 + 0x390) = iVar19;
        if (!CARRY4(*(uint *)(iVar1 + 0x510),uVar9)) goto LAB_0c774a5a;
        uVar9 = 0;
LAB_0c773652:
        *(uint *)(iVar1 + 0x390) = iVar19 + uVar9;
        uVar9 = *(uint *)(iVar1 + 0x394);
        iVar5 = *(uint *)(iVar1 + 0x514) + uVar9;
        *(int *)(iVar1 + 0x394) = iVar5;
        if (CARRY4(*(uint *)(iVar1 + 0x514),uVar9)) {
          uVar9 = 1;
          goto LAB_0c77366e;
        }
LAB_0c774820:
        iVar5 = iVar5 + 1;
        *(int *)(iVar1 + 0x394) = iVar5;
        uVar9 = *(uint *)(iVar1 + 0x398);
        iVar19 = *(uint *)(iVar1 + 0x518) + uVar9;
        *(int *)(iVar1 + 0x398) = iVar19;
        if (!CARRY4(*(uint *)(iVar1 + 0x518),uVar9)) {
          if (iVar5 != 0) goto LAB_0c774a56;
          goto LAB_0c7746ae;
        }
        uVar9 = (uint)(iVar5 == 0);
LAB_0c77368a:
        *(uint *)(iVar1 + 0x398) = iVar19 + uVar9;
        uVar9 = *(uint *)(iVar1 + 0x39c);
        iVar5 = uVar9 + *(uint *)(iVar1 + 0x51c);
        *(int *)(iVar1 + 0x39c) = iVar5;
        if (CARRY4(uVar9,*(uint *)(iVar1 + 0x51c))) {
          uVar9 = 1;
LAB_0c7736a6:
          *(uint *)(iVar1 + 0x39c) = iVar5 + uVar9;
          uVar9 = *(uint *)(iVar1 + 0x3a0);
          iVar19 = *(uint *)(iVar1 + 0x520) + uVar9;
          *(int *)(iVar1 + 0x3a0) = iVar19;
          if (CARRY4(*(uint *)(iVar1 + 0x520),uVar9)) {
            uVar9 = 1;
            goto LAB_0c7736c2;
          }
        }
        else {
LAB_0c77475a:
          iVar5 = iVar5 + 1;
          *(int *)(iVar1 + 0x39c) = iVar5;
          uVar9 = *(uint *)(iVar1 + 0x3a0);
          iVar19 = *(uint *)(iVar1 + 0x520) + uVar9;
          *(int *)(iVar1 + 0x3a0) = iVar19;
          if (CARRY4(*(uint *)(iVar1 + 0x520),uVar9)) {
            uVar9 = (uint)(iVar5 == 0);
            goto LAB_0c7736c2;
          }
          if (iVar5 != 0) goto LAB_0c7736c6;
        }
        iVar19 = iVar19 + 1;
      }
      else {
        uVar2 = *(uint *)(iVar1 + 900);
        uVar3 = *(uint *)(iVar1 + 0x504);
        iVar5 = uVar3 + uVar2;
        uVar9 = (uint)CARRY4(uVar3,uVar2);
        *(int *)(iVar1 + 900) = iVar5;
        if (CARRY4(uVar3,uVar2)) {
LAB_0c774244:
          *(uint *)(iVar1 + 900) = iVar5 + uVar11;
          uVar9 = *(uint *)(iVar1 + 0x388);
          iVar19 = uVar9 + *(uint *)(iVar1 + 0x508);
          *(int *)(iVar1 + 0x388) = iVar19;
          if (!CARRY4(uVar9,*(uint *)(iVar1 + 0x508))) goto LAB_0c7743de;
          uVar9 = 1;
        }
        else {
          uVar2 = *(uint *)(iVar1 + 0x388);
          iVar19 = *(uint *)(iVar1 + 0x508) + uVar2;
          *(int *)(iVar1 + 0x388) = iVar19;
          if (!CARRY4(*(uint *)(iVar1 + 0x508),uVar2)) {
LAB_0c774a38:
            uVar9 = 0;
            goto LAB_0c7743e8;
          }
        }
LAB_0c77361a:
        *(uint *)(iVar1 + 0x388) = iVar19 + uVar9;
        uVar9 = *(uint *)(iVar1 + 0x38c);
        iVar5 = uVar9 + *(uint *)(iVar1 + 0x50c);
        *(int *)(iVar1 + 0x38c) = iVar5;
        if (CARRY4(uVar9,*(uint *)(iVar1 + 0x50c))) {
          uVar9 = 1;
LAB_0c773636:
          *(uint *)(iVar1 + 0x38c) = iVar5 + uVar9;
          uVar9 = *(uint *)(iVar1 + 0x390);
          iVar19 = uVar9 + *(uint *)(iVar1 + 0x510);
          *(int *)(iVar1 + 0x390) = iVar19;
          if (CARRY4(uVar9,*(uint *)(iVar1 + 0x510))) {
            uVar9 = 1;
            goto LAB_0c773652;
          }
LAB_0c774784:
          *(int *)(iVar1 + 0x390) = iVar19 + 1;
          uVar9 = (uint)(iVar19 + 1 == 0);
        }
        else {
LAB_0c77485a:
          iVar5 = iVar5 + 1;
          *(int *)(iVar1 + 0x38c) = iVar5;
          uVar9 = *(uint *)(iVar1 + 0x390);
          iVar19 = *(uint *)(iVar1 + 0x510) + uVar9;
          *(int *)(iVar1 + 0x390) = iVar19;
          if (CARRY4(*(uint *)(iVar1 + 0x510),uVar9)) {
            uVar9 = (uint)(iVar5 == 0);
            goto LAB_0c773652;
          }
          if (iVar5 == 0) goto LAB_0c774784;
LAB_0c774a5a:
          uVar9 = 0;
        }
        uVar2 = *(uint *)(iVar1 + 0x394);
        iVar5 = *(uint *)(iVar1 + 0x514) + uVar2;
        *(int *)(iVar1 + 0x394) = iVar5;
        if (CARRY4(*(uint *)(iVar1 + 0x514),uVar2)) {
LAB_0c77366e:
          *(uint *)(iVar1 + 0x394) = iVar5 + uVar9;
          uVar9 = *(uint *)(iVar1 + 0x398);
          iVar19 = uVar9 + *(uint *)(iVar1 + 0x518);
          *(int *)(iVar1 + 0x398) = iVar19;
          if (CARRY4(uVar9,*(uint *)(iVar1 + 0x518))) {
            uVar9 = 1;
            goto LAB_0c77368a;
          }
LAB_0c7746ae:
          *(int *)(iVar1 + 0x398) = iVar19 + 1;
          uVar9 = (uint)(iVar19 + 1 == 0);
        }
        else {
          if (uVar9 != 0) goto LAB_0c774820;
          uVar9 = *(uint *)(iVar1 + 0x398);
          iVar19 = uVar9 + *(uint *)(iVar1 + 0x518);
          *(int *)(iVar1 + 0x398) = iVar19;
          if (CARRY4(uVar9,*(uint *)(iVar1 + 0x518))) {
            uVar9 = 0;
            goto LAB_0c77368a;
          }
LAB_0c774a56:
          uVar9 = 0;
        }
        uVar2 = *(uint *)(iVar1 + 0x39c);
        iVar5 = uVar2 + *(uint *)(iVar1 + 0x51c);
        *(int *)(iVar1 + 0x39c) = iVar5;
        if (CARRY4(uVar2,*(uint *)(iVar1 + 0x51c))) goto LAB_0c7736a6;
        if (uVar9 != 0) goto LAB_0c77475a;
        uVar9 = *(uint *)(iVar1 + 0x3a0);
        iVar19 = uVar9 + *(uint *)(iVar1 + 0x520);
        *(int *)(iVar1 + 0x3a0) = iVar19;
        if (!CARRY4(uVar9,*(uint *)(iVar1 + 0x520))) goto LAB_0c7736c6;
        uVar9 = 0;
LAB_0c7736c2:
        iVar19 = iVar19 + uVar9;
      }
      *(int *)(iVar1 + 0x3a0) = iVar19;
      goto LAB_0c7736c6;
    }
    uVar14 = *(uint *)(iVar1 + 0x400);
    if ((*(uint *)(iVar1 + 0x440) <= uVar14) && (*(uint *)(iVar1 + 0x440) < uVar14))
    goto LAB_0c773dce;
  }
  uVar20 = *(uint *)(iVar1 + 0x380);
  if (uVar20 < uVar14 || uVar20 == uVar14) {
    if (uVar20 == uVar14) {
      uVar20 = 0;
      iVar5 = 0;
    }
    else {
      uVar20 = uVar20 - uVar14;
      iVar5 = 1;
    }
  }
  else {
    uVar20 = uVar20 - uVar14;
    iVar5 = 0;
  }
  uVar14 = *(uint *)(iVar1 + 900);
  *(uint *)(iVar1 + 0x380) = uVar20;
  if (uVar13 < uVar14) {
    uVar13 = (uVar14 - uVar13) - iVar5;
    iVar5 = 0;
  }
  else if (uVar14 == uVar13) {
    uVar13 = -iVar5;
  }
  else {
    uVar13 = (uVar14 - uVar13) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x388);
  *(uint *)(iVar1 + 900) = uVar13;
  if (uVar4 < uVar14) {
    uVar4 = (uVar14 - uVar4) - iVar5;
    iVar5 = 0;
  }
  else if (uVar4 == uVar14) {
    uVar4 = -iVar5;
  }
  else {
    uVar4 = (uVar14 - uVar4) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x38c);
  *(uint *)(iVar1 + 0x388) = uVar4;
  if (uVar12 < uVar14) {
    uVar12 = (uVar14 - uVar12) - iVar5;
    iVar5 = 0;
  }
  else if (uVar12 == uVar14) {
    uVar12 = -iVar5;
  }
  else {
    uVar12 = (uVar14 - uVar12) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x390);
  *(uint *)(iVar1 + 0x38c) = uVar12;
  if (uVar3 < uVar14) {
    uVar3 = (uVar14 - uVar3) - iVar5;
    iVar5 = 0;
  }
  else if (uVar3 == uVar14) {
    uVar3 = -iVar5;
  }
  else {
    uVar3 = (uVar14 - uVar3) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x394);
  *(uint *)(iVar1 + 0x390) = uVar3;
  if (uVar11 < uVar14) {
    uVar11 = (uVar14 - uVar11) - iVar5;
    iVar5 = 0;
  }
  else if (uVar11 == uVar14) {
    uVar11 = -iVar5;
  }
  else {
    uVar11 = (uVar14 - uVar11) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x398);
  *(uint *)(iVar1 + 0x394) = uVar11;
  if (uVar2 < uVar14) {
    uVar2 = (uVar14 - uVar2) - iVar5;
    iVar5 = 0;
  }
  else if (uVar2 == uVar14) {
    uVar2 = -iVar5;
  }
  else {
    uVar2 = (uVar14 - uVar2) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x39c);
  *(uint *)(iVar1 + 0x398) = uVar2;
  if (uVar9 < uVar14) {
    uVar9 = (uVar14 - uVar9) - iVar5;
    iVar5 = 0;
  }
  else if (uVar9 == uVar14) {
    uVar9 = -iVar5;
  }
  else {
    uVar9 = (uVar14 - uVar9) - iVar5;
    iVar5 = 1;
  }
  uVar14 = *(uint *)(iVar1 + 0x3a0);
  *(uint *)(iVar1 + 0x39c) = uVar9;
  if ((uVar10 < uVar14) || (uVar10 != uVar14)) {
    uVar10 = (uVar14 - uVar10) - iVar5;
  }
  else {
    uVar10 = -iVar5;
  }
  uVar14 = uVar20 & 1;
  *(uint *)(iVar1 + 0x3a0) = uVar10;
  if (uVar14 != 0) {
    uVar15 = *(uint *)(iVar1 + 0x500);
    *(uint *)(iVar1 + 0x380) = uVar15 + uVar20;
    uVar24 = *(uint *)(iVar1 + 0x504);
    if (CARRY4(uVar15,uVar20)) {
      uVar20 = uVar14;
      if (CARRY4(uVar13,uVar24)) {
LAB_0c7738c0:
        *(uint *)(iVar1 + 900) = uVar13 + uVar24 + uVar20;
        iVar5 = uVar4 + *(uint *)(iVar1 + 0x508);
        *(int *)(iVar1 + 0x388) = iVar5;
        uVar13 = uVar14;
        if (!CARRY4(uVar4,*(uint *)(iVar1 + 0x508))) goto LAB_0c773b68;
LAB_0c7738d8:
        *(uint *)(iVar1 + 0x388) = iVar5 + uVar13;
        iVar19 = uVar12 + *(uint *)(iVar1 + 0x50c);
        *(int *)(iVar1 + 0x38c) = iVar19;
        uVar4 = uVar14;
        if (!CARRY4(uVar12,*(uint *)(iVar1 + 0x50c))) goto LAB_0c773b9c;
LAB_0c7738f0:
        *(uint *)(iVar1 + 0x38c) = iVar19 + uVar4;
        iVar5 = uVar3 + *(uint *)(iVar1 + 0x510);
        *(int *)(iVar1 + 0x390) = iVar5;
        uVar12 = uVar14;
        if (CARRY4(uVar3,*(uint *)(iVar1 + 0x510))) goto LAB_0c77390a;
      }
      else {
        iVar19 = uVar13 + uVar24 + 1;
        iVar5 = *(uint *)(iVar1 + 0x508) + uVar4;
        *(int *)(iVar1 + 900) = iVar19;
        *(int *)(iVar1 + 0x388) = iVar5;
        if (CARRY4(*(uint *)(iVar1 + 0x508),uVar4)) {
          uVar13 = (uint)(iVar19 == 0);
          goto LAB_0c7738d8;
        }
        if (iVar19 != 0) goto LAB_0c773a6c;
LAB_0c773b68:
        iVar5 = iVar5 + 1;
        *(int *)(iVar1 + 0x388) = iVar5;
        iVar19 = *(uint *)(iVar1 + 0x50c) + uVar12;
        *(int *)(iVar1 + 0x38c) = iVar19;
        if (CARRY4(*(uint *)(iVar1 + 0x50c),uVar12)) {
          uVar4 = (uint)(iVar5 == 0);
          goto LAB_0c7738f0;
        }
        if (iVar5 != 0) goto LAB_0c773b86;
LAB_0c773b9c:
        iVar19 = iVar19 + 1;
        *(int *)(iVar1 + 0x38c) = iVar19;
        iVar5 = *(uint *)(iVar1 + 0x510) + uVar3;
        *(int *)(iVar1 + 0x390) = iVar5;
        if (CARRY4(*(uint *)(iVar1 + 0x510),uVar3)) {
          uVar12 = (uint)(iVar19 == 0);
          goto LAB_0c77390a;
        }
        if (iVar19 != 0) goto LAB_0c773bbc;
      }
      iVar5 = iVar5 + 1;
      *(int *)(iVar1 + 0x390) = iVar5;
      iVar19 = *(uint *)(iVar1 + 0x514) + uVar11;
      *(int *)(iVar1 + 0x394) = iVar19;
      if (CARRY4(*(uint *)(iVar1 + 0x514),uVar11)) {
        uVar3 = (uint)(iVar5 == 0);
        goto LAB_0c773922;
      }
      if (iVar5 == 0) {
LAB_0c773bfe:
        iVar19 = iVar19 + 1;
        *(int *)(iVar1 + 0x394) = iVar19;
        iVar5 = *(uint *)(iVar1 + 0x518) + uVar2;
        *(int *)(iVar1 + 0x398) = iVar5;
        if (CARRY4(*(uint *)(iVar1 + 0x518),uVar2)) {
          uVar11 = (uint)(iVar19 == 0);
          goto LAB_0c773938;
        }
        if (iVar19 != 0) goto LAB_0c773c1a;
        goto LAB_0c773c2a;
      }
LAB_0c773bee:
      iVar5 = uVar2 + *(uint *)(iVar1 + 0x518);
      *(int *)(iVar1 + 0x398) = iVar5;
      if (CARRY4(uVar2,*(uint *)(iVar1 + 0x518))) {
        uVar11 = 0;
        goto LAB_0c773938;
      }
LAB_0c773c1a:
      iVar19 = *(uint *)(iVar1 + 0x51c) + uVar9;
      *(int *)(iVar1 + 0x39c) = iVar19;
      if (CARRY4(*(uint *)(iVar1 + 0x51c),uVar9)) {
        uVar2 = 0;
        goto LAB_0c77394e;
      }
LAB_0c773c44:
      iVar5 = uVar10 + *(uint *)(iVar1 + 0x520);
      *(int *)(iVar1 + 0x3a0) = iVar5;
      if (!CARRY4(uVar10,*(uint *)(iVar1 + 0x520))) goto LAB_0c772b46;
      uVar14 = 0;
LAB_0c773c54:
      *(uint *)(iVar1 + 0x3a0) = uVar14 + iVar5;
    }
    else {
      *(uint *)(iVar1 + 900) = uVar13 + uVar24;
      uVar20 = (uint)CARRY4(uVar15,uVar20);
      if (CARRY4(uVar13,uVar24)) goto LAB_0c7738c0;
      iVar5 = uVar4 + *(uint *)(iVar1 + 0x508);
      *(int *)(iVar1 + 0x388) = iVar5;
      uVar13 = (uint)CARRY4(uVar13,uVar24);
      if (CARRY4(uVar4,*(uint *)(iVar1 + 0x508))) goto LAB_0c7738d8;
LAB_0c773a6c:
      iVar19 = *(uint *)(iVar1 + 0x50c) + uVar12;
      *(int *)(iVar1 + 0x38c) = iVar19;
      if (CARRY4(*(uint *)(iVar1 + 0x50c),uVar12)) {
        uVar4 = 0;
        goto LAB_0c7738f0;
      }
LAB_0c773b86:
      iVar5 = uVar3 + *(uint *)(iVar1 + 0x510);
      *(int *)(iVar1 + 0x390) = iVar5;
      if (CARRY4(uVar3,*(uint *)(iVar1 + 0x510))) {
        uVar12 = 0;
LAB_0c77390a:
        *(uint *)(iVar1 + 0x390) = iVar5 + uVar12;
        iVar19 = uVar11 + *(uint *)(iVar1 + 0x514);
        *(int *)(iVar1 + 0x394) = iVar19;
        uVar3 = uVar14;
        if (!CARRY4(uVar11,*(uint *)(iVar1 + 0x514))) goto LAB_0c773bfe;
      }
      else {
LAB_0c773bbc:
        iVar19 = uVar11 + *(uint *)(iVar1 + 0x514);
        *(int *)(iVar1 + 0x394) = iVar19;
        if (!CARRY4(uVar11,*(uint *)(iVar1 + 0x514))) goto LAB_0c773bee;
        uVar3 = 0;
      }
LAB_0c773922:
      *(uint *)(iVar1 + 0x394) = iVar19 + uVar3;
      iVar5 = uVar2 + *(uint *)(iVar1 + 0x518);
      *(int *)(iVar1 + 0x398) = iVar5;
      uVar11 = uVar14;
      if (CARRY4(uVar2,*(uint *)(iVar1 + 0x518))) {
LAB_0c773938:
        *(uint *)(iVar1 + 0x398) = iVar5 + uVar11;
        iVar19 = uVar9 + *(uint *)(iVar1 + 0x51c);
        *(int *)(iVar1 + 0x39c) = iVar19;
        uVar2 = uVar14;
        if (CARRY4(uVar9,*(uint *)(iVar1 + 0x51c))) goto LAB_0c77394e;
LAB_0c77421a:
        iVar19 = iVar19 + 1;
        *(int *)(iVar1 + 0x39c) = iVar19;
        iVar5 = uVar10 + *(uint *)(iVar1 + 0x520);
        *(int *)(iVar1 + 0x3a0) = iVar5;
        if (CARRY4(uVar10,*(uint *)(iVar1 + 0x520))) {
          uVar14 = (uint)(iVar19 == 0);
          goto LAB_0c773c54;
        }
        if (iVar19 != 0) goto LAB_0c772b46;
      }
      else {
LAB_0c773c2a:
        iVar5 = iVar5 + 1;
        *(int *)(iVar1 + 0x398) = iVar5;
        iVar19 = *(uint *)(iVar1 + 0x51c) + uVar9;
        *(int *)(iVar1 + 0x39c) = iVar19;
        if (!CARRY4(*(uint *)(iVar1 + 0x51c),uVar9)) {
          if (iVar5 != 0) goto LAB_0c773c44;
          goto LAB_0c77421a;
        }
        uVar2 = (uint)(iVar5 == 0);
LAB_0c77394e:
        *(uint *)(iVar1 + 0x39c) = uVar2 + iVar19;
        iVar5 = uVar10 + *(uint *)(iVar1 + 0x520);
        *(int *)(iVar1 + 0x3a0) = iVar5;
        if (CARRY4(uVar10,*(uint *)(iVar1 + 0x520))) goto LAB_0c773c54;
      }
      *(int *)(iVar1 + 0x3a0) = iVar5 + 1;
    }
  }
LAB_0c772b46:
  uVar11 = *(uint *)(iVar1 + 0x398);
  uVar3 = *(uint *)(iVar1 + 0x39c);
  uVar2 = *(uint *)(iVar1 + 0x390);
  uVar4 = *(uint *)(iVar1 + 0x394);
  uVar9 = *(uint *)(iVar1 + 0x38c);
  uVar12 = *(uint *)(iVar1 + 0x3a0);
  uVar10 = *(uint *)(iVar1 + 900);
  *(uint *)(iVar1 + 900) = *(uint *)(iVar1 + 0x388) << 0x1f | uVar10 >> 1;
  *(uint *)(iVar1 + 0x3a0) = uVar12 >> 1;
  *(uint *)(iVar1 + 0x39c) = uVar12 << 0x1f | uVar3 >> 1;
  *(uint *)(iVar1 + 0x398) = uVar3 << 0x1f | uVar11 >> 1;
  *(uint *)(iVar1 + 0x394) = uVar11 << 0x1f | uVar4 >> 1;
  *(uint *)(iVar1 + 0x390) = uVar4 << 0x1f | uVar2 >> 1;
  *(uint *)(iVar1 + 0x38c) = uVar2 << 0x1f | uVar9 >> 1;
  *(uint *)(iVar1 + 0x388) = uVar9 << 0x1f | *(uint *)(iVar1 + 0x388) >> 1;
  *(uint *)(iVar1 + 0x380) = uVar10 << 0x1f | *(uint *)(iVar1 + 0x380) >> 1;
  piVar6 = (int *)(iVar1 + 0x340);
  piVar7 = param_1;
  do {
    iVar23 = *piVar6;
    iVar19 = piVar6[1];
    iVar5 = piVar6[2];
    iVar1 = piVar6[3];
    piVar6 = piVar6 + 4;
    *piVar7 = iVar23;
    piVar7[1] = iVar19;
    piVar7[2] = iVar5;
    piVar7[3] = iVar1;
    iVar1 = iRam2013c480;
    piVar7 = piVar7 + 4;
  } while (piVar6 != piVar8);
  piVar6 = (int *)(iRam2013c480 + 0x3c0);
  piVar7 = param_1 + 0x10;
  piVar8 = (int *)(iRam2013c480 + 0x380);
  do {
    iVar32 = *piVar8;
    iVar23 = piVar8[1];
    iVar19 = piVar8[2];
    iVar5 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar7 = iVar32;
    piVar7[1] = iVar23;
    piVar7[2] = iVar19;
    piVar7[3] = iVar5;
    piVar7 = piVar7 + 4;
  } while (piVar8 != piVar6);
  piVar7 = param_1 + 0x20;
  do {
    iVar32 = *piVar8;
    iVar23 = piVar8[1];
    iVar19 = piVar8[2];
    iVar5 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar7 = iVar32;
    piVar7[1] = iVar23;
    piVar7[2] = iVar19;
    piVar7[3] = iVar5;
    piVar7 = piVar7 + 4;
  } while (piVar8 != (int *)(iVar1 + 0x400));
LAB_0c772c3c:
  if ((((((((*param_1 == 0) && (param_1[7] == 0)) && (param_1[6] == 0)) &&
         ((param_1[5] == 0 && (param_1[4] == 0)))) &&
        (((param_1[3] == 0 && ((param_1[2] == 0 && (param_1[1] == 0)))) && (param_1[0x10] == 0))))
       && (((((param_1[0x17] == 0 && (param_1[0x16] == 0)) && (param_1[0x15] == 0)) &&
            ((param_1[0x14] == 0 && (param_1[0x13] == 0)))) &&
           ((param_1[0x12] == 0 && ((param_1[0x11] == 0 && (param_1[0x20] == 0)))))))) &&
      ((param_1[0x27] == 0 &&
       (((param_1[0x26] == 0 && (param_1[0x25] == 0)) && (param_1[0x24] == 0)))))) &&
     (((param_1[0x23] == 0 && (param_1[0x22] == 0)) && (param_1[0x21] == 0)))) {
    FUN_0c76d8dc(param_1,param_2);
  }
  return;
}


