// FUN_0cba5f0c @ 0xcba5f0c  (thumb)

/* WARNING: Possible PIC construction at 0x0cba886e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0cba8890: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0cba2820: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cba8894) */
/* WARNING: Removing unreachable block (ram,0x0cba8872) */
/* WARNING: Removing unreachable block (ram,0x0cba2824) */

void FUN_0cba5f0c(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  uint *puVar37;
  uint uVar38;
  int iVar39;
  undefined4 *puVar40;
  int iVar41;
  int iVar42;
  int *piVar43;
  bool bVar44;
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
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  iVar2 = iRam2014fb28;
  piVar9 = param_2 + 0x20;
  if (((((param_2[0x20] == 0) && (param_2[0x27] == 0)) && (param_2[0x26] == 0)) &&
      ((param_2[0x25] == 0 && (param_2[0x24] == 0)))) &&
     ((param_2[0x23] == 0 && ((param_2[0x22] == 0 && (param_2[0x21] == 0)))))) {
    piVar9 = param_1;
    piVar11 = param_3;
    do {
      piVar8 = piVar11;
      iVar24 = piVar8[1];
      iVar2 = piVar8[2];
      iVar7 = piVar8[3];
      piVar11 = piVar8 + 4;
      *piVar9 = *piVar8;
      piVar9[1] = iVar24;
      piVar9[2] = iVar2;
      piVar9[3] = iVar7;
      piVar9 = piVar9 + 4;
    } while (piVar11 != param_3 + 0x10);
    piVar9 = param_1 + 0x10;
    do {
      iVar29 = *piVar11;
      iVar24 = piVar11[1];
      iVar2 = piVar11[2];
      iVar7 = piVar11[3];
      piVar11 = piVar11 + 4;
      *piVar9 = iVar29;
      piVar9[1] = iVar24;
      piVar9[2] = iVar2;
      piVar9[3] = iVar7;
      piVar9 = piVar9 + 4;
    } while (piVar11 != piVar8 + 0x14);
    piVar9 = param_3 + 0x20;
    param_1 = param_1 + 0x20;
    do {
      iVar29 = *piVar9;
      iVar24 = piVar9[1];
      iVar2 = piVar9[2];
      iVar7 = piVar9[3];
      piVar9 = piVar9 + 4;
      *param_1 = iVar29;
      param_1[1] = iVar24;
      param_1[2] = iVar2;
      param_1[3] = iVar7;
      param_1 = param_1 + 4;
    } while (piVar9 != param_3 + 0x30);
    return;
  }
  if ((((param_3[0x20] == 0) && (param_3[0x27] == 0)) && (param_3[0x26] == 0)) &&
     (((param_3[0x25] == 0 && (param_3[0x24] == 0)) &&
      ((param_3[0x23] == 0 && ((param_3[0x22] == 0 && (param_3[0x21] == 0)))))))) {
    piVar11 = param_1;
    piVar8 = param_2;
    do {
      piVar43 = piVar8;
      iVar24 = piVar43[1];
      iVar7 = piVar43[2];
      iVar2 = piVar43[3];
      piVar8 = piVar43 + 4;
      *piVar11 = *piVar43;
      piVar11[1] = iVar24;
      piVar11[2] = iVar7;
      piVar11[3] = iVar2;
      piVar11 = piVar11 + 4;
    } while (piVar8 != param_2 + 0x10);
    piVar11 = param_1 + 0x10;
    do {
      iVar29 = *piVar8;
      iVar24 = piVar8[1];
      iVar7 = piVar8[2];
      iVar2 = piVar8[3];
      piVar8 = piVar8 + 4;
      *piVar11 = iVar29;
      piVar11[1] = iVar24;
      piVar11[2] = iVar7;
      piVar11[3] = iVar2;
      piVar11 = piVar11 + 4;
    } while (piVar8 != piVar43 + 0x14);
    param_1 = param_1 + 0x20;
    do {
      iVar29 = *piVar9;
      iVar24 = piVar9[1];
      iVar2 = piVar9[2];
      iVar7 = piVar9[3];
      piVar9 = piVar9 + 4;
      *param_1 = iVar29;
      param_1[1] = iVar24;
      param_1[2] = iVar2;
      param_1[3] = iVar7;
      param_1 = param_1 + 4;
    } while (piVar9 != param_2 + 0x30);
    return;
  }
  piVar8 = (int *)(iRam2014fb28 + 0x340);
  *(undefined4 *)(iRam2014fb28 + 0x500) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x504) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x508) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x50c) = 0;
  *(undefined4 *)(iVar2 + 0x510) = 0;
  *(undefined4 *)(iVar2 + 0x514) = 0;
  *(undefined4 *)(iVar2 + 0x518) = 1;
  *(undefined4 *)(iVar2 + 0x51c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x520) = 0;
  piVar11 = param_2;
  do {
    piVar43 = piVar11;
    iVar29 = piVar43[1];
    iVar24 = piVar43[2];
    iVar7 = piVar43[3];
    piVar11 = piVar43 + 4;
    *piVar8 = *piVar43;
    piVar8[1] = iVar29;
    piVar8[2] = iVar24;
    piVar8[3] = iVar7;
    piVar8 = piVar8 + 4;
  } while (piVar11 != param_2 + 0x10);
  piVar8 = (int *)(iVar2 + 0x380);
  do {
    iVar42 = *piVar11;
    iVar29 = piVar11[1];
    iVar24 = piVar11[2];
    iVar7 = piVar11[3];
    piVar11 = piVar11 + 4;
    *piVar8 = iVar42;
    piVar8[1] = iVar29;
    piVar8[2] = iVar24;
    piVar8[3] = iVar7;
    piVar8 = piVar8 + 4;
  } while (piVar11 != piVar43 + 0x14);
  piVar8 = (int *)(iVar2 + 0x3c0);
  piVar11 = piVar8;
  do {
    iVar42 = *piVar9;
    iVar29 = piVar9[1];
    iVar24 = piVar9[2];
    iVar7 = piVar9[3];
    piVar9 = piVar9 + 4;
    *piVar11 = iVar42;
    piVar11[1] = iVar29;
    piVar11[2] = iVar24;
    piVar11[3] = iVar7;
    piVar11 = piVar11 + 4;
  } while (piVar9 != param_2 + 0x30);
  piVar11 = (int *)(iVar2 + 0x400);
  piVar9 = param_3;
  do {
    piVar43 = piVar9;
    iVar29 = piVar43[1];
    iVar24 = piVar43[2];
    iVar7 = piVar43[3];
    piVar9 = piVar43 + 4;
    *piVar11 = *piVar43;
    piVar11[1] = iVar29;
    piVar11[2] = iVar24;
    piVar11[3] = iVar7;
    piVar11 = piVar11 + 4;
  } while (piVar9 != param_3 + 0x10);
  piVar11 = (int *)(iVar2 + 0x440);
  do {
    iVar42 = *piVar9;
    iVar29 = piVar9[1];
    iVar24 = piVar9[2];
    iVar7 = piVar9[3];
    piVar9 = piVar9 + 4;
    *piVar11 = iVar42;
    piVar11[1] = iVar29;
    piVar11[2] = iVar24;
    piVar11[3] = iVar7;
    piVar11 = piVar11 + 4;
  } while (piVar9 != piVar43 + 0x14);
  if ((((param_3[0x20] != 1) || (param_3[0x27] != 0)) || (param_3[0x26] != 0)) ||
     (((param_3[0x25] != 0 || (param_3[0x24] != 0)) ||
      ((param_3[0x23] != 0 || ((param_3[0x22] != 0 || (param_3[0x21] != 0)))))))) {
    piVar9 = (int *)(iVar2 + 0x480);
    piVar11 = param_3 + 0x20;
    do {
      iVar42 = *piVar11;
      iVar29 = piVar11[1];
      iVar24 = piVar11[2];
      iVar7 = piVar11[3];
      piVar11 = piVar11 + 4;
      *piVar9 = iVar42;
      piVar9[1] = iVar29;
      piVar9[2] = iVar24;
      piVar9[3] = iVar7;
      piVar9 = piVar9 + 4;
    } while (piVar11 != param_3 + 0x30);
    FUN_0cba2304(iVar2 + 0x4c0);
    FUN_0cba1c30(iRam2014fb28 + 0x340,iRam2014fb28 + 0x340,iRam2014fb28 + 0x4c0);
    FUN_0cba1c30(iRam2014fb28 + 0x4c0,iRam2014fb28 + 0x480);
    FUN_0cba1c30(iRam2014fb28 + 0x380,iRam2014fb28 + 0x380,iRam2014fb28 + 0x4c0);
    piVar8 = (int *)(iRam2014fb28 + 0x3c0);
    iVar2 = iRam2014fb28;
  }
  FUN_0cba2304(iVar2 + 0x4c0,piVar8);
  FUN_0cba1c30(iRam2014fb28 + 0x400,iRam2014fb28 + 0x400,iRam2014fb28 + 0x4c0);
  FUN_0cba1c30(iRam2014fb28 + 0x4c0,iRam2014fb28 + 0x3c0);
  FUN_0cba1c30(iRam2014fb28 + 0x440,iRam2014fb28 + 0x440,iRam2014fb28 + 0x4c0);
  iVar2 = iRam2014fb28;
  uVar12 = *(uint *)(iRam2014fb28 + 0x500);
  uVar13 = *(uint *)(iRam2014fb28 + 0x400);
  if (uVar12 < uVar13 || uVar12 == uVar13) {
    if (uVar12 == uVar13) {
      uVar13 = 0;
      iVar7 = 0;
    }
    else {
      uVar13 = uVar12 - uVar13;
      iVar7 = 1;
    }
  }
  else {
    uVar13 = uVar12 - uVar13;
    iVar7 = 0;
  }
  uVar3 = *(uint *)(iRam2014fb28 + 0x504);
  uVar14 = *(uint *)(iRam2014fb28 + 0x404);
  *(uint *)(iRam2014fb28 + 0x400) = uVar13;
  if (uVar14 < uVar3) {
    uVar14 = (uVar3 - uVar14) - iVar7;
    iVar7 = 0;
  }
  else if (uVar3 == uVar14) {
    uVar14 = -iVar7;
  }
  else {
    uVar14 = (uVar3 - uVar14) - iVar7;
    iVar7 = 1;
  }
  uVar4 = *(uint *)(iVar2 + 0x508);
  uVar15 = *(uint *)(iVar2 + 0x408);
  *(uint *)(iVar2 + 0x404) = uVar14;
  if (uVar15 < uVar4) {
    uVar15 = (uVar4 - uVar15) - iVar7;
    iVar7 = 0;
  }
  else if (uVar4 == uVar15) {
    uVar15 = -iVar7;
  }
  else {
    uVar15 = (uVar4 - uVar15) - iVar7;
    iVar7 = 1;
  }
  uVar16 = *(uint *)(iVar2 + 0x50c);
  uVar5 = *(uint *)(iVar2 + 0x40c);
  *(uint *)(iVar2 + 0x408) = uVar15;
  if (uVar5 < uVar16) {
    uVar5 = (uVar16 - uVar5) - iVar7;
    iVar7 = 0;
  }
  else if (uVar16 == uVar5) {
    uVar5 = -iVar7;
  }
  else {
    uVar5 = (uVar16 - uVar5) - iVar7;
    iVar7 = 1;
  }
  uVar25 = *(uint *)(iVar2 + 0x510);
  uVar17 = *(uint *)(iVar2 + 0x410);
  *(uint *)(iVar2 + 0x40c) = uVar5;
  if (uVar17 < uVar25) {
    uVar17 = (uVar25 - uVar17) - iVar7;
    iVar7 = 0;
  }
  else if (uVar25 == uVar17) {
    uVar17 = -iVar7;
  }
  else {
    uVar17 = (uVar25 - uVar17) - iVar7;
    iVar7 = 1;
  }
  uVar18 = *(uint *)(iVar2 + 0x514);
  uVar30 = *(uint *)(iVar2 + 0x414);
  *(uint *)(iVar2 + 0x410) = uVar17;
  if (uVar30 < uVar18) {
    uVar30 = (uVar18 - uVar30) - iVar7;
    iVar7 = 0;
  }
  else if (uVar18 == uVar30) {
    uVar30 = -iVar7;
  }
  else {
    uVar30 = (uVar18 - uVar30) - iVar7;
    iVar7 = 1;
  }
  uVar26 = *(uint *)(iVar2 + 0x518);
  uVar19 = *(uint *)(iVar2 + 0x418);
  *(uint *)(iVar2 + 0x414) = uVar30;
  if (uVar26 < uVar19 || uVar26 == uVar19) {
    if (uVar26 == uVar19) {
      puStack_50 = (uint *)-iVar7;
    }
    else {
      puStack_50 = (uint *)((uVar26 - uVar19) - iVar7);
      iVar7 = 1;
    }
  }
  else {
    puStack_50 = (uint *)((uVar26 - uVar19) - iVar7);
    iVar7 = 0;
  }
  uVar19 = *(uint *)(iVar2 + 0x51c);
  *(uint **)(iVar2 + 0x418) = puStack_50;
  uVar27 = *(uint *)(iVar2 + 0x41c);
  if (uVar27 < uVar19) {
    uVar27 = (uVar19 - uVar27) - iVar7;
    iVar7 = 0;
  }
  else if (uVar19 == uVar27) {
    uVar27 = -iVar7;
  }
  else {
    uVar27 = (uVar19 - uVar27) - iVar7;
    iVar7 = 1;
  }
  uVar38 = *(uint *)(iVar2 + 0x520);
  uVar34 = *(uint *)(iVar2 + 0x420);
  *(uint *)(iVar2 + 0x41c) = uVar27;
  if ((uVar34 < uVar38) || (uVar38 != uVar34)) {
    uVar34 = (uVar38 - uVar34) - iVar7;
  }
  else {
    uVar34 = -iVar7;
  }
  uVar20 = *(uint *)(iVar2 + 0x340);
  *(uint *)(iVar2 + 0x420) = uVar34;
  uVar32 = uVar20 + uVar13;
  uVar21 = *(uint *)(iVar2 + 0x344);
  uVar35 = (uint)CARRY4(uVar20,uVar13);
  *(uint *)(iVar2 + 0x400) = uVar32;
  if (CARRY4(uVar20,uVar13)) {
    if (!CARRY4(uVar21,uVar14)) {
      uStack_c4 = *(uint *)(iVar2 + 0x348);
      iVar24 = uVar21 + uVar14 + 1;
      iVar7 = uStack_c4 + uVar15;
      *(int *)(iVar2 + 0x404) = iVar24;
      *(int *)(iVar2 + 0x408) = iVar7;
      if (!CARRY4(uStack_c4,uVar15)) {
        if (iVar24 != 0) goto LAB_0cba7fbe;
        goto LAB_0cba8000;
      }
      uVar13 = (uint)(iVar24 == 0);
LAB_0cba640a:
      uStack_bc = *(uint *)(iVar2 + 0x34c);
      iVar24 = uStack_bc + uVar5;
      *(uint *)(iVar2 + 0x408) = uVar13 + iVar7;
      *(int *)(iVar2 + 0x40c) = iVar24;
      if (CARRY4(uStack_bc,uVar5)) {
        uVar13 = 1;
        goto LAB_0cba642a;
      }
LAB_0cba8040:
      uStack_c0 = *(uint *)(iVar2 + 0x350);
      iVar24 = iVar24 + 1;
      iVar7 = uStack_c0 + uVar17;
      *(int *)(iVar2 + 0x40c) = iVar24;
      *(int *)(iVar2 + 0x410) = iVar7;
      if (CARRY4(uStack_c0,uVar17)) {
        uVar13 = (uint)(iVar24 == 0);
        goto LAB_0cba644a;
      }
      if (iVar24 == 0) goto LAB_0cba807a;
LAB_0cba8060:
      uStack_b4 = *(uint *)(iVar2 + 0x354);
      iVar24 = uStack_b4 + uVar30;
      *(int *)(iVar2 + 0x414) = iVar24;
      if (!CARRY4(uStack_b4,uVar30)) goto LAB_0cba809a;
      uVar13 = 0;
      goto LAB_0cba6468;
    }
    uVar35 = 1;
LAB_0cba63e4:
    puStack_54 = (uint *)(uVar21 + uVar14);
    *(uint *)(iVar2 + 0x404) = (int)puStack_54 + uVar35;
    uStack_c4 = *(uint *)(iVar2 + 0x348);
    iVar7 = uStack_c4 + uVar15;
    *(int *)(iVar2 + 0x408) = iVar7;
    if (CARRY4(uStack_c4,uVar15)) {
      uVar13 = 1;
      goto LAB_0cba640a;
    }
LAB_0cba8000:
    uStack_bc = *(uint *)(iVar2 + 0x34c);
    iVar7 = iVar7 + 1;
    iVar24 = uStack_bc + uVar5;
    *(int *)(iVar2 + 0x408) = iVar7;
    *(int *)(iVar2 + 0x40c) = iVar24;
    if (!CARRY4(uStack_bc,uVar5)) {
      if (iVar7 != 0) goto LAB_0cba8024;
      goto LAB_0cba8040;
    }
    uVar13 = (uint)(iVar7 == 0);
LAB_0cba642a:
    uStack_c0 = *(uint *)(iVar2 + 0x350);
    iVar7 = uStack_c0 + uVar17;
    *(uint *)(iVar2 + 0x40c) = iVar24 + uVar13;
    *(int *)(iVar2 + 0x410) = iVar7;
    if (CARRY4(uStack_c0,uVar17)) {
      uVar13 = 1;
      goto LAB_0cba644a;
    }
LAB_0cba807a:
    uStack_b4 = *(uint *)(iVar2 + 0x354);
    iVar7 = iVar7 + 1;
    iVar24 = uStack_b4 + uVar30;
    *(int *)(iVar2 + 0x410) = iVar7;
    *(int *)(iVar2 + 0x414) = iVar24;
    if (CARRY4(uStack_b4,uVar30)) {
      uVar13 = (uint)(iVar7 == 0);
      goto LAB_0cba6468;
    }
    if (iVar7 == 0) goto LAB_0cba80ba;
LAB_0cba809a:
    uStack_b8 = *(uint *)(iVar2 + 0x358);
    iVar7 = uStack_b8 + (int)puStack_50;
    *(int *)(iVar2 + 0x418) = iVar7;
    if (!CARRY4(uStack_b8,(uint)puStack_50)) goto LAB_0cba80de;
    uVar13 = 0;
LAB_0cba648c:
    *(uint *)(iVar2 + 0x418) = iVar7 + uVar13;
    uStack_a8 = *(uint *)(iVar2 + 0x35c);
    iVar24 = uStack_a8 + uVar27;
    *(int *)(iVar2 + 0x41c) = iVar24;
    if (CARRY4(uStack_a8,uVar27)) {
      uVar13 = 1;
LAB_0cba64ac:
      *(uint *)(iVar2 + 0x41c) = uVar13 + iVar24;
      uStack_b0 = *(uint *)(iVar2 + 0x360);
      iVar7 = uVar34 + uStack_b0;
      *(int *)(iVar2 + 0x420) = iVar7;
      if (CARRY4(uVar34,uStack_b0)) {
        uVar13 = 1;
        goto LAB_0cba64cc;
      }
LAB_0cba8828:
      *(int *)(iVar2 + 0x420) = iVar7 + 1;
    }
    else {
LAB_0cba8804:
      uStack_b0 = *(uint *)(iVar2 + 0x360);
      iVar24 = iVar24 + 1;
      iVar7 = uStack_b0 + uVar34;
      *(int *)(iVar2 + 0x41c) = iVar24;
      *(int *)(iVar2 + 0x420) = iVar7;
      if (CARRY4(uStack_b0,uVar34)) {
        uVar13 = (uint)(iVar24 == 0);
        goto LAB_0cba64cc;
      }
      if (iVar24 == 0) goto LAB_0cba8828;
    }
  }
  else {
    *(uint *)(iVar2 + 0x404) = uVar21 + uVar14;
    if (CARRY4(uVar21,uVar14)) goto LAB_0cba63e4;
    uVar13 = 0;
    uStack_c4 = *(uint *)(iVar2 + 0x348);
    iVar7 = uStack_c4 + uVar15;
    *(int *)(iVar2 + 0x408) = iVar7;
    if (CARRY4(uStack_c4,uVar15)) goto LAB_0cba640a;
LAB_0cba7fbe:
    uStack_bc = *(uint *)(iVar2 + 0x34c);
    iVar24 = uStack_bc + uVar5;
    *(int *)(iVar2 + 0x40c) = iVar24;
    if (CARRY4(uStack_bc,uVar5)) {
      uVar13 = 0;
      goto LAB_0cba642a;
    }
LAB_0cba8024:
    uStack_c0 = *(uint *)(iVar2 + 0x350);
    iVar7 = uStack_c0 + uVar17;
    *(int *)(iVar2 + 0x410) = iVar7;
    if (!CARRY4(uStack_c0,uVar17)) goto LAB_0cba8060;
    uVar13 = 0;
LAB_0cba644a:
    uStack_b4 = *(uint *)(iVar2 + 0x354);
    iVar24 = uStack_b4 + uVar30;
    *(uint *)(iVar2 + 0x410) = uVar13 + iVar7;
    *(int *)(iVar2 + 0x414) = iVar24;
    if (CARRY4(uStack_b4,uVar30)) {
      uVar13 = 1;
LAB_0cba6468:
      uStack_b8 = *(uint *)(iVar2 + 0x358);
      iVar7 = uStack_b8 + (int)puStack_50;
      *(uint *)(iVar2 + 0x414) = iVar24 + uVar13;
      *(int *)(iVar2 + 0x418) = iVar7;
      if (CARRY4(uStack_b8,(uint)puStack_50)) {
        uVar13 = 1;
        goto LAB_0cba648c;
      }
LAB_0cba80fa:
      uStack_a8 = *(uint *)(iVar2 + 0x35c);
      iVar7 = iVar7 + 1;
      iVar24 = uStack_a8 + uVar27;
      *(int *)(iVar2 + 0x418) = iVar7;
      *(int *)(iVar2 + 0x41c) = iVar24;
      if (!CARRY4(uStack_a8,uVar27)) {
        if (iVar7 != 0) goto LAB_0cba811e;
        goto LAB_0cba8804;
      }
      uVar13 = (uint)(iVar7 == 0);
      goto LAB_0cba64ac;
    }
LAB_0cba80ba:
    uStack_b8 = *(uint *)(iVar2 + 0x358);
    iVar24 = iVar24 + 1;
    iVar7 = uStack_b8 + (int)puStack_50;
    *(int *)(iVar2 + 0x414) = iVar24;
    *(int *)(iVar2 + 0x418) = iVar7;
    if (CARRY4(uStack_b8,(uint)puStack_50)) {
      uVar13 = (uint)(iVar24 == 0);
      goto LAB_0cba648c;
    }
    if (iVar24 == 0) goto LAB_0cba80fa;
LAB_0cba80de:
    uStack_a8 = *(uint *)(iVar2 + 0x35c);
    iVar24 = uStack_a8 + uVar27;
    *(int *)(iVar2 + 0x41c) = iVar24;
    if (CARRY4(uStack_a8,uVar27)) {
      uVar13 = 0;
      goto LAB_0cba64ac;
    }
LAB_0cba811e:
    uStack_b0 = *(uint *)(iVar2 + 0x360);
    iVar7 = uVar34 + uStack_b0;
    *(int *)(iVar2 + 0x420) = iVar7;
    if (!CARRY4(uVar34,uStack_b0)) goto LAB_0cba64d2;
    uVar13 = 0;
LAB_0cba64cc:
    *(uint *)(iVar2 + 0x420) = uVar13 + iVar7;
  }
LAB_0cba64d2:
  puStack_58 = (uint *)(iVar2 + 0x35c);
  puStack_60 = (uint *)(iVar2 + 0x358);
  puStack_68 = (uint *)(iVar2 + 0x354);
  puStack_70 = (uint *)(iVar2 + 0x350);
  puStack_84 = (uint *)(iVar2 + 0x34c);
  puStack_88 = (uint *)(iVar2 + 0x348);
  puStack_50 = (uint *)(iVar2 + 0x360);
  puStack_78 = (uint *)(iVar2 + 0x344);
  uVar13 = *(uint *)(iVar2 + 0x420);
  if (uVar38 < uVar13) {
    puStack_54 = *(uint **)(iVar2 + 0x414);
    uVar14 = *(uint *)(iVar2 + 0x404);
    uVar17 = *(uint *)(iVar2 + 0x408);
    uVar27 = *(uint *)(iVar2 + 0x40c);
    uVar30 = *(uint *)(iVar2 + 0x410);
    uVar5 = *(uint *)(iVar2 + 0x418);
    uVar15 = *(uint *)(iVar2 + 0x41c);
LAB_0cba82c8:
    if (uVar12 < uVar32) {
LAB_0cba82d2:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x400) = uVar32 - uVar12;
      if (uVar3 < uVar14) goto LAB_0cba82ec;
LAB_0cba657e:
      if (uVar14 != uVar3) {
        iVar7 = (uVar14 - uVar3) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x404) = iVar7;
      if (uVar14 != uVar3) {
        iVar24 = 1;
      }
      if (uVar17 <= uVar4) goto LAB_0cba6598;
LAB_0cba8300:
      *(uint *)(iVar2 + 0x408) = (uVar17 - uVar4) - iVar24;
      iVar24 = 0;
      if (uVar16 < uVar27) goto LAB_0cba8318;
LAB_0cba65b6:
      if (uVar27 != uVar16) {
        iVar7 = (uVar27 - uVar16) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x40c) = iVar7;
      if (uVar27 != uVar16) {
        iVar24 = 1;
      }
      if (uVar30 <= uVar25) goto LAB_0cba65d4;
LAB_0cba8330:
      *(uint *)(iVar2 + 0x410) = (uVar30 - uVar25) - iVar24;
      iVar24 = 0;
      if (uVar18 < puStack_54) goto LAB_0cba834c;
LAB_0cba65f6:
      if (puStack_54 == (uint *)uVar18) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = ((int)puStack_54 - uVar18) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x414) = iVar7;
      iVar7 = iVar24;
      if (uVar5 <= uVar26) goto LAB_0cba6610;
LAB_0cba8362:
      iVar29 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x418) = (uVar5 - uVar26) - iVar24;
      if (uVar19 < uVar15) goto LAB_0cba8378;
LAB_0cba662a:
      if (uVar15 == uVar19) {
        iVar7 = -iVar29;
      }
      else {
        iVar7 = (uVar15 - uVar19) - iVar29;
        iVar29 = 1;
      }
    }
    else {
      if (uVar32 == uVar12) {
LAB_0cba656a:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar32 - uVar12;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x400) = iVar24;
      iVar24 = iVar7;
      if (uVar14 <= uVar3) goto LAB_0cba657e;
LAB_0cba82ec:
      *(uint *)(iVar2 + 0x404) = (uVar14 - uVar3) - iVar7;
      iVar24 = 0;
      if (uVar4 < uVar17) goto LAB_0cba8300;
LAB_0cba6598:
      if (uVar17 != uVar4) {
        iVar7 = (uVar17 - uVar4) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x408) = iVar7;
      if (uVar17 != uVar4) {
        iVar24 = 1;
      }
      if (uVar27 <= uVar16) goto LAB_0cba65b6;
LAB_0cba8318:
      *(uint *)(iVar2 + 0x40c) = (uVar27 - uVar16) - iVar24;
      iVar24 = 0;
      if (uVar25 < uVar30) goto LAB_0cba8330;
LAB_0cba65d4:
      if (uVar30 != uVar25) {
        iVar7 = (uVar30 - uVar25) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x410) = iVar7;
      if (uVar30 != uVar25) {
        iVar24 = 1;
      }
      if (puStack_54 <= uVar18) goto LAB_0cba65f6;
LAB_0cba834c:
      iVar29 = ((int)puStack_54 - uVar18) - iVar24;
      iVar7 = 0;
      iVar24 = 0;
      *(int *)(iVar2 + 0x414) = iVar29;
      if (uVar26 < uVar5) goto LAB_0cba8362;
LAB_0cba6610:
      if (uVar5 == uVar26) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar5 - uVar26) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x418) = iVar24;
      iVar29 = iVar7;
      if (uVar15 <= uVar19) goto LAB_0cba662a;
LAB_0cba8378:
      iVar7 = (uVar15 - uVar19) - iVar7;
      iVar29 = 0;
    }
    *(int *)(iVar2 + 0x41c) = iVar7;
    if ((uVar38 < uVar13) || (uVar38 != uVar13)) {
      iVar29 = (uVar13 - uVar38) - iVar29;
    }
    else {
      iVar29 = -iVar29;
    }
    *(int *)(iVar2 + 0x420) = iVar29;
  }
  else if (uVar38 <= uVar13) {
    uVar15 = *(uint *)(iVar2 + 0x41c);
    if (uVar19 < uVar15) {
      puStack_54 = *(uint **)(iVar2 + 0x414);
      uVar14 = *(uint *)(iVar2 + 0x404);
      uVar17 = *(uint *)(iVar2 + 0x408);
      uVar27 = *(uint *)(iVar2 + 0x40c);
      uVar30 = *(uint *)(iVar2 + 0x410);
      uVar5 = *(uint *)(iVar2 + 0x418);
      goto LAB_0cba82c8;
    }
    if (uVar15 < uVar19) goto LAB_0cba664c;
    uVar5 = *(uint *)(iVar2 + 0x418);
    if (uVar26 < uVar5) {
      puStack_54 = *(uint **)(iVar2 + 0x414);
      uVar14 = *(uint *)(iVar2 + 0x404);
      uVar17 = *(uint *)(iVar2 + 0x408);
      uVar27 = *(uint *)(iVar2 + 0x40c);
      uVar30 = *(uint *)(iVar2 + 0x410);
      goto LAB_0cba82c8;
    }
    if (uVar5 < uVar26) goto LAB_0cba664c;
    puStack_54 = *(uint **)(iVar2 + 0x414);
    if (uVar18 < puStack_54) {
      uVar14 = *(uint *)(iVar2 + 0x404);
      uVar17 = *(uint *)(iVar2 + 0x408);
      uVar27 = *(uint *)(iVar2 + 0x40c);
      uVar30 = *(uint *)(iVar2 + 0x410);
      goto LAB_0cba82c8;
    }
    if (puStack_54 < uVar18) goto LAB_0cba664c;
    uVar30 = *(uint *)(iVar2 + 0x410);
    if (uVar25 < uVar30) {
      uVar14 = *(uint *)(iVar2 + 0x404);
      uVar17 = *(uint *)(iVar2 + 0x408);
      uVar27 = *(uint *)(iVar2 + 0x40c);
      goto LAB_0cba82c8;
    }
    if (uVar30 < uVar25) goto LAB_0cba664c;
    uVar27 = *(uint *)(iVar2 + 0x40c);
    if (uVar16 < uVar27) {
      uVar14 = *(uint *)(iVar2 + 0x404);
      uVar17 = *(uint *)(iVar2 + 0x408);
      goto LAB_0cba82c8;
    }
    if (uVar27 < uVar16) goto LAB_0cba664c;
    uVar17 = *(uint *)(iVar2 + 0x408);
    if (uVar4 < uVar17) {
      uVar14 = *(uint *)(iVar2 + 0x404);
      goto LAB_0cba82c8;
    }
    if (uVar17 < uVar4) goto LAB_0cba664c;
    uVar14 = *(uint *)(iVar2 + 0x404);
    if (uVar3 < uVar14) goto LAB_0cba82c8;
    if (uVar14 < uVar3) goto LAB_0cba664c;
    if (uVar32 <= uVar12) {
      if (uVar32 < uVar12) goto LAB_0cba664c;
      goto LAB_0cba656a;
    }
    goto LAB_0cba82d2;
  }
LAB_0cba664c:
  uVar13 = *(uint *)(iVar2 + 0x440);
  if (uVar13 < uVar12) {
    uVar13 = uVar12 - uVar13;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = 0;
    iVar7 = 0;
  }
  else {
    uVar13 = uVar12 - uVar13;
    iVar7 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x444);
  *(uint *)(iVar2 + 0x440) = uVar13;
  if (uVar14 < uVar3) {
    uVar14 = (uVar3 - uVar14) - iVar7;
    iVar7 = 0;
  }
  else if (uVar14 == uVar3) {
    uVar14 = -iVar7;
  }
  else {
    uVar14 = (uVar3 - uVar14) - iVar7;
    iVar7 = 1;
  }
  uVar15 = *(uint *)(iVar2 + 0x448);
  *(uint *)(iVar2 + 0x444) = uVar14;
  if (uVar15 < uVar4) {
    uVar15 = (uVar4 - uVar15) - iVar7;
    iVar7 = 0;
  }
  else if (uVar15 == uVar4) {
    uVar15 = -iVar7;
  }
  else {
    uVar15 = (uVar4 - uVar15) - iVar7;
    iVar7 = 1;
  }
  uVar5 = *(uint *)(iVar2 + 0x44c);
  *(uint *)(iVar2 + 0x448) = uVar15;
  if (uVar5 < uVar16) {
    uVar5 = (uVar16 - uVar5) - iVar7;
    iVar7 = 0;
  }
  else if (uVar5 == uVar16) {
    uVar5 = -iVar7;
  }
  else {
    uVar5 = (uVar16 - uVar5) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x450);
  *(uint *)(iVar2 + 0x44c) = uVar5;
  if (uVar17 < uVar25) {
    uVar17 = (uVar25 - uVar17) - iVar7;
    iVar7 = 0;
  }
  else if (uVar17 == uVar25) {
    uVar17 = -iVar7;
  }
  else {
    uVar17 = (uVar25 - uVar17) - iVar7;
    iVar7 = 1;
  }
  uVar30 = *(uint *)(iVar2 + 0x454);
  *(uint *)(iVar2 + 0x450) = uVar17;
  if (uVar30 < uVar18) {
    uVar30 = (uVar18 - uVar30) - iVar7;
    iVar7 = 0;
  }
  else if (uVar30 == uVar18) {
    uVar30 = -iVar7;
  }
  else {
    uVar30 = (uVar18 - uVar30) - iVar7;
    iVar7 = 1;
  }
  uVar27 = *(uint *)(iVar2 + 0x458);
  *(uint *)(iVar2 + 0x454) = uVar30;
  if (uVar27 < uVar26) {
    puStack_54 = (uint *)((uVar26 - uVar27) - iVar7);
    iVar7 = 0;
  }
  else if (uVar27 == uVar26) {
    puStack_54 = (uint *)-iVar7;
  }
  else {
    puStack_54 = (uint *)((uVar26 - uVar27) - iVar7);
    iVar7 = 1;
  }
  *(uint **)(iVar2 + 0x458) = puStack_54;
  uVar27 = *(uint *)(iVar2 + 0x45c);
  if (uVar27 < uVar19) {
    uVar27 = (uVar19 - uVar27) - iVar7;
    iVar7 = 0;
  }
  else if (uVar27 == uVar19) {
    uVar27 = -iVar7;
  }
  else {
    uVar27 = (uVar19 - uVar27) - iVar7;
    iVar7 = 1;
  }
  uVar34 = *(uint *)(iVar2 + 0x460);
  *(uint *)(iVar2 + 0x45c) = uVar27;
  if ((uVar34 < uVar38) || (uVar34 != uVar38)) {
    uVar34 = (uVar38 - uVar34) - iVar7;
  }
  else {
    uVar34 = -iVar7;
  }
  uVar32 = *(uint *)(iVar2 + 0x380);
  *(uint *)(iVar2 + 0x460) = uVar34;
  uVar33 = uVar32 + uVar13;
  uVar35 = *(uint *)(iVar2 + 900);
  uVar36 = (uint)CARRY4(uVar32,uVar13);
  *(uint *)(iVar2 + 0x440) = uVar33;
  if (CARRY4(uVar32,uVar13)) {
    if (!CARRY4(uVar35,uVar14)) {
      uStack_d8 = *(uint *)(iVar2 + 0x388);
      iVar24 = uVar35 + uVar14 + 1;
      iVar7 = uStack_d8 + uVar15;
      *(int *)(iVar2 + 0x444) = iVar24;
      *(int *)(iVar2 + 0x448) = iVar7;
      if (!CARRY4(uStack_d8,uVar15)) {
        if (iVar24 != 0) goto LAB_0cba7d5a;
        goto LAB_0cba7d9a;
      }
      uVar13 = (uint)(iVar24 == 0);
LAB_0cba67ba:
      *(uint *)(iVar2 + 0x448) = iVar7 + uVar13;
      uStack_d0 = *(uint *)(iVar2 + 0x38c);
      iVar24 = uStack_d0 + uVar5;
      *(int *)(iVar2 + 0x44c) = iVar24;
      if (CARRY4(uStack_d0,uVar5)) {
        uVar13 = 1;
        goto LAB_0cba67da;
      }
LAB_0cba7dd6:
      uStack_d4 = *(uint *)(iVar2 + 0x390);
      iVar24 = iVar24 + 1;
      iVar7 = uStack_d4 + uVar17;
      *(int *)(iVar2 + 0x44c) = iVar24;
      *(int *)(iVar2 + 0x450) = iVar7;
      if (CARRY4(uStack_d4,uVar17)) {
        uVar13 = (uint)(iVar24 == 0);
        goto LAB_0cba67fa;
      }
      if (iVar24 == 0) goto LAB_0cba7e12;
LAB_0cba7df8:
      uStack_ac = *(uint *)(iVar2 + 0x394);
      iVar24 = uStack_ac + uVar30;
      *(int *)(iVar2 + 0x454) = iVar24;
      if (!CARRY4(uStack_ac,uVar30)) goto LAB_0cba7e32;
      uVar13 = 0;
      goto LAB_0cba6818;
    }
    uVar36 = 1;
LAB_0cba6796:
    puStack_5c = (uint *)(uVar35 + uVar14);
    *(uint *)(iVar2 + 0x444) = (int)puStack_5c + uVar36;
    uStack_d8 = *(uint *)(iVar2 + 0x388);
    iVar7 = uStack_d8 + uVar15;
    *(int *)(iVar2 + 0x448) = iVar7;
    if (CARRY4(uStack_d8,uVar15)) {
      uVar13 = 1;
      goto LAB_0cba67ba;
    }
LAB_0cba7d9a:
    uStack_d0 = *(uint *)(iVar2 + 0x38c);
    iVar7 = iVar7 + 1;
    iVar24 = uStack_d0 + uVar5;
    *(int *)(iVar2 + 0x448) = iVar7;
    *(int *)(iVar2 + 0x44c) = iVar24;
    if (!CARRY4(uStack_d0,uVar5)) {
      if (iVar7 != 0) goto LAB_0cba7dba;
      goto LAB_0cba7dd6;
    }
    uVar13 = (uint)(iVar7 == 0);
LAB_0cba67da:
    *(uint *)(iVar2 + 0x44c) = uVar13 + iVar24;
    uStack_d4 = *(uint *)(iVar2 + 0x390);
    iVar7 = uStack_d4 + uVar17;
    *(int *)(iVar2 + 0x450) = iVar7;
    if (CARRY4(uStack_d4,uVar17)) {
      uVar13 = 1;
      goto LAB_0cba67fa;
    }
LAB_0cba7e12:
    uStack_ac = *(uint *)(iVar2 + 0x394);
    iVar7 = iVar7 + 1;
    iVar24 = uStack_ac + uVar30;
    *(int *)(iVar2 + 0x450) = iVar7;
    *(int *)(iVar2 + 0x454) = iVar24;
    if (CARRY4(uStack_ac,uVar30)) {
      uVar13 = (uint)(iVar7 == 0);
      goto LAB_0cba6818;
    }
    if (iVar7 == 0) goto LAB_0cba7e50;
LAB_0cba7e32:
    uStack_c8 = *(uint *)(iVar2 + 0x398);
    iVar7 = uStack_c8 + (int)puStack_54;
    *(int *)(iVar2 + 0x458) = iVar7;
    if (!CARRY4(uStack_c8,(uint)puStack_54)) goto LAB_0cba7e72;
    uVar13 = 0;
LAB_0cba683a:
    *(uint *)(iVar2 + 0x458) = uVar13 + iVar7;
    uStack_cc = *(uint *)(iVar2 + 0x39c);
    iVar24 = uStack_cc + uVar27;
    *(int *)(iVar2 + 0x45c) = iVar24;
    if (CARRY4(uStack_cc,uVar27)) {
      uVar13 = 1;
LAB_0cba685a:
      uStack_dc = *(uint *)(iVar2 + 0x3a0);
      iVar7 = uVar34 + uStack_dc;
      *(uint *)(iVar2 + 0x45c) = uVar13 + iVar24;
      *(int *)(iVar2 + 0x460) = iVar7;
      if (CARRY4(uVar34,uStack_dc)) {
        uVar13 = 1;
        goto LAB_0cba687a;
      }
LAB_0cba8854:
      *(int *)(iVar2 + 0x460) = iVar7 + 1;
    }
    else {
LAB_0cba8832:
      uStack_dc = *(uint *)(iVar2 + 0x3a0);
      iVar24 = iVar24 + 1;
      iVar7 = uStack_dc + uVar34;
      *(int *)(iVar2 + 0x45c) = iVar24;
      *(int *)(iVar2 + 0x460) = iVar7;
      if (CARRY4(uStack_dc,uVar34)) {
        uVar13 = (uint)(iVar24 == 0);
        goto LAB_0cba687a;
      }
      if (iVar24 == 0) goto LAB_0cba8854;
    }
  }
  else {
    *(uint *)(iVar2 + 0x444) = uVar35 + uVar14;
    if (CARRY4(uVar35,uVar14)) goto LAB_0cba6796;
    uVar13 = 0;
    uStack_d8 = *(uint *)(iVar2 + 0x388);
    iVar7 = uStack_d8 + uVar15;
    *(int *)(iVar2 + 0x448) = iVar7;
    if (CARRY4(uStack_d8,uVar15)) goto LAB_0cba67ba;
LAB_0cba7d5a:
    uStack_d0 = *(uint *)(iVar2 + 0x38c);
    iVar24 = uStack_d0 + uVar5;
    *(int *)(iVar2 + 0x44c) = iVar24;
    if (CARRY4(uStack_d0,uVar5)) {
      uVar13 = 0;
      goto LAB_0cba67da;
    }
LAB_0cba7dba:
    uStack_d4 = *(uint *)(iVar2 + 0x390);
    iVar7 = uStack_d4 + uVar17;
    *(int *)(iVar2 + 0x450) = iVar7;
    if (!CARRY4(uStack_d4,uVar17)) goto LAB_0cba7df8;
    uVar13 = 0;
LAB_0cba67fa:
    *(uint *)(iVar2 + 0x450) = uVar13 + iVar7;
    uStack_ac = *(uint *)(iVar2 + 0x394);
    iVar24 = uStack_ac + uVar30;
    *(int *)(iVar2 + 0x454) = iVar24;
    if (CARRY4(uStack_ac,uVar30)) {
      uVar13 = 1;
LAB_0cba6818:
      *(uint *)(iVar2 + 0x454) = iVar24 + uVar13;
      uStack_c8 = *(uint *)(iVar2 + 0x398);
      iVar7 = uStack_c8 + (int)puStack_54;
      *(int *)(iVar2 + 0x458) = iVar7;
      if (CARRY4(uStack_c8,(uint)puStack_54)) {
        uVar13 = 1;
        goto LAB_0cba683a;
      }
LAB_0cba7e8e:
      uStack_cc = *(uint *)(iVar2 + 0x39c);
      iVar7 = iVar7 + 1;
      iVar24 = uStack_cc + uVar27;
      *(int *)(iVar2 + 0x458) = iVar7;
      *(int *)(iVar2 + 0x45c) = iVar24;
      if (!CARRY4(uStack_cc,uVar27)) {
        if (iVar7 != 0) goto LAB_0cba7eb2;
        goto LAB_0cba8832;
      }
      uVar13 = (uint)(iVar7 == 0);
      goto LAB_0cba685a;
    }
LAB_0cba7e50:
    uStack_c8 = *(uint *)(iVar2 + 0x398);
    iVar24 = iVar24 + 1;
    iVar7 = uStack_c8 + (int)puStack_54;
    *(int *)(iVar2 + 0x454) = iVar24;
    *(int *)(iVar2 + 0x458) = iVar7;
    if (CARRY4(uStack_c8,(uint)puStack_54)) {
      uVar13 = (uint)(iVar24 == 0);
      goto LAB_0cba683a;
    }
    if (iVar24 == 0) goto LAB_0cba7e8e;
LAB_0cba7e72:
    uStack_cc = *(uint *)(iVar2 + 0x39c);
    iVar24 = uStack_cc + uVar27;
    *(int *)(iVar2 + 0x45c) = iVar24;
    if (CARRY4(uStack_cc,uVar27)) {
      uVar13 = 0;
      goto LAB_0cba685a;
    }
LAB_0cba7eb2:
    uStack_dc = *(uint *)(iVar2 + 0x3a0);
    iVar7 = uVar34 + uStack_dc;
    *(int *)(iVar2 + 0x460) = iVar7;
    if (!CARRY4(uVar34,uStack_dc)) goto LAB_0cba6880;
    uVar13 = 0;
LAB_0cba687a:
    *(uint *)(iVar2 + 0x460) = uVar13 + iVar7;
  }
LAB_0cba6880:
  puStack_5c = (uint *)(iVar2 + 0x39c);
  puStack_64 = (uint *)(iVar2 + 0x398);
  puStack_6c = (uint *)(iVar2 + 0x394);
  puStack_74 = (uint *)(iVar2 + 0x390);
  puStack_80 = (uint *)(iVar2 + 0x38c);
  puStack_8c = (uint *)(iVar2 + 0x388);
  puStack_54 = (uint *)(iVar2 + 0x3a0);
  puStack_7c = (uint *)(iVar2 + 900);
  uVar13 = *(uint *)(iVar2 + 0x460);
  if (uVar38 < uVar13) {
    uStack_98 = *(uint *)(iVar2 + 0x454);
    uVar15 = *(uint *)(iVar2 + 0x444);
    uVar17 = *(uint *)(iVar2 + 0x448);
    uVar27 = *(uint *)(iVar2 + 0x44c);
    uVar30 = *(uint *)(iVar2 + 0x450);
    uVar5 = *(uint *)(iVar2 + 0x458);
    uVar14 = *(uint *)(iVar2 + 0x45c);
LAB_0cba83a0:
    if (uVar12 < uVar33) {
LAB_0cba83aa:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x440) = uVar33 - uVar12;
      if (uVar3 < uVar15) goto LAB_0cba83c4;
LAB_0cba692a:
      if (uVar15 != uVar3) {
        iVar7 = (uVar15 - uVar3) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x444) = iVar7;
      if (uVar15 != uVar3) {
        iVar24 = 1;
      }
      if (uVar17 <= uVar4) goto LAB_0cba6944;
LAB_0cba83d8:
      *(uint *)(iVar2 + 0x448) = (uVar17 - uVar4) - iVar24;
      iVar24 = 0;
      if (uVar16 < uVar27) goto LAB_0cba83f0;
LAB_0cba6962:
      if (uVar27 != uVar16) {
        iVar7 = (uVar27 - uVar16) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x44c) = iVar7;
      if (uVar27 != uVar16) {
        iVar24 = 1;
      }
      if (uVar30 <= uVar25) goto LAB_0cba6980;
LAB_0cba8408:
      *(uint *)(iVar2 + 0x450) = (uVar30 - uVar25) - iVar24;
      iVar24 = 0;
      if (uVar18 < uStack_98) goto LAB_0cba8422;
LAB_0cba69a0:
      if (uStack_98 == uVar18) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uStack_98 - uVar18) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x454) = iVar7;
      iVar7 = iVar24;
      if (uVar5 <= uVar26) goto LAB_0cba69ba;
LAB_0cba8438:
      iVar29 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x458) = (uVar5 - uVar26) - iVar24;
      if (uVar19 < uVar14) goto LAB_0cba844e;
LAB_0cba69d4:
      if (uVar14 == uVar19) {
        iVar7 = -iVar29;
      }
      else {
        iVar7 = (uVar14 - uVar19) - iVar29;
        iVar29 = 1;
      }
    }
    else {
      if (uVar33 == uVar12) {
LAB_0cba6916:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar33 - uVar12;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x440) = iVar24;
      iVar24 = iVar7;
      if (uVar15 <= uVar3) goto LAB_0cba692a;
LAB_0cba83c4:
      *(uint *)(iVar2 + 0x444) = (uVar15 - uVar3) - iVar7;
      iVar24 = 0;
      if (uVar4 < uVar17) goto LAB_0cba83d8;
LAB_0cba6944:
      if (uVar17 != uVar4) {
        iVar7 = (uVar17 - uVar4) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x448) = iVar7;
      if (uVar17 != uVar4) {
        iVar24 = 1;
      }
      if (uVar27 <= uVar16) goto LAB_0cba6962;
LAB_0cba83f0:
      *(uint *)(iVar2 + 0x44c) = (uVar27 - uVar16) - iVar24;
      iVar24 = 0;
      if (uVar25 < uVar30) goto LAB_0cba8408;
LAB_0cba6980:
      if (uVar30 != uVar25) {
        iVar7 = (uVar30 - uVar25) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x450) = iVar7;
      if (uVar30 != uVar25) {
        iVar24 = 1;
      }
      if (uStack_98 <= uVar18) goto LAB_0cba69a0;
LAB_0cba8422:
      iVar29 = (uStack_98 - uVar18) - iVar24;
      iVar7 = 0;
      iVar24 = 0;
      *(int *)(iVar2 + 0x454) = iVar29;
      if (uVar26 < uVar5) goto LAB_0cba8438;
LAB_0cba69ba:
      if (uVar5 == uVar26) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar5 - uVar26) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x458) = iVar24;
      iVar29 = iVar7;
      if (uVar14 <= uVar19) goto LAB_0cba69d4;
LAB_0cba844e:
      iVar7 = (uVar14 - uVar19) - iVar7;
      iVar29 = 0;
    }
    *(int *)(iVar2 + 0x45c) = iVar7;
    if ((uVar38 < uVar13) || (uVar38 != uVar13)) {
      iVar29 = (uVar13 - uVar38) - iVar29;
    }
    else {
      iVar29 = -iVar29;
    }
    *(int *)(iVar2 + 0x460) = iVar29;
  }
  else if (uVar38 <= uVar13) {
    uVar14 = *(uint *)(iVar2 + 0x45c);
    if (uVar19 < uVar14) {
      uStack_98 = *(uint *)(iVar2 + 0x454);
      uVar15 = *(uint *)(iVar2 + 0x444);
      uVar17 = *(uint *)(iVar2 + 0x448);
      uVar27 = *(uint *)(iVar2 + 0x44c);
      uVar30 = *(uint *)(iVar2 + 0x450);
      uVar5 = *(uint *)(iVar2 + 0x458);
      goto LAB_0cba83a0;
    }
    if (uVar14 < uVar19) goto LAB_0cba69f6;
    uVar5 = *(uint *)(iVar2 + 0x458);
    if (uVar26 < uVar5) {
      uStack_98 = *(uint *)(iVar2 + 0x454);
      uVar15 = *(uint *)(iVar2 + 0x444);
      uVar17 = *(uint *)(iVar2 + 0x448);
      uVar27 = *(uint *)(iVar2 + 0x44c);
      uVar30 = *(uint *)(iVar2 + 0x450);
      goto LAB_0cba83a0;
    }
    if (uVar5 < uVar26) goto LAB_0cba69f6;
    uStack_98 = *(uint *)(iVar2 + 0x454);
    if (uVar18 < uStack_98) {
      uVar15 = *(uint *)(iVar2 + 0x444);
      uVar17 = *(uint *)(iVar2 + 0x448);
      uVar27 = *(uint *)(iVar2 + 0x44c);
      uVar30 = *(uint *)(iVar2 + 0x450);
      goto LAB_0cba83a0;
    }
    if (uStack_98 < uVar18) goto LAB_0cba69f6;
    uVar30 = *(uint *)(iVar2 + 0x450);
    if (uVar25 < uVar30) {
      uVar15 = *(uint *)(iVar2 + 0x444);
      uVar17 = *(uint *)(iVar2 + 0x448);
      uVar27 = *(uint *)(iVar2 + 0x44c);
      goto LAB_0cba83a0;
    }
    if (uVar30 < uVar25) goto LAB_0cba69f6;
    uVar27 = *(uint *)(iVar2 + 0x44c);
    if (uVar16 < uVar27) {
      uVar15 = *(uint *)(iVar2 + 0x444);
      uVar17 = *(uint *)(iVar2 + 0x448);
      goto LAB_0cba83a0;
    }
    if (uVar27 < uVar16) goto LAB_0cba69f6;
    uVar17 = *(uint *)(iVar2 + 0x448);
    if (uVar4 < uVar17) {
      uVar15 = *(uint *)(iVar2 + 0x444);
      goto LAB_0cba83a0;
    }
    if (uVar17 < uVar4) goto LAB_0cba69f6;
    uVar15 = *(uint *)(iVar2 + 0x444);
    if (uVar3 < uVar15) goto LAB_0cba83a0;
    if (uVar15 < uVar3) goto LAB_0cba69f6;
    if (uVar33 <= uVar12) {
      if (uVar33 < uVar12) goto LAB_0cba69f6;
      goto LAB_0cba6916;
    }
    goto LAB_0cba83aa;
  }
LAB_0cba69f6:
  uVar13 = *(uint *)(iVar2 + 0x400);
  if ((((((uVar13 == 0) && (*(int *)(iVar2 + 0x41c) == 0)) && (*(int *)(iVar2 + 0x418) == 0)) &&
       ((*(int *)(iVar2 + 0x414) == 0 && (*(int *)(iVar2 + 0x410) == 0)))) &&
      (*(int *)(iVar2 + 0x40c) == 0)) &&
     ((*(int *)(iVar2 + 0x408) == 0 && (*(int *)(iVar2 + 0x404) == 0)))) {
    if ((((*(int *)(iVar2 + 0x440) == 0) &&
         (((*(int *)(iVar2 + 0x45c) == 0 && (*(int *)(iVar2 + 0x458) == 0)) &&
          (*(int *)(iVar2 + 0x454) == 0)))) &&
        (((*(int *)(iVar2 + 0x450) == 0 && (*(int *)(iVar2 + 0x44c) == 0)) &&
         (*(int *)(iVar2 + 0x448) == 0)))) && (*(int *)(iVar2 + 0x444) == 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    piVar9 = param_1 + 1;
    *param_1 = iVar2;
    goto SUB_0cbbb510;
  }
  uVar34 = uVar21 << 1 | uVar20 >> 0x1f;
  uVar20 = uVar20 * 2;
  *(uint *)(iVar2 + 0x340) = uVar20;
  *puStack_78 = uVar34;
  uVar27 = uStack_c4 << 1 | uVar21 >> 0x1f;
  *puStack_88 = uVar27;
  uVar21 = uStack_bc << 1 | uStack_c4 >> 0x1f;
  uVar14 = uStack_bc >> 0x1f | uStack_c0 << 1;
  uVar17 = uStack_c0 >> 0x1f | uStack_b4 << 1;
  uVar15 = uStack_b4 >> 0x1f | uStack_b8 << 1;
  uVar5 = uStack_b8 >> 0x1f | uStack_a8 << 1;
  uVar30 = uStack_a8 >> 0x1f | uStack_b0 << 1;
  *puStack_84 = uVar21;
  *puStack_70 = uVar14;
  *puStack_68 = uVar17;
  *puStack_60 = uVar15;
  *puStack_58 = uVar5;
  *puStack_50 = uVar30;
  if (uVar38 < uVar30) {
LAB_0cba868a:
    if (uVar12 < uVar20) {
LAB_0cba8694:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x340) = uVar20 - uVar12;
      if (uVar3 < uVar34) goto LAB_0cba86ae;
LAB_0cba6bac:
      if (uVar34 != uVar3) {
        uVar20 = (uVar34 - uVar3) - iVar24;
      }
      else {
        uVar20 = -iVar24;
      }
      *puStack_78 = uVar20;
      if (uVar34 != uVar3) {
        iVar24 = 1;
      }
      iVar7 = iVar24;
      if (uVar27 <= uVar4) goto LAB_0cba6bd2;
LAB_0cba86ce:
      *puStack_88 = (uVar27 - uVar4) - iVar24;
      iVar24 = 0;
      iVar7 = 0;
      if (uVar16 < uVar21) goto LAB_0cba86ea;
LAB_0cba6bf8:
      if (uVar21 == uVar16) {
        uVar27 = -iVar24;
      }
      else {
        uVar27 = (uVar21 - uVar16) - iVar24;
        iVar24 = 1;
      }
    }
    else {
      if (uVar20 == uVar12) {
LAB_0cba6b98:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
LAB_0cba8904:
        iVar7 = 1;
        iVar24 = uVar20 - uVar12;
      }
      *(int *)(iVar2 + 0x340) = iVar24;
      iVar24 = iVar7;
      if (uVar34 <= uVar3) goto LAB_0cba6bac;
LAB_0cba86ae:
      *puStack_78 = (uVar34 - uVar3) - iVar7;
      iVar7 = 0;
      iVar24 = 0;
      if (uVar4 < uVar27) goto LAB_0cba86ce;
LAB_0cba6bd2:
      if (uVar27 != uVar4) {
        uVar34 = (uVar27 - uVar4) - iVar7;
      }
      else {
        uVar34 = -iVar7;
      }
      *puStack_88 = uVar34;
      if (uVar27 != uVar4) {
        iVar7 = 1;
      }
      iVar24 = iVar7;
      if (uVar21 <= uVar16) goto LAB_0cba6bf8;
LAB_0cba86ea:
      uVar27 = (uVar21 - uVar16) - iVar7;
      iVar24 = 0;
    }
    *puStack_84 = uVar27;
    if (uVar25 < uVar14) {
      uVar14 = (uVar14 - uVar25) - iVar24;
      iVar24 = 0;
    }
    else if (uVar14 == uVar25) {
      uVar14 = -iVar24;
    }
    else {
      uVar14 = (uVar14 - uVar25) - iVar24;
      iVar24 = 1;
    }
    *puStack_70 = uVar14;
    if (uVar18 < uVar17) {
      uVar14 = (uVar17 - uVar18) - iVar24;
      iVar24 = 0;
    }
    else if (uVar17 == uVar18) {
      uVar14 = -iVar24;
    }
    else {
      uVar14 = (uVar17 - uVar18) - iVar24;
      iVar24 = 1;
    }
    *puStack_68 = uVar14;
    if (uVar26 < uVar15) {
      *puStack_60 = (uVar15 - uVar26) - iVar24;
      iVar7 = 0;
      iVar24 = 0;
      if (uVar19 < uVar5) goto LAB_0cba8b4c;
LAB_0cba6c7e:
      if (uVar5 == uVar19) {
        uVar14 = -iVar7;
      }
      else {
        uVar14 = (uVar5 - uVar19) - iVar7;
        iVar7 = 1;
      }
    }
    else {
      if (uVar15 != uVar26) {
        uVar14 = (uVar15 - uVar26) - iVar24;
      }
      else {
        uVar14 = -iVar24;
      }
      *puStack_60 = uVar14;
      if (uVar15 != uVar26) {
        iVar24 = 1;
      }
      iVar7 = iVar24;
      if (uVar5 <= uVar19) goto LAB_0cba6c7e;
LAB_0cba8b4c:
      uVar14 = (uVar5 - uVar19) - iVar24;
      iVar7 = 0;
    }
    *puStack_58 = uVar14;
    if ((uVar38 < uVar30) || (uVar30 != uVar38)) {
      uVar14 = (uVar30 - uVar38) - iVar7;
    }
    else {
      uVar14 = -iVar7;
    }
    *puStack_50 = uVar14;
  }
  else if (uVar38 <= uVar30) {
    if (uVar19 < uVar5) goto LAB_0cba868a;
    if (uVar5 < uVar19) goto LAB_0cba6caa;
    if (uVar26 < uVar15) goto LAB_0cba868a;
    if (uVar15 < uVar26) goto LAB_0cba6caa;
    if (uVar18 < uVar17) goto LAB_0cba868a;
    if (uVar17 < uVar18) goto LAB_0cba6caa;
    if (uVar25 < uVar14) goto LAB_0cba868a;
    if (uVar14 < uVar25) goto LAB_0cba6caa;
    if (uVar16 < uVar21) goto LAB_0cba868a;
    if (uVar21 < uVar16) goto LAB_0cba6caa;
    if (uVar4 < uVar27) goto LAB_0cba868a;
    if (uVar27 < uVar4) goto LAB_0cba6caa;
    if (uVar3 < uVar34) {
      if (uVar12 < uVar20) {
        *(uint *)(iVar2 + 0x340) = uVar20 - uVar12;
      }
      else {
        if (uVar20 != uVar12) goto LAB_0cba8904;
        *(undefined4 *)(iVar2 + 0x340) = 0;
      }
      iVar7 = 0;
      goto LAB_0cba86ae;
    }
    if (uVar34 < uVar3) goto LAB_0cba6caa;
    if (uVar20 <= uVar12) {
      if (uVar20 < uVar12) goto LAB_0cba6caa;
      goto LAB_0cba6b98;
    }
    goto LAB_0cba8694;
  }
LAB_0cba6caa:
  uVar15 = *puStack_50;
  uVar14 = *(uint *)(iVar2 + 0x420);
  if (uVar14 < uVar15) {
LAB_0cba7ce4:
    uVar17 = *(uint *)(iVar2 + 0x404);
LAB_0cba7ce8:
    uVar5 = *(uint *)(iVar2 + 0x340);
    if (uVar13 < uVar5) goto LAB_0cba7cf4;
    if (uVar13 == uVar5) {
LAB_0cba6d50:
      iVar7 = 0;
      iVar24 = 0;
    }
    else {
      iVar7 = uVar5 - uVar13;
      iVar24 = 1;
    }
    *(int *)(iVar2 + 0x340) = iVar7;
    uVar13 = *puStack_78;
    bVar44 = uVar13 == uVar17;
    if (uVar17 < uVar13) goto LAB_0cba7d08;
LAB_0cba6d62:
    if (bVar44) {
      uVar13 = -iVar24;
    }
    else {
      uVar13 = (uVar13 - uVar17) - iVar24;
      iVar24 = 1;
    }
  }
  else {
    if (uVar15 < uVar14) {
LAB_0cba8bf4:
      uVar5 = *(uint *)(iVar2 + 0x340);
LAB_0cba8bf8:
      uVar17 = (uint)CARRY4(uVar5,uVar12);
      *(uint *)(iVar2 + 0x340) = uVar5 + uVar12;
      if (CARRY4(uVar5,uVar12)) {
        uVar5 = *puStack_78 + uVar3;
        if (CARRY4(*puStack_78,uVar3)) {
          uVar17 = 1;
LAB_0cba8ee0:
          *puStack_78 = uVar17 + uVar5;
          uVar5 = *puStack_88;
          uVar30 = uVar5 + uVar4;
          *puStack_88 = uVar30;
          if (!CARRY4(uVar5,uVar4)) goto LAB_0cba8ef6;
          uVar5 = 1;
LAB_0cba90d6:
          *puStack_88 = uVar5 + uVar30;
          uVar5 = *puStack_84;
          uVar17 = uVar5 + uVar16;
          *puStack_84 = uVar17;
          if (!CARRY4(uVar5,uVar16)) goto LAB_0cba94d6;
          uVar5 = 1;
LAB_0cba8f16:
          *puStack_84 = uVar5 + uVar17;
          uVar17 = *puStack_70;
          uVar5 = uVar17 + uVar25;
          *puStack_70 = uVar5;
          if (!CARRY4(uVar17,uVar25)) goto LAB_0cba9304;
          uVar17 = 1;
LAB_0cba8f2e:
          *puStack_70 = uVar17 + uVar5;
          uVar5 = *puStack_68;
          uVar17 = uVar5 + uVar18;
          *puStack_68 = uVar17;
          if (CARRY4(uVar5,uVar18)) {
            uVar5 = 1;
            goto LAB_0cba8f46;
          }
        }
        else {
          uVar5 = uVar5 + 1;
          *puStack_78 = uVar5;
          uVar17 = *puStack_88;
          uVar30 = uVar17 + uVar4;
          *puStack_88 = uVar30;
          if (CARRY4(uVar17,uVar4)) {
            uVar5 = (uint)(uVar5 == 0);
            goto LAB_0cba90d6;
          }
          if (uVar5 != 0) goto LAB_0cba8eca;
LAB_0cba8ef6:
          uVar30 = uVar30 + 1;
          *puStack_88 = uVar30;
          uVar5 = *puStack_84;
          uVar17 = uVar5 + uVar16;
          *puStack_84 = uVar17;
          if (CARRY4(uVar5,uVar16)) {
            uVar5 = (uint)(uVar30 == 0);
            goto LAB_0cba8f16;
          }
          if (uVar30 != 0) goto LAB_0cba9296;
LAB_0cba94d6:
          uVar17 = uVar17 + 1;
          *puStack_84 = uVar17;
          uVar30 = *puStack_70;
          uVar5 = uVar30 + uVar25;
          *puStack_70 = uVar5;
          if (CARRY4(uVar30,uVar25)) {
            uVar17 = (uint)(uVar17 == 0);
            goto LAB_0cba8f2e;
          }
          if (uVar17 != 0) goto LAB_0cba93cc;
LAB_0cba9304:
          uVar5 = uVar5 + 1;
          *puStack_70 = uVar5;
          uVar30 = *puStack_68;
          uVar17 = uVar30 + uVar18;
          *puStack_68 = uVar17;
          if (CARRY4(uVar30,uVar18)) {
            uVar5 = (uint)(uVar5 == 0);
            goto LAB_0cba8f46;
          }
          if (uVar5 != 0) goto LAB_0cba9464;
        }
        uVar17 = uVar17 + 1;
        *puStack_68 = uVar17;
        uVar30 = *puStack_60;
        uVar5 = uVar30 + uVar26;
        *puStack_60 = uVar5;
        if (CARRY4(uVar30,uVar26)) {
          uVar17 = (uint)(uVar17 == 0);
          goto LAB_0cba8f60;
        }
        if (uVar17 != 0) {
LAB_0cba9492:
          uVar5 = *puStack_58;
          uVar30 = uVar5 + uVar19;
          *puStack_58 = uVar30;
          if (CARRY4(uVar5,uVar19)) {
            uVar5 = 0;
            goto LAB_0cba8f7c;
          }
LAB_0cba94c4:
          *puStack_50 = uVar38 + uVar15;
          if (!CARRY4(uVar38,uVar15)) goto LAB_0cba7ce4;
          uVar5 = 0;
          goto LAB_0cba8f94;
        }
LAB_0cba92b0:
        uVar5 = uVar5 + 1;
        *puStack_60 = uVar5;
        uVar17 = *puStack_58;
        uVar30 = uVar17 + uVar19;
        *puStack_58 = uVar30;
        if (CARRY4(uVar17,uVar19)) {
          uVar5 = (uint)(uVar5 == 0);
          goto LAB_0cba8f7c;
        }
        if (uVar5 != 0) goto LAB_0cba94c4;
LAB_0cba955c:
        uVar30 = uVar30 + 1;
        *puStack_58 = uVar30;
        *puStack_50 = uVar38 + uVar15;
        if (!CARRY4(uVar38,uVar15)) {
          if (uVar30 == 0) {
LAB_0cba7cdc:
            *puStack_50 = uVar38 + uVar15 + 1;
          }
          goto LAB_0cba7ce4;
        }
        uVar5 = (uint)(uVar30 == 0);
      }
      else {
        uVar30 = *puStack_78;
        uVar5 = uVar30 + uVar3;
        *puStack_78 = uVar5;
        if (CARRY4(uVar30,uVar3)) goto LAB_0cba8ee0;
        uVar5 = 0;
        uVar17 = *puStack_88;
        uVar30 = uVar17 + uVar4;
        *puStack_88 = uVar30;
        if (CARRY4(uVar17,uVar4)) goto LAB_0cba90d6;
LAB_0cba8eca:
        uVar5 = *puStack_84;
        uVar17 = uVar5 + uVar16;
        *puStack_84 = uVar17;
        if (CARRY4(uVar5,uVar16)) {
          uVar5 = 0;
          goto LAB_0cba8f16;
        }
LAB_0cba9296:
        uVar17 = *puStack_70;
        uVar5 = uVar17 + uVar25;
        *puStack_70 = uVar5;
        if (CARRY4(uVar17,uVar25)) {
          uVar17 = 0;
          goto LAB_0cba8f2e;
        }
LAB_0cba93cc:
        uVar5 = *puStack_68;
        uVar17 = uVar5 + uVar18;
        *puStack_68 = uVar17;
        if (CARRY4(uVar5,uVar18)) {
          uVar5 = 0;
LAB_0cba8f46:
          *puStack_68 = uVar5 + uVar17;
          uVar17 = *puStack_60;
          uVar5 = uVar17 + uVar26;
          *puStack_60 = uVar5;
          if (!CARRY4(uVar17,uVar26)) goto LAB_0cba92b0;
          uVar17 = 1;
        }
        else {
LAB_0cba9464:
          uVar17 = *puStack_60;
          uVar5 = uVar17 + uVar26;
          *puStack_60 = uVar5;
          if (!CARRY4(uVar17,uVar26)) goto LAB_0cba9492;
          uVar17 = 0;
        }
LAB_0cba8f60:
        *puStack_60 = uVar17 + uVar5;
        uVar5 = *puStack_58;
        uVar30 = uVar5 + uVar19;
        *puStack_58 = uVar30;
        if (!CARRY4(uVar5,uVar19)) goto LAB_0cba955c;
        uVar5 = 1;
LAB_0cba8f7c:
        *puStack_58 = uVar5 + uVar30;
        *puStack_50 = uVar38 + uVar15;
        if (!CARRY4(uVar38,uVar15)) goto LAB_0cba7cdc;
        uVar5 = 1;
      }
LAB_0cba8f94:
      *puStack_50 = uVar5 + uVar38 + uVar15;
      uVar17 = *(uint *)(iVar2 + 0x404);
      goto LAB_0cba7ce8;
    }
    if (*(uint *)(iVar2 + 0x41c) < *puStack_58) goto LAB_0cba7ce4;
    if (*puStack_58 < *(uint *)(iVar2 + 0x41c)) goto LAB_0cba8bf4;
    if (*(uint *)(iVar2 + 0x418) < *puStack_60) goto LAB_0cba7ce4;
    if (*puStack_60 < *(uint *)(iVar2 + 0x418)) goto LAB_0cba8bf4;
    if (*(uint *)(iVar2 + 0x414) < *puStack_68) goto LAB_0cba7ce4;
    if (*puStack_68 < *(uint *)(iVar2 + 0x414)) goto LAB_0cba8bf4;
    if (*(uint *)(iVar2 + 0x410) < *puStack_70) goto LAB_0cba7ce4;
    if (*puStack_70 < *(uint *)(iVar2 + 0x410)) goto LAB_0cba8bf4;
    if (*(uint *)(iVar2 + 0x40c) < *puStack_84) goto LAB_0cba7ce4;
    if (*puStack_84 < *(uint *)(iVar2 + 0x40c)) goto LAB_0cba8bf4;
    if (*(uint *)(iVar2 + 0x408) < *puStack_88) goto LAB_0cba7ce4;
    if (*puStack_88 < *(uint *)(iVar2 + 0x408)) goto LAB_0cba8bf4;
    uVar17 = *(uint *)(iVar2 + 0x404);
    if (uVar17 < *puStack_78) goto LAB_0cba7ce8;
    uVar5 = *(uint *)(iVar2 + 0x340);
    if (*puStack_78 < uVar17) goto LAB_0cba8bf8;
    if (uVar5 <= uVar13) {
      if (uVar5 < uVar13) goto LAB_0cba8bf8;
      goto LAB_0cba6d50;
    }
LAB_0cba7cf4:
    *(uint *)(iVar2 + 0x340) = uVar5 - uVar13;
    iVar24 = 0;
    uVar13 = *puStack_78;
    bVar44 = uVar13 == uVar17;
    if (uVar13 <= uVar17) goto LAB_0cba6d62;
LAB_0cba7d08:
    uVar13 = (uVar13 - uVar17) - iVar24;
    iVar24 = 0;
  }
  *puStack_78 = uVar13;
  uVar13 = *(uint *)(iVar2 + 0x408);
  uVar15 = *puStack_88;
  if (uVar13 < uVar15) {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 0;
  }
  else if (uVar15 == uVar13) {
    uVar13 = -iVar24;
  }
  else {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 1;
  }
  *puStack_88 = uVar13;
  uVar13 = *(uint *)(iVar2 + 0x40c);
  uVar15 = *puStack_84;
  if (uVar13 < uVar15) {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 0;
  }
  else if (uVar15 == uVar13) {
    uVar13 = -iVar24;
  }
  else {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 1;
  }
  *puStack_84 = uVar13;
  uVar13 = *(uint *)(iVar2 + 0x410);
  uVar15 = *puStack_70;
  if (uVar13 < uVar15) {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 0;
  }
  else if (uVar15 == uVar13) {
    uVar13 = -iVar24;
  }
  else {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 1;
  }
  *puStack_70 = uVar13;
  uVar13 = *(uint *)(iVar2 + 0x414);
  uVar15 = *puStack_68;
  if (uVar13 < uVar15) {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 0;
  }
  else if (uVar15 == uVar13) {
    uVar13 = -iVar24;
  }
  else {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 1;
  }
  *puStack_68 = uVar13;
  uVar13 = *(uint *)(iVar2 + 0x418);
  uVar15 = *puStack_60;
  if (uVar13 < uVar15) {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 0;
  }
  else if (uVar15 == uVar13) {
    uVar13 = -iVar24;
  }
  else {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 1;
  }
  *puStack_60 = uVar13;
  uVar13 = *(uint *)(iVar2 + 0x41c);
  uVar15 = *puStack_58;
  if (uVar13 < uVar15) {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 0;
  }
  else if (uVar15 == uVar13) {
    uVar13 = -iVar24;
  }
  else {
    uVar13 = (uVar15 - uVar13) - iVar24;
    iVar24 = 1;
  }
  *puStack_58 = uVar13;
  uVar13 = *puStack_50;
  if ((uVar14 < uVar13) || (uVar13 != uVar14)) {
    uVar13 = (uVar13 - uVar14) - iVar24;
  }
  else {
    uVar13 = -iVar24;
  }
  *puStack_50 = uVar13;
  uVar34 = uVar32 * 2;
  uVar27 = uVar35 << 1 | uVar32 >> 0x1f;
  *(uint *)(iVar2 + 0x380) = uVar34;
  *puStack_7c = uVar27;
  uVar30 = uStack_d8 << 1 | uVar35 >> 0x1f;
  uVar14 = uStack_d8 >> 0x1f | uStack_d0 << 1;
  uVar17 = uStack_d0 >> 0x1f | uStack_d4 << 1;
  uVar13 = uStack_d4 >> 0x1f | uStack_ac << 1;
  uVar15 = uStack_ac >> 0x1f | uStack_c8 << 1;
  uVar5 = uStack_c8 >> 0x1f | uStack_cc << 1;
  uVar20 = uStack_cc >> 0x1f | uStack_dc << 1;
  *puStack_8c = uVar30;
  *puStack_80 = uVar14;
  *puStack_74 = uVar17;
  *puStack_6c = uVar13;
  *puStack_64 = uVar15;
  *puStack_5c = uVar5;
  *puStack_54 = uVar20;
  if (uVar38 < uVar20) {
LAB_0cba8636:
    if (uVar12 < uVar34) {
LAB_0cba8640:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x380) = uVar34 - uVar12;
      if (uVar3 < uVar27) goto LAB_0cba865a;
LAB_0cba6f58:
      if (uVar27 != uVar3) {
        uVar34 = (uVar27 - uVar3) - iVar24;
      }
      else {
        uVar34 = -iVar24;
      }
      *puStack_7c = uVar34;
      if (uVar27 != uVar3) {
        iVar24 = 1;
      }
      iVar7 = iVar24;
      if (uVar30 <= uVar4) goto LAB_0cba6f7e;
LAB_0cba867a:
      uVar30 = (uVar30 - uVar4) - iVar24;
      iVar7 = 0;
    }
    else {
      if (uVar34 == uVar12) {
LAB_0cba6f44:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
LAB_0cba8918:
        iVar7 = 1;
        iVar24 = uVar34 - uVar12;
      }
      *(int *)(iVar2 + 0x380) = iVar24;
      iVar24 = iVar7;
      if (uVar27 <= uVar3) goto LAB_0cba6f58;
LAB_0cba865a:
      *puStack_7c = (uVar27 - uVar3) - iVar7;
      iVar7 = 0;
      iVar24 = 0;
      if (uVar4 < uVar30) goto LAB_0cba867a;
LAB_0cba6f7e:
      if (uVar30 == uVar4) {
        uVar30 = -iVar7;
      }
      else {
        uVar30 = (uVar30 - uVar4) - iVar7;
        iVar7 = 1;
      }
    }
    *puStack_8c = uVar30;
    if (uVar16 < uVar14) {
      uVar14 = (uVar14 - uVar16) - iVar7;
      iVar7 = 0;
    }
    else if (uVar14 == uVar16) {
      uVar14 = -iVar7;
    }
    else {
      uVar14 = (uVar14 - uVar16) - iVar7;
      iVar7 = 1;
    }
    *puStack_80 = uVar14;
    if (uVar25 < uVar17) {
      *puStack_74 = (uVar17 - uVar25) - iVar7;
      iVar24 = 0;
      iVar7 = 0;
      if (uVar18 < uVar13) goto LAB_0cba8ae6;
LAB_0cba6fe8:
      if (uVar13 != uVar18) {
        uVar14 = (uVar13 - uVar18) - iVar24;
      }
      else {
        uVar14 = -iVar24;
      }
      *puStack_6c = uVar14;
      if (uVar13 != uVar18) {
        iVar24 = 1;
      }
      iVar7 = iVar24;
      if (uVar15 <= uVar26) goto LAB_0cba700a;
LAB_0cba8afe:
      *puStack_64 = (uVar15 - uVar26) - iVar24;
      iVar24 = 0;
      iVar7 = 0;
      if (uVar19 < uVar5) goto LAB_0cba8b16;
LAB_0cba702c:
      if (uVar5 == uVar19) {
        uVar13 = -iVar24;
      }
      else {
        uVar13 = (uVar5 - uVar19) - iVar24;
        iVar24 = 1;
      }
    }
    else {
      if (uVar17 != uVar25) {
        uVar14 = (uVar17 - uVar25) - iVar7;
      }
      else {
        uVar14 = -iVar7;
      }
      *puStack_74 = uVar14;
      if (uVar17 != uVar25) {
        iVar7 = 1;
      }
      iVar24 = iVar7;
      if (uVar13 <= uVar18) goto LAB_0cba6fe8;
LAB_0cba8ae6:
      *puStack_6c = (uVar13 - uVar18) - iVar7;
      iVar7 = 0;
      iVar24 = 0;
      if (uVar26 < uVar15) goto LAB_0cba8afe;
LAB_0cba700a:
      if (uVar15 != uVar26) {
        uVar13 = (uVar15 - uVar26) - iVar7;
      }
      else {
        uVar13 = -iVar7;
      }
      *puStack_64 = uVar13;
      if (uVar15 != uVar26) {
        iVar7 = 1;
      }
      iVar24 = iVar7;
      if (uVar5 <= uVar19) goto LAB_0cba702c;
LAB_0cba8b16:
      uVar13 = (uVar5 - uVar19) - iVar7;
      iVar24 = 0;
    }
    *puStack_5c = uVar13;
    if ((uVar38 < uVar20) || (uVar20 != uVar38)) {
      uVar13 = (uVar20 - uVar38) - iVar24;
    }
    else {
      uVar13 = -iVar24;
    }
    *puStack_54 = uVar13;
  }
  else if (uVar38 <= uVar20) {
    if (uVar19 < uVar5) goto LAB_0cba8636;
    if (uVar5 < uVar19) goto LAB_0cba7058;
    if (uVar26 < uVar15) goto LAB_0cba8636;
    if (uVar15 < uVar26) goto LAB_0cba7058;
    if (uVar18 < uVar13) goto LAB_0cba8636;
    if (uVar13 < uVar18) goto LAB_0cba7058;
    if (uVar25 < uVar17) goto LAB_0cba8636;
    if (uVar17 < uVar25) goto LAB_0cba7058;
    if (uVar16 < uVar14) goto LAB_0cba8636;
    if (uVar14 < uVar16) goto LAB_0cba7058;
    if (uVar4 < uVar30) goto LAB_0cba8636;
    if (uVar30 < uVar4) goto LAB_0cba7058;
    if (uVar3 < uVar27) {
      if (uVar12 < uVar34) {
        *(uint *)(iVar2 + 0x380) = uVar34 - uVar12;
      }
      else {
        if (uVar34 != uVar12) goto LAB_0cba8918;
        *(undefined4 *)(iVar2 + 0x380) = 0;
      }
      iVar7 = 0;
      goto LAB_0cba865a;
    }
    if (uVar27 < uVar3) goto LAB_0cba7058;
    if (uVar34 <= uVar12) {
      if (uVar34 < uVar12) goto LAB_0cba7058;
      goto LAB_0cba6f44;
    }
    goto LAB_0cba8640;
  }
LAB_0cba7058:
  uVar13 = *puStack_54;
  uVar14 = *(uint *)(iVar2 + 0x460);
  if (uVar14 < uVar13) {
LAB_0cba7cac:
    uVar5 = *(uint *)(iVar2 + 0x444);
LAB_0cba7cb0:
    uVar15 = *(uint *)(iVar2 + 0x380);
    uVar17 = *(uint *)(iVar2 + 0x440);
    if (uVar17 < uVar15) goto LAB_0cba7cbe;
    if (uVar15 == uVar17) {
LAB_0cba70fe:
      iVar24 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 1;
      iVar24 = uVar15 - uVar17;
    }
    *(int *)(iVar2 + 0x380) = iVar24;
    uVar13 = *puStack_7c;
    bVar44 = uVar13 == uVar5;
    if (uVar5 < uVar13) goto LAB_0cba7cd0;
LAB_0cba7110:
    if (bVar44) {
      uVar13 = -iVar7;
    }
    else {
      uVar13 = (uVar13 - uVar5) - iVar7;
      iVar7 = 1;
    }
  }
  else {
    if (uVar13 < uVar14) {
LAB_0cba8baa:
      uVar15 = *(uint *)(iVar2 + 0x380);
LAB_0cba8bae:
      *(uint *)(iVar2 + 0x380) = uVar15 + uVar12;
      if (CARRY4(uVar15,uVar12)) {
        uVar15 = *puStack_7c + uVar3;
        if (CARRY4(*puStack_7c,uVar3)) {
          iVar7 = 1;
LAB_0cba8de2:
          *puStack_7c = iVar7 + uVar15;
          uVar12 = *puStack_8c;
          uVar3 = uVar12 + uVar4;
          *puStack_8c = uVar3;
          if (!CARRY4(uVar12,uVar4)) goto LAB_0cba8df8;
          uVar15 = 1;
LAB_0cba90f2:
          *puStack_8c = uVar15 + uVar3;
          uVar12 = *puStack_80;
          uVar4 = uVar12 + uVar16;
          *puStack_80 = uVar4;
          if (!CARRY4(uVar12,uVar16)) goto LAB_0cba94f6;
          uVar12 = 1;
LAB_0cba8e18:
          *puStack_80 = uVar12 + uVar4;
          uVar3 = *puStack_74;
          uVar12 = uVar3 + uVar25;
          *puStack_74 = uVar12;
          if (!CARRY4(uVar3,uVar25)) goto LAB_0cba9632;
          uVar3 = 1;
LAB_0cba8e30:
          *puStack_74 = uVar3 + uVar12;
          uVar12 = *puStack_6c;
          uVar3 = uVar12 + uVar18;
          *puStack_6c = uVar3;
          if (CARRY4(uVar12,uVar18)) {
            uVar12 = 1;
            goto LAB_0cba8e48;
          }
        }
        else {
          uVar15 = uVar15 + 1;
          *puStack_7c = uVar15;
          uVar12 = *puStack_8c;
          uVar3 = uVar12 + uVar4;
          *puStack_8c = uVar3;
          if (CARRY4(uVar12,uVar4)) {
            uVar15 = (uint)(uVar15 == 0);
            goto LAB_0cba90f2;
          }
          if (uVar15 != 0) goto LAB_0cba8dcc;
LAB_0cba8df8:
          uVar3 = uVar3 + 1;
          *puStack_8c = uVar3;
          uVar12 = *puStack_80;
          uVar4 = uVar12 + uVar16;
          *puStack_80 = uVar4;
          if (CARRY4(uVar12,uVar16)) {
            uVar12 = (uint)(uVar3 == 0);
            goto LAB_0cba8e18;
          }
          if (uVar3 != 0) goto LAB_0cba91f8;
LAB_0cba94f6:
          uVar4 = uVar4 + 1;
          *puStack_80 = uVar4;
          uVar3 = *puStack_74;
          uVar12 = uVar3 + uVar25;
          *puStack_74 = uVar12;
          if (CARRY4(uVar3,uVar25)) {
            uVar3 = (uint)(uVar4 == 0);
            goto LAB_0cba8e30;
          }
          if (uVar4 != 0) goto LAB_0cba9234;
LAB_0cba9632:
          uVar12 = uVar12 + 1;
          *puStack_74 = uVar12;
          uVar4 = *puStack_6c;
          uVar3 = uVar4 + uVar18;
          *puStack_6c = uVar3;
          if (CARRY4(uVar4,uVar18)) {
            uVar12 = (uint)(uVar12 == 0);
            goto LAB_0cba8e48;
          }
          if (uVar12 != 0) goto LAB_0cba942e;
        }
        uVar3 = uVar3 + 1;
        *puStack_6c = uVar3;
        uVar4 = *puStack_64;
        uVar12 = uVar4 + uVar26;
        *puStack_64 = uVar12;
        if (CARRY4(uVar4,uVar26)) {
          uVar3 = (uint)(uVar3 == 0);
          goto LAB_0cba8e60;
        }
        if (uVar3 != 0) {
LAB_0cba947e:
          uVar12 = *puStack_5c;
          uVar4 = uVar12 + uVar19;
          *puStack_5c = uVar4;
          if (CARRY4(uVar12,uVar19)) {
            uVar12 = 0;
            goto LAB_0cba8e7a;
          }
LAB_0cba94ac:
          *puStack_54 = uVar38 + uVar13;
          if (!CARRY4(uVar38,uVar13)) goto LAB_0cba7cac;
          uVar12 = 0;
          goto LAB_0cba8e92;
        }
LAB_0cba957a:
        uVar12 = uVar12 + 1;
        *puStack_64 = uVar12;
        uVar3 = *puStack_5c;
        uVar4 = uVar3 + uVar19;
        *puStack_5c = uVar4;
        if (CARRY4(uVar3,uVar19)) {
          uVar12 = (uint)(uVar12 == 0);
          goto LAB_0cba8e7a;
        }
        if (uVar12 != 0) goto LAB_0cba94ac;
LAB_0cba95ac:
        uVar4 = uVar4 + 1;
        *puStack_5c = uVar4;
        *puStack_54 = uVar38 + uVar13;
        if (!CARRY4(uVar38,uVar13)) {
          if (uVar4 == 0) {
LAB_0cba7ca4:
            *puStack_54 = uVar38 + uVar13 + 1;
          }
          goto LAB_0cba7cac;
        }
        uVar12 = (uint)(uVar4 == 0);
      }
      else {
        iVar7 = 0;
        uVar12 = *puStack_7c;
        uVar15 = uVar12 + uVar3;
        *puStack_7c = uVar15;
        if (CARRY4(uVar12,uVar3)) goto LAB_0cba8de2;
        uVar15 = 0;
        uVar12 = *puStack_8c;
        uVar3 = uVar12 + uVar4;
        *puStack_8c = uVar3;
        if (CARRY4(uVar12,uVar4)) goto LAB_0cba90f2;
LAB_0cba8dcc:
        uVar12 = *puStack_80;
        uVar4 = uVar12 + uVar16;
        *puStack_80 = uVar4;
        if (CARRY4(uVar12,uVar16)) {
          uVar12 = 0;
          goto LAB_0cba8e18;
        }
LAB_0cba91f8:
        uVar3 = *puStack_74;
        uVar12 = uVar3 + uVar25;
        *puStack_74 = uVar12;
        if (CARRY4(uVar3,uVar25)) {
          uVar3 = 0;
          goto LAB_0cba8e30;
        }
LAB_0cba9234:
        uVar12 = *puStack_6c;
        uVar3 = uVar12 + uVar18;
        *puStack_6c = uVar3;
        if (CARRY4(uVar12,uVar18)) {
          uVar12 = 0;
LAB_0cba8e48:
          *puStack_6c = uVar12 + uVar3;
          uVar3 = *puStack_64;
          uVar12 = uVar3 + uVar26;
          *puStack_64 = uVar12;
          if (!CARRY4(uVar3,uVar26)) goto LAB_0cba957a;
          uVar3 = 1;
        }
        else {
LAB_0cba942e:
          uVar3 = *puStack_64;
          uVar12 = uVar3 + uVar26;
          *puStack_64 = uVar12;
          if (!CARRY4(uVar3,uVar26)) goto LAB_0cba947e;
          uVar3 = 0;
        }
LAB_0cba8e60:
        *puStack_64 = uVar12 + uVar3;
        uVar12 = *puStack_5c;
        uVar4 = uVar12 + uVar19;
        *puStack_5c = uVar4;
        if (!CARRY4(uVar12,uVar19)) goto LAB_0cba95ac;
        uVar12 = 1;
LAB_0cba8e7a:
        *puStack_5c = uVar12 + uVar4;
        *puStack_54 = uVar38 + uVar13;
        if (!CARRY4(uVar38,uVar13)) goto LAB_0cba7ca4;
        uVar12 = 1;
      }
LAB_0cba8e92:
      *puStack_54 = uVar12 + uVar38 + uVar13;
      uVar5 = *(uint *)(iVar2 + 0x444);
      goto LAB_0cba7cb0;
    }
    if (*(uint *)(iVar2 + 0x45c) < *puStack_5c) goto LAB_0cba7cac;
    if (*puStack_5c < *(uint *)(iVar2 + 0x45c)) goto LAB_0cba8baa;
    if (*(uint *)(iVar2 + 0x458) < *puStack_64) goto LAB_0cba7cac;
    if (*puStack_64 < *(uint *)(iVar2 + 0x458)) goto LAB_0cba8baa;
    if (*(uint *)(iVar2 + 0x454) < *puStack_6c) goto LAB_0cba7cac;
    if (*puStack_6c < *(uint *)(iVar2 + 0x454)) goto LAB_0cba8baa;
    if (*(uint *)(iVar2 + 0x450) < *puStack_74) goto LAB_0cba7cac;
    if (*puStack_74 < *(uint *)(iVar2 + 0x450)) goto LAB_0cba8baa;
    if (*(uint *)(iVar2 + 0x44c) < *puStack_80) goto LAB_0cba7cac;
    if (*puStack_80 < *(uint *)(iVar2 + 0x44c)) goto LAB_0cba8baa;
    if (*(uint *)(iVar2 + 0x448) < *puStack_8c) goto LAB_0cba7cac;
    if (*puStack_8c < *(uint *)(iVar2 + 0x448)) goto LAB_0cba8baa;
    uVar5 = *(uint *)(iVar2 + 0x444);
    if (uVar5 < *puStack_7c) goto LAB_0cba7cb0;
    uVar15 = *(uint *)(iVar2 + 0x380);
    if (*puStack_7c < uVar5) goto LAB_0cba8bae;
    uVar17 = *(uint *)(iVar2 + 0x440);
    if (uVar15 <= uVar17) {
      if (uVar15 < uVar17) goto LAB_0cba8bae;
      goto LAB_0cba70fe;
    }
LAB_0cba7cbe:
    *(uint *)(iVar2 + 0x380) = uVar15 - uVar17;
    iVar7 = 0;
    uVar13 = *puStack_7c;
    bVar44 = uVar13 == uVar5;
    if (uVar13 <= uVar5) goto LAB_0cba7110;
LAB_0cba7cd0:
    uVar13 = (uVar13 - uVar5) - iVar7;
    iVar7 = 0;
  }
  *puStack_7c = uVar13;
  uVar12 = *(uint *)(iVar2 + 0x448);
  uVar13 = *puStack_8c;
  if (uVar12 < uVar13) {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = -iVar7;
  }
  else {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 1;
  }
  *puStack_8c = uVar13;
  uVar12 = *(uint *)(iVar2 + 0x44c);
  uVar13 = *puStack_80;
  if (uVar12 < uVar13) {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = -iVar7;
  }
  else {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 1;
  }
  *puStack_80 = uVar13;
  uVar12 = *(uint *)(iVar2 + 0x450);
  uVar13 = *puStack_74;
  if (uVar12 < uVar13) {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = -iVar7;
  }
  else {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 1;
  }
  *puStack_74 = uVar13;
  uVar12 = *(uint *)(iVar2 + 0x454);
  uVar13 = *puStack_6c;
  if (uVar12 < uVar13) {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = -iVar7;
  }
  else {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 1;
  }
  *puStack_6c = uVar13;
  uVar12 = *(uint *)(iVar2 + 0x458);
  uVar13 = *puStack_64;
  if (uVar12 < uVar13) {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = -iVar7;
  }
  else {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 1;
  }
  *puStack_64 = uVar13;
  uVar12 = *(uint *)(iVar2 + 0x45c);
  uVar13 = *puStack_5c;
  if (uVar12 < uVar13) {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar12) {
    uVar13 = -iVar7;
  }
  else {
    uVar13 = (uVar13 - uVar12) - iVar7;
    iVar7 = 1;
  }
  *puStack_5c = uVar13;
  uVar13 = *puStack_54;
  if ((uVar14 < uVar13) || (uVar13 != uVar14)) {
    uVar13 = (uVar13 - uVar14) - iVar7;
  }
  else {
    uVar13 = -iVar7;
  }
  *puStack_54 = uVar13;
  if ((((param_3[0x20] != 1) || (param_3[0x27] != 0)) || (param_3[0x26] != 0)) ||
     (((param_3[0x25] != 0 || (param_3[0x24] != 0)) ||
      ((param_3[0x23] != 0 || ((param_3[0x22] != 0 || (param_3[0x21] != 0)))))))) {
    FUN_0cba1c30(iVar2 + 0x3c0,iVar2 + 0x3c0,iVar2 + 0x480);
  }
  FUN_0cba1c30(iRam2014fb28 + 0x3c0,iRam2014fb28 + 0x3c0,iRam2014fb28 + 0x400);
  FUN_0cba2304(iRam2014fb28 + 0x4c0,iRam2014fb28 + 0x400);
  FUN_0cba1c30(iRam2014fb28 + 0x400,iRam2014fb28 + 0x400,iRam2014fb28 + 0x4c0);
  FUN_0cba1c30(iRam2014fb28 + 0x4c0,iRam2014fb28 + 0x340);
  FUN_0cba2304(iRam2014fb28 + 0x340,iRam2014fb28 + 0x440);
  iVar2 = iRam2014fb28;
  uVar13 = *(uint *)(iRam2014fb28 + 0x360);
  uVar12 = *(uint *)(iRam2014fb28 + 0x4e0);
  if (uVar12 < uVar13) {
LAB_0cba7c7c:
    uStack_34 = *(uint *)(iVar2 + 0x4c0);
    uVar3 = *(uint *)(iVar2 + 0x340);
    if (uStack_34 < uVar3) {
LAB_0cba7c96:
      iVar24 = uVar3 - uStack_34;
      iVar7 = 0;
    }
    else if (uVar3 == uStack_34) {
      iVar24 = 0;
      iVar7 = iVar24;
    }
    else {
      iVar24 = uVar3 - uStack_34;
      iVar7 = 1;
    }
  }
  else {
    if (uVar13 < uVar12) {
LAB_0cba7b8a:
      uVar3 = *(uint *)(iRam2014fb28 + 0x340);
      uVar14 = *(uint *)(iRam2014fb28 + 0x344);
LAB_0cba7b8e:
      uVar4 = *(uint *)(iRam2014fb28 + 0x500);
      uVar15 = (uint)CARRY4(uVar3,uVar4);
      *(uint *)(iRam2014fb28 + 0x340) = uVar3 + uVar4;
      if (CARRY4(uVar3,uVar4)) {
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x504);
        if (CARRY4(uVar14,*(uint *)(iVar2 + 0x504))) {
          uVar15 = 1;
          *(int *)(iVar2 + 0x344) = iVar7;
          goto LAB_0cba7bb4;
        }
        *(int *)(iVar2 + 0x344) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba902e:
        uVar14 = *(uint *)(iVar2 + 0x348);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x508);
        *(int *)(iVar2 + 0x348) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x508))) {
          if (uVar3 != 0) goto LAB_0cba7bd2;
          goto LAB_0cba7bdc;
        }
LAB_0cba9042:
        *(uint *)(iVar2 + 0x348) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x34c);
        iVar7 = *(uint *)(iVar2 + 0x50c) + uVar3;
        *(int *)(iVar2 + 0x34c) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x50c),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba911c;
        }
LAB_0cba905a:
        *(int *)(iVar2 + 0x34c) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba7bf8:
        uVar14 = *(uint *)(iVar2 + 0x350);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x510);
        *(int *)(iVar2 + 0x350) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x510))) {
          if (uVar3 != 0) goto LAB_0cba9378;
          goto LAB_0cba7c14;
        }
LAB_0cba9138:
        *(uint *)(iVar2 + 0x350) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x354);
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x514);
        *(int *)(iVar2 + 0x354) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x514))) {
          uVar3 = 1;
          goto LAB_0cba9154;
        }
LAB_0cba9386:
        *(int *)(iVar2 + 0x354) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba7c30:
        uVar14 = *(uint *)(iVar2 + 0x358);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x518);
        *(int *)(iVar2 + 0x358) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x518))) {
          if (uVar3 != 0) goto LAB_0cba93a8;
          uVar3 = *(uint *)(iVar2 + 0x35c);
          iVar24 = uVar3 + *(uint *)(iVar2 + 0x51c);
          *(int *)(iVar2 + 0x35c) = iVar24;
          if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x51c))) goto LAB_0cba9394;
          uVar3 = 0;
          goto LAB_0cba7c62;
        }
LAB_0cba9170:
        *(uint *)(iVar2 + 0x358) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x35c);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x51c);
        *(int *)(iVar2 + 0x35c) = iVar24;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x51c))) {
          uVar3 = 1;
          goto LAB_0cba7c62;
        }
LAB_0cba9210:
        iVar24 = iVar24 + 1;
        *(int *)(iVar2 + 0x35c) = iVar24;
        iVar7 = *(uint *)(iVar2 + 0x520) + uVar13;
        *(int *)(iVar2 + 0x360) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x520),uVar13)) {
          if (iVar24 != 0) goto LAB_0cba7c7c;
          goto LAB_0cba95a2;
        }
        uVar13 = (uint)(iVar24 == 0);
      }
      else {
        iVar7 = *(uint *)(iVar2 + 0x504) + uVar14;
        uVar3 = (uint)CARRY4(*(uint *)(iVar2 + 0x504),uVar14);
        *(int *)(iVar2 + 0x344) = iVar7;
        if (uVar3 == 0) goto LAB_0cba902e;
LAB_0cba7bb4:
        *(uint *)(iVar2 + 0x344) = iVar7 + uVar15;
        uVar3 = *(uint *)(iVar2 + 0x348);
        iVar7 = *(uint *)(iVar2 + 0x508) + uVar3;
        *(int *)(iVar2 + 0x348) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x508),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba9042;
        }
LAB_0cba7bd2:
        *(int *)(iVar2 + 0x348) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba7bdc:
        uVar14 = *(uint *)(iVar2 + 0x34c);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x50c);
        *(int *)(iVar2 + 0x34c) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x50c))) {
          if (uVar3 != 0) goto LAB_0cba905a;
          goto LAB_0cba7bf8;
        }
LAB_0cba911c:
        *(uint *)(iVar2 + 0x34c) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x350);
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x510);
        *(int *)(iVar2 + 0x350) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x510))) {
          uVar3 = 1;
          goto LAB_0cba9138;
        }
LAB_0cba9378:
        *(int *)(iVar2 + 0x350) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba7c14:
        uVar14 = *(uint *)(iVar2 + 0x354);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x514);
        *(int *)(iVar2 + 0x354) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x514))) {
          if (uVar3 != 0) goto LAB_0cba9386;
          goto LAB_0cba7c30;
        }
LAB_0cba9154:
        *(uint *)(iVar2 + 0x354) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x358);
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x518);
        *(int *)(iVar2 + 0x358) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x518))) {
          uVar3 = 1;
          goto LAB_0cba9170;
        }
LAB_0cba93a8:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x358) = iVar7;
        uVar3 = *(uint *)(iVar2 + 0x35c);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x51c);
        *(int *)(iVar2 + 0x35c) = iVar24;
        if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x51c))) {
          if (iVar7 == 0) goto LAB_0cba9210;
LAB_0cba9394:
          iVar7 = uVar13 + *(uint *)(iVar2 + 0x520);
          *(int *)(iVar2 + 0x360) = iVar7;
          if (!CARRY4(uVar13,*(uint *)(iVar2 + 0x520))) goto LAB_0cba7c7c;
          uVar13 = 0;
          goto LAB_0cba7c76;
        }
        uVar3 = (uint)(iVar7 == 0);
LAB_0cba7c62:
        *(uint *)(iVar2 + 0x35c) = iVar24 + uVar3;
        iVar7 = *(uint *)(iVar2 + 0x520) + uVar13;
        *(int *)(iVar2 + 0x360) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x520),uVar13)) {
LAB_0cba95a2:
          *(int *)(iVar2 + 0x360) = iVar7 + 1;
          goto LAB_0cba7c7c;
        }
        uVar13 = 1;
      }
LAB_0cba7c76:
      *(uint *)(iVar2 + 0x360) = uVar13 + iVar7;
      goto LAB_0cba7c7c;
    }
    if (*(uint *)(iRam2014fb28 + 0x4dc) < *(uint *)(iRam2014fb28 + 0x35c)) goto LAB_0cba7c7c;
    if (*(uint *)(iRam2014fb28 + 0x35c) < *(uint *)(iRam2014fb28 + 0x4dc)) goto LAB_0cba7b8a;
    if (*(uint *)(iRam2014fb28 + 0x4d8) < *(uint *)(iRam2014fb28 + 0x358)) goto LAB_0cba7c7c;
    if (*(uint *)(iRam2014fb28 + 0x358) < *(uint *)(iRam2014fb28 + 0x4d8)) goto LAB_0cba7b8a;
    if (*(uint *)(iRam2014fb28 + 0x4d4) < *(uint *)(iRam2014fb28 + 0x354)) goto LAB_0cba7c7c;
    if (*(uint *)(iRam2014fb28 + 0x354) < *(uint *)(iRam2014fb28 + 0x4d4)) goto LAB_0cba7b8a;
    if (*(uint *)(iRam2014fb28 + 0x4d0) < *(uint *)(iRam2014fb28 + 0x350)) goto LAB_0cba7c7c;
    if (*(uint *)(iRam2014fb28 + 0x350) < *(uint *)(iRam2014fb28 + 0x4d0)) goto LAB_0cba7b8a;
    if (*(uint *)(iRam2014fb28 + 0x4cc) < *(uint *)(iRam2014fb28 + 0x34c)) goto LAB_0cba7c7c;
    if (*(uint *)(iRam2014fb28 + 0x34c) < *(uint *)(iRam2014fb28 + 0x4cc)) goto LAB_0cba7b8a;
    if (*(uint *)(iRam2014fb28 + 0x4c8) < *(uint *)(iRam2014fb28 + 0x348)) goto LAB_0cba7c7c;
    uVar14 = *(uint *)(iRam2014fb28 + 0x344);
    if (*(uint *)(iRam2014fb28 + 0x348) < *(uint *)(iRam2014fb28 + 0x4c8)) {
      uVar3 = *(uint *)(iRam2014fb28 + 0x340);
      goto LAB_0cba7b8e;
    }
    if (*(uint *)(iRam2014fb28 + 0x4c4) < uVar14) goto LAB_0cba7c7c;
    uVar3 = *(uint *)(iRam2014fb28 + 0x340);
    if (uVar14 < *(uint *)(iRam2014fb28 + 0x4c4)) goto LAB_0cba7b8e;
    uStack_34 = *(uint *)(iRam2014fb28 + 0x4c0);
    if (uStack_34 < uVar3) goto LAB_0cba7c96;
    if (uVar3 < uStack_34) goto LAB_0cba7b8e;
    iVar24 = 0;
    iVar7 = 0;
  }
  puVar37 = (uint *)(iVar2 + 0x4c0);
  piVar9 = (int *)(iVar2 + 0x340);
  *piVar9 = iVar24;
  uVar3 = *(uint *)(iVar2 + 0x4c4);
  uVar13 = *(uint *)(iVar2 + 0x344);
  if (uVar3 < uVar13) {
    iVar24 = (uVar13 - uVar3) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar3) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar3) - iVar7;
    iVar7 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x4c8);
  *(int *)(iVar2 + 0x344) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x348);
  if (uVar14 < uVar13) {
    iVar24 = (uVar13 - uVar14) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar14) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar14) - iVar7;
    iVar7 = 1;
  }
  uVar4 = *(uint *)(iVar2 + 0x4cc);
  *(int *)(iVar2 + 0x348) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x34c);
  if (uVar4 < uVar13) {
    iVar24 = (uVar13 - uVar4) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar4) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar4) - iVar7;
    iVar7 = 1;
  }
  uVar15 = *(uint *)(iVar2 + 0x4d0);
  *(int *)(iVar2 + 0x34c) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x350);
  if (uVar15 < uVar13) {
    iVar24 = (uVar13 - uVar15) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar15) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar15) - iVar7;
    iVar7 = 1;
  }
  uVar5 = *(uint *)(iVar2 + 0x4d4);
  *(int *)(iVar2 + 0x350) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x354);
  if (uVar5 < uVar13) {
    iVar24 = (uVar13 - uVar5) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar5) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar5) - iVar7;
    iVar7 = 1;
  }
  uVar16 = *(uint *)(iVar2 + 0x4d8);
  *(int *)(iVar2 + 0x354) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x358);
  if (uVar16 < uVar13) {
    iVar24 = (uVar13 - uVar16) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar16) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar16) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x4dc);
  *(int *)(iVar2 + 0x358) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x35c);
  if (uVar17 < uVar13) {
    iVar24 = (uVar13 - uVar17) - iVar7;
    iVar7 = 0;
  }
  else if (uVar13 == uVar17) {
    iVar24 = -iVar7;
  }
  else {
    iVar24 = (uVar13 - uVar17) - iVar7;
    iVar7 = 1;
  }
  *(int *)(iVar2 + 0x35c) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x360);
  if ((uVar12 < uVar13) || (uVar13 != uVar12)) {
    iVar7 = (uVar13 - uVar12) - iVar7;
  }
  else {
    iVar7 = -iVar7;
  }
  *(int *)(iVar2 + 0x360) = iVar7;
  piVar11 = (int *)(iVar2 + 0x480);
  do {
    iVar42 = *piVar9;
    iVar29 = piVar9[1];
    iVar24 = piVar9[2];
    iVar7 = piVar9[3];
    piVar9 = piVar9 + 4;
    *piVar11 = iVar42;
    piVar11[1] = iVar29;
    piVar11[2] = iVar24;
    piVar11[3] = iVar7;
    piVar11 = piVar11 + 4;
  } while (piVar9 != (int *)(iVar2 + 0x380));
  uVar13 = *(uint *)(iVar2 + 0x488);
  uVar20 = *(uint *)(iVar2 + 0x480) >> 0x1f | *(uint *)(iVar2 + 0x484) << 1;
  uVar26 = *(uint *)(iVar2 + 0x484) >> 0x1f | uVar13 << 1;
  *(uint *)(iVar2 + 0x488) = uVar26;
  uVar19 = uVar13 >> 0x1f | *(uint *)(iVar2 + 0x48c) << 1;
  uVar30 = *(uint *)(iVar2 + 0x48c) >> 0x1f | *(uint *)(iVar2 + 0x490) << 1;
  uVar25 = *(uint *)(iVar2 + 0x490) >> 0x1f | *(uint *)(iVar2 + 0x494) << 1;
  uVar34 = *(uint *)(iVar2 + 0x498) << 1 | *(uint *)(iVar2 + 0x494) >> 0x1f;
  uVar27 = *(uint *)(iVar2 + 0x498) >> 0x1f | *(uint *)(iVar2 + 0x49c) << 1;
  uVar13 = *(uint *)(iVar2 + 0x49c) >> 0x1f | *(int *)(iVar2 + 0x4a0) << 1;
  uVar18 = *(uint *)(iVar2 + 0x520);
  uVar38 = *(uint *)(iVar2 + 0x480) * 2;
  *(uint *)(iVar2 + 0x480) = uVar38;
  *(uint *)(iVar2 + 0x484) = uVar20;
  *(uint *)(iVar2 + 0x48c) = uVar19;
  *(uint *)(iVar2 + 0x490) = uVar30;
  *(uint *)(iVar2 + 0x494) = uVar25;
  *(uint *)(iVar2 + 0x498) = uVar34;
  *(uint *)(iVar2 + 0x49c) = uVar27;
  *(uint *)(iVar2 + 0x4a0) = uVar13;
  if (uVar18 < uVar13) {
    puStack_70 = *(uint **)(iVar2 + 0x508);
    puStack_6c = *(uint **)(iVar2 + 0x50c);
    puStack_68 = *(uint **)(iVar2 + 0x510);
    puStack_64 = *(uint **)(iVar2 + 0x514);
    puStack_60 = *(uint **)(iVar2 + 0x518);
    puStack_5c = *(uint **)(iVar2 + 0x51c);
    uVar21 = *(uint *)(iVar2 + 0x504);
LAB_0cba8588:
    uVar32 = *(uint *)(iVar2 + 0x500);
    if (uVar32 < uVar38) {
LAB_0cba8592:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x480) = uVar38 - uVar32;
      if (uVar20 <= uVar21) goto LAB_0cba85a4;
LAB_0cba7582:
      iVar7 = 0;
      *(uint *)(iVar2 + 0x484) = (uVar20 - uVar21) - iVar24;
      if (uVar26 <= puStack_70) goto LAB_0cba759e;
LAB_0cba85c6:
      *(uint *)(iVar2 + 0x488) = (uVar26 - (int)puStack_70) - iVar7;
      iVar7 = 0;
      if (puStack_6c < uVar19) goto LAB_0cba85dc;
LAB_0cba75ba:
      if (puStack_6c != (uint *)uVar19) {
        iVar24 = (uVar19 - (int)puStack_6c) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x48c) = iVar24;
      if (puStack_6c != (uint *)uVar19) {
        iVar7 = 1;
      }
      if (uVar30 <= puStack_68) goto LAB_0cba75d2;
LAB_0cba85ee:
      *(uint *)(iVar2 + 0x490) = (uVar30 - (int)puStack_68) - iVar7;
      iVar7 = 0;
      if (puStack_64 < uVar25) goto LAB_0cba8600;
LAB_0cba75ea:
      if (puStack_64 != (uint *)uVar25) {
        iVar24 = (uVar25 - (int)puStack_64) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x494) = iVar24;
      if (puStack_64 != (uint *)uVar25) {
        iVar7 = 1;
      }
      if (uVar34 <= puStack_60) goto LAB_0cba7604;
LAB_0cba8614:
      *(uint *)(iVar2 + 0x498) = (uVar34 - (int)puStack_60) - iVar7;
      iVar7 = 0;
      if (puStack_5c < uVar27) goto LAB_0cba862a;
LAB_0cba7620:
      if (puStack_5c == (uint *)uVar27) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar27 - (int)puStack_5c) - iVar7;
        iVar7 = 1;
      }
    }
    else {
      if (uVar32 == uVar38) {
LAB_0cba7572:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar38 - uVar32;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x480) = iVar24;
      iVar24 = iVar7;
      if (uVar21 < uVar20) goto LAB_0cba7582;
LAB_0cba85a4:
      if (uVar21 == uVar20) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar20 - uVar21) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x484) = iVar24;
      if (puStack_70 < uVar26) goto LAB_0cba85c6;
LAB_0cba759e:
      if (puStack_70 != (uint *)uVar26) {
        iVar24 = (uVar26 - (int)puStack_70) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x488) = iVar24;
      if (puStack_70 != (uint *)uVar26) {
        iVar7 = 1;
      }
      if (uVar19 <= puStack_6c) goto LAB_0cba75ba;
LAB_0cba85dc:
      *(uint *)(iVar2 + 0x48c) = (uVar19 - (int)puStack_6c) - iVar7;
      iVar7 = 0;
      if (puStack_68 < uVar30) goto LAB_0cba85ee;
LAB_0cba75d2:
      if (puStack_68 != (uint *)uVar30) {
        iVar24 = (uVar30 - (int)puStack_68) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x490) = iVar24;
      if (puStack_68 != (uint *)uVar30) {
        iVar7 = 1;
      }
      if (uVar25 <= puStack_64) goto LAB_0cba75ea;
LAB_0cba8600:
      *(uint *)(iVar2 + 0x494) = (uVar25 - (int)puStack_64) - iVar7;
      iVar7 = 0;
      if (puStack_60 < uVar34) goto LAB_0cba8614;
LAB_0cba7604:
      if (puStack_60 != (uint *)uVar34) {
        iVar24 = (uVar34 - (int)puStack_60) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x498) = iVar24;
      if (puStack_60 != (uint *)uVar34) {
        iVar7 = 1;
      }
      if (uVar27 <= puStack_5c) goto LAB_0cba7620;
LAB_0cba862a:
      iVar24 = (uVar27 - (int)puStack_5c) - iVar7;
      iVar7 = 0;
    }
    *(int *)(iVar2 + 0x49c) = iVar24;
    if ((uVar18 < uVar13) || (uVar13 != uVar18)) {
      uVar13 = (uVar13 - uVar18) - iVar7;
    }
    else {
      uVar13 = -iVar7;
    }
    *(uint *)(iVar2 + 0x4a0) = uVar13;
  }
  else if (uVar18 <= uVar13) {
    puStack_5c = *(uint **)(iVar2 + 0x51c);
    if (puStack_5c < uVar27) {
      puStack_70 = *(uint **)(iVar2 + 0x508);
      puStack_6c = *(uint **)(iVar2 + 0x50c);
      puStack_68 = *(uint **)(iVar2 + 0x510);
      puStack_64 = *(uint **)(iVar2 + 0x514);
      puStack_60 = *(uint **)(iVar2 + 0x518);
      uVar21 = *(uint *)(iVar2 + 0x504);
      goto LAB_0cba8588;
    }
    if (uVar27 < puStack_5c) goto LAB_0cba7644;
    puStack_60 = *(uint **)(iVar2 + 0x518);
    if (puStack_60 < uVar34) {
      puStack_70 = *(uint **)(iVar2 + 0x508);
      puStack_6c = *(uint **)(iVar2 + 0x50c);
      puStack_68 = *(uint **)(iVar2 + 0x510);
      puStack_64 = *(uint **)(iVar2 + 0x514);
      uVar21 = *(uint *)(iVar2 + 0x504);
      goto LAB_0cba8588;
    }
    if (uVar34 < puStack_60) goto LAB_0cba7644;
    puStack_64 = *(uint **)(iVar2 + 0x514);
    if (puStack_64 < uVar25) {
      puStack_70 = *(uint **)(iVar2 + 0x508);
      puStack_6c = *(uint **)(iVar2 + 0x50c);
      puStack_68 = *(uint **)(iVar2 + 0x510);
      uVar21 = *(uint *)(iVar2 + 0x504);
      goto LAB_0cba8588;
    }
    if (uVar25 < puStack_64) goto LAB_0cba7644;
    puStack_68 = *(uint **)(iVar2 + 0x510);
    if (puStack_68 < uVar30) {
      puStack_70 = *(uint **)(iVar2 + 0x508);
      puStack_6c = *(uint **)(iVar2 + 0x50c);
      uVar21 = *(uint *)(iVar2 + 0x504);
      goto LAB_0cba8588;
    }
    if (uVar30 < puStack_68) goto LAB_0cba7644;
    puStack_6c = *(uint **)(iVar2 + 0x50c);
    if (puStack_6c < uVar19) {
      puStack_70 = *(uint **)(iVar2 + 0x508);
      uVar21 = *(uint *)(iVar2 + 0x504);
      goto LAB_0cba8588;
    }
    if (uVar19 < puStack_6c) goto LAB_0cba7644;
    puStack_70 = *(uint **)(iVar2 + 0x508);
    if (puStack_70 < uVar26) {
      uVar21 = *(uint *)(iVar2 + 0x504);
      goto LAB_0cba8588;
    }
    if (uVar26 < puStack_70) goto LAB_0cba7644;
    uVar21 = *(uint *)(iVar2 + 0x504);
    if (uVar21 < uVar20) goto LAB_0cba8588;
    if (uVar20 < uVar21) goto LAB_0cba7644;
    uVar32 = *(uint *)(iVar2 + 0x500);
    if (uVar38 <= uVar32) {
      if (uVar38 < uVar32) goto LAB_0cba7644;
      goto LAB_0cba7572;
    }
    goto LAB_0cba8592;
  }
LAB_0cba7644:
  if (uVar13 < uVar12) {
LAB_0cba87fc:
    uVar25 = *(uint *)(iVar2 + 0x480);
  }
  else if (uVar12 < uVar13) {
LAB_0cba8c86:
    uVar30 = *(uint *)(iVar2 + 0x500);
    *puVar37 = uVar30 + uStack_34;
    uVar25 = (uint)CARRY4(uVar30,uStack_34);
    uVar19 = *(uint *)(iVar2 + 0x504);
    if (CARRY4(uVar30,uStack_34)) {
      if (CARRY4(uVar3,uVar19)) {
        uVar25 = 1;
LAB_0cba8fe0:
        *(uint *)(iVar2 + 0x4c4) = uVar25 + uVar3 + uVar19;
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x508);
        *(int *)(iVar2 + 0x4c8) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x508))) goto LAB_0cba8ff8;
        uVar30 = 1;
LAB_0cba8ccc:
        *(uint *)(iVar2 + 0x4c8) = uVar30 + iVar7;
        iVar24 = uVar4 + *(uint *)(iVar2 + 0x50c);
        *(int *)(iVar2 + 0x4cc) = iVar24;
        if (!CARRY4(uVar4,*(uint *)(iVar2 + 0x50c))) goto LAB_0cba9408;
        uVar3 = 1;
LAB_0cba8ce6:
        *(uint *)(iVar2 + 0x4cc) = uVar3 + iVar24;
        iVar7 = *(uint *)(iVar2 + 0x510) + uVar15;
        *(int *)(iVar2 + 0x4d0) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x510),uVar15)) goto LAB_0cba934e;
        uVar3 = 1;
LAB_0cba8d00:
        *(uint *)(iVar2 + 0x4d0) = uVar3 + iVar7;
        iVar24 = *(uint *)(iVar2 + 0x514) + uVar5;
        *(int *)(iVar2 + 0x4d4) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x514),uVar5)) {
          uVar3 = 1;
          goto LAB_0cba8d1a;
        }
      }
      else {
        iVar24 = uVar3 + uVar19 + 1;
        iVar7 = *(uint *)(iVar2 + 0x508) + uVar14;
        *(int *)(iVar2 + 0x4c4) = iVar24;
        *(int *)(iVar2 + 0x4c8) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x508),uVar14)) {
          uVar30 = (uint)(iVar24 == 0);
          goto LAB_0cba8ccc;
        }
        if (iVar24 != 0) goto LAB_0cba8fc8;
LAB_0cba8ff8:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x4c8) = iVar7;
        iVar24 = *(uint *)(iVar2 + 0x50c) + uVar4;
        *(int *)(iVar2 + 0x4cc) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x50c),uVar4)) {
          uVar3 = (uint)(iVar7 == 0);
          goto LAB_0cba8ce6;
        }
        if (iVar7 != 0) goto LAB_0cba9656;
LAB_0cba9408:
        iVar24 = iVar24 + 1;
        *(int *)(iVar2 + 0x4cc) = iVar24;
        iVar7 = *(uint *)(iVar2 + 0x510) + uVar15;
        *(int *)(iVar2 + 0x4d0) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x510),uVar15)) {
          uVar3 = (uint)(iVar24 == 0);
          goto LAB_0cba8d00;
        }
        if (iVar24 != 0) goto LAB_0cba96b4;
LAB_0cba934e:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x4d0) = iVar7;
        iVar24 = *(uint *)(iVar2 + 0x514) + uVar5;
        *(int *)(iVar2 + 0x4d4) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x514),uVar5)) {
          uVar3 = (uint)(iVar7 == 0);
          goto LAB_0cba8d1a;
        }
        if (iVar7 != 0) goto LAB_0cba96ec;
      }
      iVar24 = iVar24 + 1;
      *(int *)(iVar2 + 0x4d4) = iVar24;
      iVar7 = *(uint *)(iVar2 + 0x518) + uVar16;
      *(int *)(iVar2 + 0x4d8) = iVar7;
      if (CARRY4(*(uint *)(iVar2 + 0x518),uVar16)) {
        uVar3 = (uint)(iVar24 == 0);
        goto LAB_0cba8d34;
      }
      if (iVar24 != 0) {
LAB_0cba9702:
        iVar24 = *(uint *)(iVar2 + 0x51c) + uVar17;
        *(int *)(iVar2 + 0x4dc) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x51c),uVar17)) {
          uVar3 = 0;
          goto LAB_0cba8d4e;
        }
LAB_0cba9718:
        *(uint *)(iVar2 + 0x4e0) = uVar18 + uVar12;
        if (!CARRY4(uVar18,uVar12)) goto LAB_0cba87fc;
        uVar3 = 0;
        goto LAB_0cba8d66;
      }
LAB_0cba9446:
      iVar7 = iVar7 + 1;
      *(int *)(iVar2 + 0x4d8) = iVar7;
      iVar24 = *(uint *)(iVar2 + 0x51c) + uVar17;
      *(int *)(iVar2 + 0x4dc) = iVar24;
      if (CARRY4(*(uint *)(iVar2 + 0x51c),uVar17)) {
        uVar3 = (uint)(iVar7 == 0);
        goto LAB_0cba8d4e;
      }
      if (iVar7 != 0) goto LAB_0cba9718;
LAB_0cba93e4:
      iVar24 = iVar24 + 1;
      *(int *)(iVar2 + 0x4dc) = iVar24;
      *(uint *)(iVar2 + 0x4e0) = uVar18 + uVar12;
      if (!CARRY4(uVar18,uVar12)) {
        if (iVar24 == 0) {
LAB_0cba87f6:
          *(uint *)(iVar2 + 0x4e0) = uVar18 + uVar12 + 1;
        }
        goto LAB_0cba87fc;
      }
      uVar3 = (uint)(iVar24 == 0);
    }
    else {
      uVar30 = (uint)CARRY4(uVar3,uVar19);
      *(uint *)(iVar2 + 0x4c4) = uVar3 + uVar19;
      if (CARRY4(uVar3,uVar19)) goto LAB_0cba8fe0;
      iVar7 = uVar14 + *(uint *)(iVar2 + 0x508);
      *(int *)(iVar2 + 0x4c8) = iVar7;
      if (CARRY4(uVar14,*(uint *)(iVar2 + 0x508))) goto LAB_0cba8ccc;
LAB_0cba8fc8:
      iVar24 = uVar4 + *(uint *)(iVar2 + 0x50c);
      *(int *)(iVar2 + 0x4cc) = iVar24;
      if (CARRY4(uVar4,*(uint *)(iVar2 + 0x50c))) {
        uVar3 = 0;
        goto LAB_0cba8ce6;
      }
LAB_0cba9656:
      iVar7 = uVar15 + *(uint *)(iVar2 + 0x510);
      *(int *)(iVar2 + 0x4d0) = iVar7;
      if (CARRY4(uVar15,*(uint *)(iVar2 + 0x510))) {
        uVar3 = 0;
        goto LAB_0cba8d00;
      }
LAB_0cba96b4:
      iVar24 = *(uint *)(iVar2 + 0x514) + uVar5;
      *(int *)(iVar2 + 0x4d4) = iVar24;
      if (CARRY4(*(uint *)(iVar2 + 0x514),uVar5)) {
        uVar3 = 0;
LAB_0cba8d1a:
        *(uint *)(iVar2 + 0x4d4) = uVar3 + iVar24;
        iVar7 = *(uint *)(iVar2 + 0x518) + uVar16;
        *(int *)(iVar2 + 0x4d8) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x518),uVar16)) goto LAB_0cba9446;
        uVar3 = 1;
      }
      else {
LAB_0cba96ec:
        iVar7 = *(uint *)(iVar2 + 0x518) + uVar16;
        *(int *)(iVar2 + 0x4d8) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x518),uVar16)) goto LAB_0cba9702;
        uVar3 = 0;
      }
LAB_0cba8d34:
      *(uint *)(iVar2 + 0x4d8) = uVar3 + iVar7;
      iVar24 = *(uint *)(iVar2 + 0x51c) + uVar17;
      *(int *)(iVar2 + 0x4dc) = iVar24;
      if (!CARRY4(*(uint *)(iVar2 + 0x51c),uVar17)) goto LAB_0cba93e4;
      uVar3 = 1;
LAB_0cba8d4e:
      *(uint *)(iVar2 + 0x4dc) = uVar3 + iVar24;
      *(uint *)(iVar2 + 0x4e0) = uVar18 + uVar12;
      if (!CARRY4(uVar18,uVar12)) goto LAB_0cba87f6;
      uVar3 = 1;
    }
LAB_0cba8d66:
    uVar25 = *(uint *)(iVar2 + 0x480);
    *(uint *)(iVar2 + 0x4e0) = uVar3 + uVar18 + uVar12;
  }
  else {
    if (*(uint *)(iVar2 + 0x49c) < uVar17) goto LAB_0cba87fc;
    if (uVar17 < *(uint *)(iVar2 + 0x49c)) goto LAB_0cba8c86;
    if (*(uint *)(iVar2 + 0x498) < uVar16) goto LAB_0cba87fc;
    if (uVar16 < *(uint *)(iVar2 + 0x498)) goto LAB_0cba8c86;
    if (*(uint *)(iVar2 + 0x494) < uVar5) goto LAB_0cba87fc;
    if (uVar5 < *(uint *)(iVar2 + 0x494)) goto LAB_0cba8c86;
    if (*(uint *)(iVar2 + 0x490) < uVar15) goto LAB_0cba87fc;
    if (uVar15 < *(uint *)(iVar2 + 0x490)) goto LAB_0cba8c86;
    if (*(uint *)(iVar2 + 0x48c) < uVar4) goto LAB_0cba87fc;
    if (uVar4 < *(uint *)(iVar2 + 0x48c)) goto LAB_0cba8c86;
    if (*(uint *)(iVar2 + 0x488) < uVar14) goto LAB_0cba87fc;
    if (uVar14 < *(uint *)(iVar2 + 0x488)) goto LAB_0cba8c86;
    if (*(uint *)(iVar2 + 0x484) < uVar3) goto LAB_0cba87fc;
    if ((uVar3 < *(uint *)(iVar2 + 0x484)) ||
       ((uVar25 = *(uint *)(iVar2 + 0x480), uStack_34 <= uVar25 && (uStack_34 < uVar25))))
    goto LAB_0cba8c86;
  }
  uVar12 = *puVar37;
  if (uVar12 < uVar25 || uVar12 == uVar25) {
    if (uVar12 == uVar25) {
      uVar12 = 0;
      uVar3 = uVar12;
    }
    else {
      uVar12 = uVar12 - uVar25;
      uVar3 = 1;
    }
  }
  else {
    uVar3 = 0;
    uVar12 = uVar12 - uVar25;
  }
  *puVar37 = uVar12;
  uVar12 = *(uint *)(iVar2 + 0x4c4);
  uVar14 = *(uint *)(iVar2 + 0x484);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x488);
  *(int *)(iVar2 + 0x4c4) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4c8);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x48c);
  *(int *)(iVar2 + 0x4c8) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4cc);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x490);
  *(int *)(iVar2 + 0x4cc) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4d0);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x494);
  *(int *)(iVar2 + 0x4d0) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4d4);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x498);
  *(int *)(iVar2 + 0x4d4) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4d8);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  uVar14 = *(uint *)(iVar2 + 0x49c);
  *(int *)(iVar2 + 0x4d8) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4dc);
  if (uVar14 < uVar12) {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 0;
  }
  else if (uVar12 == uVar14) {
    iVar7 = -uVar3;
  }
  else {
    iVar7 = (uVar12 - uVar14) - uVar3;
    uVar3 = 1;
  }
  *(int *)(iVar2 + 0x4dc) = iVar7;
  uVar12 = *(uint *)(iVar2 + 0x4e0);
  if ((uVar13 < uVar12) || (uVar12 != uVar13)) {
    iVar7 = (uVar12 - uVar13) - uVar3;
  }
  else {
    iVar7 = -uVar3;
  }
  *(int *)(iVar2 + 0x4e0) = iVar7;
  FUN_0cba1c30(iVar2 + 0x440,iVar2 + 0x440,puVar37);
  FUN_0cba1c30(iRam2014fb28 + 0x400,iRam2014fb28 + 0x380);
  iVar2 = iRam2014fb28;
  piVar11 = (int *)(iRam2014fb28 + 0x380);
  piVar8 = (int *)(iRam2014fb28 + 0x440);
  piVar43 = (int *)(iRam2014fb28 + 0x480);
  piVar9 = piVar11;
  do {
    iVar42 = *piVar8;
    iVar29 = piVar8[1];
    iVar24 = piVar8[2];
    iVar7 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar9 = iVar42;
    piVar9[1] = iVar29;
    piVar9[2] = iVar24;
    piVar9[3] = iVar7;
    piVar9 = piVar9 + 4;
  } while (piVar8 != piVar43);
  uVar13 = *(uint *)(iVar2 + 0x420);
  if (uVar13 < *(uint *)(iVar2 + 0x460)) {
LAB_0cba8536:
    uVar12 = *(uint *)(iVar2 + 0x41c);
LAB_0cba853a:
    uVar3 = *(uint *)(iVar2 + 0x418);
LAB_0cba853e:
    uVar14 = *(uint *)(iVar2 + 0x414);
LAB_0cba8542:
    uVar4 = *(uint *)(iVar2 + 0x410);
LAB_0cba8546:
    uVar15 = *(uint *)(iVar2 + 0x40c);
LAB_0cba854a:
    uVar5 = *(uint *)(iVar2 + 0x408);
LAB_0cba854e:
    uVar16 = *(uint *)(iVar2 + 0x404);
LAB_0cba8552:
    uVar17 = *(uint *)(iVar2 + 0x400);
  }
  else {
    if (*(uint *)(iVar2 + 0x460) < uVar13) goto LAB_0cba8c3e;
    uVar12 = *(uint *)(iVar2 + 0x41c);
    if (uVar12 < *(uint *)(iVar2 + 0x45c)) goto LAB_0cba853a;
    if (*(uint *)(iVar2 + 0x45c) < uVar12) goto LAB_0cba8c3e;
    uVar3 = *(uint *)(iVar2 + 0x418);
    if (uVar3 < *(uint *)(iVar2 + 0x458)) goto LAB_0cba853e;
    if (*(uint *)(iVar2 + 0x458) < uVar3) goto LAB_0cba8c3e;
    uVar14 = *(uint *)(iVar2 + 0x414);
    if (uVar14 < *(uint *)(iVar2 + 0x454)) goto LAB_0cba8542;
    if (*(uint *)(iVar2 + 0x454) < uVar14) goto LAB_0cba8c3e;
    uVar4 = *(uint *)(iVar2 + 0x410);
    if (uVar4 < *(uint *)(iVar2 + 0x450)) goto LAB_0cba8546;
    if (*(uint *)(iVar2 + 0x450) < uVar4) goto LAB_0cba8c3e;
    uVar15 = *(uint *)(iVar2 + 0x40c);
    if (uVar15 < *(uint *)(iVar2 + 0x44c)) goto LAB_0cba854a;
    if (*(uint *)(iVar2 + 0x44c) < uVar15) goto LAB_0cba8c3e;
    uVar5 = *(uint *)(iVar2 + 0x408);
    if (uVar5 < *(uint *)(iVar2 + 0x448)) goto LAB_0cba854e;
    if (*(uint *)(iVar2 + 0x448) < uVar5) goto LAB_0cba8c3e;
    uVar16 = *(uint *)(iVar2 + 0x404);
    if (uVar16 < *(uint *)(iVar2 + 0x444)) goto LAB_0cba8552;
    if (*(uint *)(iVar2 + 0x444) < uVar16) {
LAB_0cba8c3e:
      uVar12 = *(uint *)(iVar2 + 0x380);
      uVar3 = *(uint *)(iVar2 + 0x500);
      uVar14 = (uint)CARRY4(uVar3,uVar12);
      *(uint *)(iVar2 + 0x380) = uVar3 + uVar12;
      if (CARRY4(uVar3,uVar12)) {
        iVar7 = *(uint *)(iVar2 + 900) + *(uint *)(iVar2 + 0x504);
        if (CARRY4(*(uint *)(iVar2 + 900),*(uint *)(iVar2 + 0x504))) {
          uVar14 = 1;
          *(int *)(iVar2 + 900) = iVar7;
          goto LAB_0cba90b4;
        }
        iVar7 = iVar7 + 1;
        uVar12 = *(uint *)(iVar2 + 0x388);
        *(int *)(iVar2 + 900) = iVar7;
        iVar24 = *(uint *)(iVar2 + 0x508) + uVar12;
        *(int *)(iVar2 + 0x388) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x508),uVar12)) {
          uVar12 = (uint)(iVar7 == 0);
          goto LAB_0cba848a;
        }
        if (iVar7 != 0) goto LAB_0cba98a8;
LAB_0cba924e:
        *(int *)(iVar2 + 0x388) = iVar24 + 1;
        uVar12 = (uint)(iVar24 + 1 == 0);
LAB_0cba9258:
        uVar3 = *(uint *)(iVar2 + 0x38c);
        iVar7 = *(uint *)(iVar2 + 0x50c) + uVar3;
        *(int *)(iVar2 + 0x38c) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x50c),uVar3)) goto LAB_0cba84a6;
        if (uVar12 != 0) goto LAB_0cba96ca;
        uVar12 = *(uint *)(iVar2 + 0x390);
        iVar24 = *(uint *)(iVar2 + 0x510) + uVar12;
        *(int *)(iVar2 + 0x390) = iVar24;
        if (!CARRY4(*(uint *)(iVar2 + 0x510),uVar12)) goto LAB_0cba98ca;
        uVar12 = 0;
LAB_0cba84c2:
        *(uint *)(iVar2 + 0x390) = iVar24 + uVar12;
        uVar12 = *(uint *)(iVar2 + 0x394);
        iVar7 = *(uint *)(iVar2 + 0x514) + uVar12;
        *(int *)(iVar2 + 0x394) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x514),uVar12)) {
          uVar12 = 1;
          goto LAB_0cba84de;
        }
LAB_0cba9690:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x394) = iVar7;
        uVar12 = *(uint *)(iVar2 + 0x398);
        iVar24 = *(uint *)(iVar2 + 0x518) + uVar12;
        *(int *)(iVar2 + 0x398) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x518),uVar12)) {
          uVar12 = (uint)(iVar7 == 0);
          goto LAB_0cba84fa;
        }
        if (iVar7 != 0) goto LAB_0cba98c6;
LAB_0cba951e:
        *(int *)(iVar2 + 0x398) = iVar24 + 1;
        uVar12 = (uint)(iVar24 + 1 == 0);
LAB_0cba9528:
        uVar3 = *(uint *)(iVar2 + 0x39c);
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x51c);
        *(int *)(iVar2 + 0x39c) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x51c))) goto LAB_0cba8516;
        if (uVar12 != 0) {
LAB_0cba95ca:
          iVar7 = iVar7 + 1;
          *(int *)(iVar2 + 0x39c) = iVar7;
          uVar12 = *(uint *)(iVar2 + 0x3a0);
          iVar24 = *(uint *)(iVar2 + 0x520) + uVar12;
          *(int *)(iVar2 + 0x3a0) = iVar24;
          if (CARRY4(*(uint *)(iVar2 + 0x520),uVar12)) {
            uVar12 = (uint)(iVar7 == 0);
            goto LAB_0cba8532;
          }
          if (iVar7 != 0) goto LAB_0cba8536;
          goto LAB_0cba9372;
        }
        uVar12 = *(uint *)(iVar2 + 0x3a0);
        iVar24 = uVar12 + *(uint *)(iVar2 + 0x520);
        *(int *)(iVar2 + 0x3a0) = iVar24;
        if (!CARRY4(uVar12,*(uint *)(iVar2 + 0x520))) goto LAB_0cba8536;
        uVar12 = 0;
LAB_0cba8532:
        iVar24 = iVar24 + uVar12;
      }
      else {
        uVar3 = *(uint *)(iVar2 + 900);
        uVar4 = *(uint *)(iVar2 + 0x504);
        iVar7 = uVar4 + uVar3;
        uVar12 = (uint)CARRY4(uVar4,uVar3);
        *(int *)(iVar2 + 900) = iVar7;
        if (CARRY4(uVar4,uVar3)) {
LAB_0cba90b4:
          *(uint *)(iVar2 + 900) = iVar7 + uVar14;
          uVar12 = *(uint *)(iVar2 + 0x388);
          iVar24 = uVar12 + *(uint *)(iVar2 + 0x508);
          *(int *)(iVar2 + 0x388) = iVar24;
          if (!CARRY4(uVar12,*(uint *)(iVar2 + 0x508))) goto LAB_0cba924e;
          uVar12 = 1;
        }
        else {
          uVar3 = *(uint *)(iVar2 + 0x388);
          iVar24 = *(uint *)(iVar2 + 0x508) + uVar3;
          *(int *)(iVar2 + 0x388) = iVar24;
          if (!CARRY4(*(uint *)(iVar2 + 0x508),uVar3)) {
LAB_0cba98a8:
            uVar12 = 0;
            goto LAB_0cba9258;
          }
        }
LAB_0cba848a:
        *(uint *)(iVar2 + 0x388) = iVar24 + uVar12;
        uVar12 = *(uint *)(iVar2 + 0x38c);
        iVar7 = uVar12 + *(uint *)(iVar2 + 0x50c);
        *(int *)(iVar2 + 0x38c) = iVar7;
        if (CARRY4(uVar12,*(uint *)(iVar2 + 0x50c))) {
          uVar12 = 1;
LAB_0cba84a6:
          *(uint *)(iVar2 + 0x38c) = iVar7 + uVar12;
          uVar12 = *(uint *)(iVar2 + 0x390);
          iVar24 = uVar12 + *(uint *)(iVar2 + 0x510);
          *(int *)(iVar2 + 0x390) = iVar24;
          if (CARRY4(uVar12,*(uint *)(iVar2 + 0x510))) {
            uVar12 = 1;
            goto LAB_0cba84c2;
          }
LAB_0cba95f4:
          *(int *)(iVar2 + 0x390) = iVar24 + 1;
          uVar12 = (uint)(iVar24 + 1 == 0);
        }
        else {
LAB_0cba96ca:
          iVar7 = iVar7 + 1;
          *(int *)(iVar2 + 0x38c) = iVar7;
          uVar12 = *(uint *)(iVar2 + 0x390);
          iVar24 = *(uint *)(iVar2 + 0x510) + uVar12;
          *(int *)(iVar2 + 0x390) = iVar24;
          if (CARRY4(*(uint *)(iVar2 + 0x510),uVar12)) {
            uVar12 = (uint)(iVar7 == 0);
            goto LAB_0cba84c2;
          }
          if (iVar7 == 0) goto LAB_0cba95f4;
LAB_0cba98ca:
          uVar12 = 0;
        }
        uVar3 = *(uint *)(iVar2 + 0x394);
        iVar7 = *(uint *)(iVar2 + 0x514) + uVar3;
        *(int *)(iVar2 + 0x394) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x514),uVar3)) {
          if (uVar12 != 0) goto LAB_0cba9690;
          uVar12 = *(uint *)(iVar2 + 0x398);
          iVar24 = uVar12 + *(uint *)(iVar2 + 0x518);
          *(int *)(iVar2 + 0x398) = iVar24;
          if (CARRY4(uVar12,*(uint *)(iVar2 + 0x518))) {
            uVar12 = 0;
            goto LAB_0cba84fa;
          }
LAB_0cba98c6:
          uVar12 = 0;
          goto LAB_0cba9528;
        }
LAB_0cba84de:
        *(uint *)(iVar2 + 0x394) = iVar7 + uVar12;
        uVar12 = *(uint *)(iVar2 + 0x398);
        iVar24 = uVar12 + *(uint *)(iVar2 + 0x518);
        *(int *)(iVar2 + 0x398) = iVar24;
        if (!CARRY4(uVar12,*(uint *)(iVar2 + 0x518))) goto LAB_0cba951e;
        uVar12 = 1;
LAB_0cba84fa:
        *(uint *)(iVar2 + 0x398) = iVar24 + uVar12;
        uVar12 = *(uint *)(iVar2 + 0x39c);
        iVar7 = uVar12 + *(uint *)(iVar2 + 0x51c);
        *(int *)(iVar2 + 0x39c) = iVar7;
        if (!CARRY4(uVar12,*(uint *)(iVar2 + 0x51c))) goto LAB_0cba95ca;
        uVar12 = 1;
LAB_0cba8516:
        *(uint *)(iVar2 + 0x39c) = iVar7 + uVar12;
        uVar12 = *(uint *)(iVar2 + 0x3a0);
        iVar24 = *(uint *)(iVar2 + 0x520) + uVar12;
        *(int *)(iVar2 + 0x3a0) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x520),uVar12)) {
          uVar12 = 1;
          goto LAB_0cba8532;
        }
LAB_0cba9372:
        iVar24 = iVar24 + 1;
      }
      *(int *)(iVar2 + 0x3a0) = iVar24;
      goto LAB_0cba8536;
    }
    uVar17 = *(uint *)(iVar2 + 0x400);
    if ((*(uint *)(iVar2 + 0x440) <= uVar17) && (*(uint *)(iVar2 + 0x440) < uVar17))
    goto LAB_0cba8c3e;
  }
  uVar25 = *(uint *)(iVar2 + 0x380);
  if (uVar25 < uVar17 || uVar25 == uVar17) {
    if (uVar25 == uVar17) {
      uVar25 = 0;
      iVar7 = 0;
    }
    else {
      uVar25 = uVar25 - uVar17;
      iVar7 = 1;
    }
  }
  else {
    uVar25 = uVar25 - uVar17;
    iVar7 = 0;
  }
  uVar17 = *(uint *)(iVar2 + 900);
  *(uint *)(iVar2 + 0x380) = uVar25;
  if (uVar16 < uVar17) {
    uVar16 = (uVar17 - uVar16) - iVar7;
    iVar7 = 0;
  }
  else if (uVar17 == uVar16) {
    uVar16 = -iVar7;
  }
  else {
    uVar16 = (uVar17 - uVar16) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x388);
  *(uint *)(iVar2 + 900) = uVar16;
  if (uVar5 < uVar17) {
    uVar5 = (uVar17 - uVar5) - iVar7;
    iVar7 = 0;
  }
  else if (uVar5 == uVar17) {
    uVar5 = -iVar7;
  }
  else {
    uVar5 = (uVar17 - uVar5) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x38c);
  *(uint *)(iVar2 + 0x388) = uVar5;
  if (uVar15 < uVar17) {
    uVar15 = (uVar17 - uVar15) - iVar7;
    iVar7 = 0;
  }
  else if (uVar15 == uVar17) {
    uVar15 = -iVar7;
  }
  else {
    uVar15 = (uVar17 - uVar15) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x390);
  *(uint *)(iVar2 + 0x38c) = uVar15;
  if (uVar4 < uVar17) {
    uVar4 = (uVar17 - uVar4) - iVar7;
    iVar7 = 0;
  }
  else if (uVar4 == uVar17) {
    uVar4 = -iVar7;
  }
  else {
    uVar4 = (uVar17 - uVar4) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x394);
  *(uint *)(iVar2 + 0x390) = uVar4;
  if (uVar14 < uVar17) {
    uVar14 = (uVar17 - uVar14) - iVar7;
    iVar7 = 0;
  }
  else if (uVar14 == uVar17) {
    uVar14 = -iVar7;
  }
  else {
    uVar14 = (uVar17 - uVar14) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x398);
  *(uint *)(iVar2 + 0x394) = uVar14;
  if (uVar3 < uVar17) {
    uVar3 = (uVar17 - uVar3) - iVar7;
    iVar7 = 0;
  }
  else if (uVar3 == uVar17) {
    uVar3 = -iVar7;
  }
  else {
    uVar3 = (uVar17 - uVar3) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x39c);
  *(uint *)(iVar2 + 0x398) = uVar3;
  if (uVar12 < uVar17) {
    uVar12 = (uVar17 - uVar12) - iVar7;
    iVar7 = 0;
  }
  else if (uVar12 == uVar17) {
    uVar12 = -iVar7;
  }
  else {
    uVar12 = (uVar17 - uVar12) - iVar7;
    iVar7 = 1;
  }
  uVar17 = *(uint *)(iVar2 + 0x3a0);
  *(uint *)(iVar2 + 0x39c) = uVar12;
  if ((uVar13 < uVar17) || (uVar13 != uVar17)) {
    uVar13 = (uVar17 - uVar13) - iVar7;
  }
  else {
    uVar13 = -iVar7;
  }
  uVar17 = uVar25 & 1;
  *(uint *)(iVar2 + 0x3a0) = uVar13;
  if (uVar17 != 0) {
    uVar18 = *(uint *)(iVar2 + 0x500);
    *(uint *)(iVar2 + 0x380) = uVar18 + uVar25;
    uVar30 = *(uint *)(iVar2 + 0x504);
    if (CARRY4(uVar18,uVar25)) {
      uVar25 = uVar17;
      if (!CARRY4(uVar16,uVar30)) {
        iVar24 = uVar16 + uVar30 + 1;
        iVar7 = *(uint *)(iVar2 + 0x508) + uVar5;
        *(int *)(iVar2 + 900) = iVar24;
        *(int *)(iVar2 + 0x388) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x508),uVar5)) {
          if (iVar24 != 0) goto LAB_0cba88dc;
          goto LAB_0cba89d8;
        }
        uVar16 = (uint)(iVar24 == 0);
LAB_0cba8748:
        *(uint *)(iVar2 + 0x388) = iVar7 + uVar16;
        iVar24 = uVar15 + *(uint *)(iVar2 + 0x50c);
        *(int *)(iVar2 + 0x38c) = iVar24;
        uVar5 = uVar17;
        if (CARRY4(uVar15,*(uint *)(iVar2 + 0x50c))) goto LAB_0cba8760;
LAB_0cba8a0c:
        iVar24 = iVar24 + 1;
        *(int *)(iVar2 + 0x38c) = iVar24;
        iVar7 = *(uint *)(iVar2 + 0x510) + uVar4;
        *(int *)(iVar2 + 0x390) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x510),uVar4)) {
          uVar15 = (uint)(iVar24 == 0);
          goto LAB_0cba877a;
        }
        if (iVar24 == 0) goto LAB_0cba8a40;
LAB_0cba8a2c:
        iVar24 = uVar14 + *(uint *)(iVar2 + 0x514);
        *(int *)(iVar2 + 0x394) = iVar24;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x514))) goto LAB_0cba8a5e;
        uVar4 = 0;
        goto LAB_0cba8792;
      }
LAB_0cba8730:
      *(uint *)(iVar2 + 900) = uVar16 + uVar30 + uVar25;
      iVar7 = uVar5 + *(uint *)(iVar2 + 0x508);
      *(int *)(iVar2 + 0x388) = iVar7;
      uVar16 = uVar17;
      if (CARRY4(uVar5,*(uint *)(iVar2 + 0x508))) goto LAB_0cba8748;
LAB_0cba89d8:
      iVar7 = iVar7 + 1;
      *(int *)(iVar2 + 0x388) = iVar7;
      iVar24 = *(uint *)(iVar2 + 0x50c) + uVar15;
      *(int *)(iVar2 + 0x38c) = iVar24;
      if (!CARRY4(*(uint *)(iVar2 + 0x50c),uVar15)) {
        if (iVar7 != 0) goto LAB_0cba89f6;
        goto LAB_0cba8a0c;
      }
      uVar5 = (uint)(iVar7 == 0);
LAB_0cba8760:
      *(uint *)(iVar2 + 0x38c) = iVar24 + uVar5;
      iVar7 = uVar4 + *(uint *)(iVar2 + 0x510);
      *(int *)(iVar2 + 0x390) = iVar7;
      uVar15 = uVar17;
      if (CARRY4(uVar4,*(uint *)(iVar2 + 0x510))) goto LAB_0cba877a;
LAB_0cba8a40:
      iVar7 = iVar7 + 1;
      *(int *)(iVar2 + 0x390) = iVar7;
      iVar24 = *(uint *)(iVar2 + 0x514) + uVar14;
      *(int *)(iVar2 + 0x394) = iVar24;
      if (CARRY4(*(uint *)(iVar2 + 0x514),uVar14)) {
        uVar4 = (uint)(iVar7 == 0);
        goto LAB_0cba8792;
      }
      if (iVar7 == 0) goto LAB_0cba8a6e;
LAB_0cba8a5e:
      iVar7 = uVar3 + *(uint *)(iVar2 + 0x518);
      *(int *)(iVar2 + 0x398) = iVar7;
      if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x518))) goto LAB_0cba8a8a;
      uVar14 = 0;
LAB_0cba87a8:
      *(uint *)(iVar2 + 0x398) = iVar7 + uVar14;
      iVar24 = uVar12 + *(uint *)(iVar2 + 0x51c);
      *(int *)(iVar2 + 0x39c) = iVar24;
      uVar3 = uVar17;
      if (CARRY4(uVar12,*(uint *)(iVar2 + 0x51c))) {
LAB_0cba87be:
        *(uint *)(iVar2 + 0x39c) = uVar3 + iVar24;
        iVar7 = uVar13 + *(uint *)(iVar2 + 0x520);
        *(int *)(iVar2 + 0x3a0) = iVar7;
        if (CARRY4(uVar13,*(uint *)(iVar2 + 0x520))) goto LAB_0cba8ac4;
      }
      else {
LAB_0cba908a:
        iVar24 = iVar24 + 1;
        *(int *)(iVar2 + 0x39c) = iVar24;
        iVar7 = uVar13 + *(uint *)(iVar2 + 0x520);
        *(int *)(iVar2 + 0x3a0) = iVar7;
        if (CARRY4(uVar13,*(uint *)(iVar2 + 0x520))) {
          uVar17 = (uint)(iVar24 == 0);
          goto LAB_0cba8ac4;
        }
        if (iVar24 != 0) goto LAB_0cba79b2;
      }
      *(int *)(iVar2 + 0x3a0) = iVar7 + 1;
    }
    else {
      *(uint *)(iVar2 + 900) = uVar16 + uVar30;
      uVar25 = (uint)CARRY4(uVar18,uVar25);
      if (CARRY4(uVar16,uVar30)) goto LAB_0cba8730;
      iVar7 = uVar5 + *(uint *)(iVar2 + 0x508);
      *(int *)(iVar2 + 0x388) = iVar7;
      uVar16 = (uint)CARRY4(uVar16,uVar30);
      if (CARRY4(uVar5,*(uint *)(iVar2 + 0x508))) goto LAB_0cba8748;
LAB_0cba88dc:
      iVar24 = *(uint *)(iVar2 + 0x50c) + uVar15;
      *(int *)(iVar2 + 0x38c) = iVar24;
      if (CARRY4(*(uint *)(iVar2 + 0x50c),uVar15)) {
        uVar5 = 0;
        goto LAB_0cba8760;
      }
LAB_0cba89f6:
      iVar7 = uVar4 + *(uint *)(iVar2 + 0x510);
      *(int *)(iVar2 + 0x390) = iVar7;
      if (!CARRY4(uVar4,*(uint *)(iVar2 + 0x510))) goto LAB_0cba8a2c;
      uVar15 = 0;
LAB_0cba877a:
      *(uint *)(iVar2 + 0x390) = iVar7 + uVar15;
      iVar24 = uVar14 + *(uint *)(iVar2 + 0x514);
      *(int *)(iVar2 + 0x394) = iVar24;
      uVar4 = uVar17;
      if (CARRY4(uVar14,*(uint *)(iVar2 + 0x514))) {
LAB_0cba8792:
        *(uint *)(iVar2 + 0x394) = iVar24 + uVar4;
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x518);
        *(int *)(iVar2 + 0x398) = iVar7;
        uVar14 = uVar17;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x518))) goto LAB_0cba87a8;
LAB_0cba8a9a:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x398) = iVar7;
        iVar24 = *(uint *)(iVar2 + 0x51c) + uVar12;
        *(int *)(iVar2 + 0x39c) = iVar24;
        if (!CARRY4(*(uint *)(iVar2 + 0x51c),uVar12)) {
          if (iVar7 != 0) goto LAB_0cba8ab4;
          goto LAB_0cba908a;
        }
        uVar3 = (uint)(iVar7 == 0);
        goto LAB_0cba87be;
      }
LAB_0cba8a6e:
      iVar24 = iVar24 + 1;
      *(int *)(iVar2 + 0x394) = iVar24;
      iVar7 = *(uint *)(iVar2 + 0x518) + uVar3;
      *(int *)(iVar2 + 0x398) = iVar7;
      if (CARRY4(*(uint *)(iVar2 + 0x518),uVar3)) {
        uVar14 = (uint)(iVar24 == 0);
        goto LAB_0cba87a8;
      }
      if (iVar24 == 0) goto LAB_0cba8a9a;
LAB_0cba8a8a:
      iVar24 = *(uint *)(iVar2 + 0x51c) + uVar12;
      *(int *)(iVar2 + 0x39c) = iVar24;
      if (CARRY4(*(uint *)(iVar2 + 0x51c),uVar12)) {
        uVar3 = 0;
        goto LAB_0cba87be;
      }
LAB_0cba8ab4:
      iVar7 = uVar13 + *(uint *)(iVar2 + 0x520);
      *(int *)(iVar2 + 0x3a0) = iVar7;
      if (!CARRY4(uVar13,*(uint *)(iVar2 + 0x520))) goto LAB_0cba79b2;
      uVar17 = 0;
LAB_0cba8ac4:
      *(uint *)(iVar2 + 0x3a0) = uVar17 + iVar7;
    }
  }
LAB_0cba79b2:
  uVar14 = *(uint *)(iVar2 + 0x398);
  uVar4 = *(uint *)(iVar2 + 0x39c);
  uVar3 = *(uint *)(iVar2 + 0x390);
  uVar5 = *(uint *)(iVar2 + 0x394);
  uVar12 = *(uint *)(iVar2 + 0x38c);
  uVar15 = *(uint *)(iVar2 + 0x3a0);
  uVar13 = *(uint *)(iVar2 + 900);
  *(uint *)(iVar2 + 900) = *(uint *)(iVar2 + 0x388) << 0x1f | uVar13 >> 1;
  *(uint *)(iVar2 + 0x3a0) = uVar15 >> 1;
  *(uint *)(iVar2 + 0x39c) = uVar15 << 0x1f | uVar4 >> 1;
  *(uint *)(iVar2 + 0x398) = uVar4 << 0x1f | uVar14 >> 1;
  *(uint *)(iVar2 + 0x394) = uVar14 << 0x1f | uVar5 >> 1;
  *(uint *)(iVar2 + 0x390) = uVar5 << 0x1f | uVar3 >> 1;
  *(uint *)(iVar2 + 0x38c) = uVar3 << 0x1f | uVar12 >> 1;
  *(uint *)(iVar2 + 0x388) = uVar12 << 0x1f | *(uint *)(iVar2 + 0x388) >> 1;
  *(uint *)(iVar2 + 0x380) = uVar13 << 0x1f | *(uint *)(iVar2 + 0x380) >> 1;
  piVar8 = (int *)(iVar2 + 0x340);
  piVar9 = param_1;
  do {
    iVar29 = *piVar8;
    iVar24 = piVar8[1];
    iVar7 = piVar8[2];
    iVar2 = piVar8[3];
    piVar8 = piVar8 + 4;
    *piVar9 = iVar29;
    piVar9[1] = iVar24;
    piVar9[2] = iVar7;
    piVar9[3] = iVar2;
    iVar2 = iRam2014fb28;
    piVar9 = piVar9 + 4;
  } while (piVar8 != piVar11);
  piVar8 = (int *)(iRam2014fb28 + 0x3c0);
  piVar9 = param_1 + 0x10;
  piVar11 = (int *)(iRam2014fb28 + 0x380);
  do {
    iVar42 = *piVar11;
    iVar29 = piVar11[1];
    iVar24 = piVar11[2];
    iVar7 = piVar11[3];
    piVar11 = piVar11 + 4;
    *piVar9 = iVar42;
    piVar9[1] = iVar29;
    piVar9[2] = iVar24;
    piVar9[3] = iVar7;
    piVar9 = piVar9 + 4;
  } while (piVar11 != piVar8);
  piVar9 = param_1 + 0x20;
  do {
    iVar42 = *piVar11;
    iVar29 = piVar11[1];
    iVar24 = piVar11[2];
    iVar7 = piVar11[3];
    piVar11 = piVar11 + 4;
    *piVar9 = iVar42;
    piVar9[1] = iVar29;
    piVar9[2] = iVar24;
    piVar9[3] = iVar7;
    iVar7 = iRam2014fb28;
    piVar9 = piVar9 + 4;
  } while (piVar11 != (int *)(iVar2 + 0x400));
  if (((((((*param_1 != 0) || (param_1[7] != 0)) || (param_1[6] != 0)) ||
        ((param_1[5] != 0 || (param_1[4] != 0)))) ||
       ((param_1[3] != 0 || ((param_1[2] != 0 || (param_1[1] != 0)))))) ||
      ((param_1[0x10] != 0 ||
       (((param_1[0x17] != 0 || (param_1[0x16] != 0)) || (param_1[0x15] != 0)))))) ||
     (((((param_1[0x14] != 0 || (param_1[0x13] != 0)) ||
        ((param_1[0x12] != 0 || ((param_1[0x11] != 0 || (param_1[0x20] != 0)))))) ||
       (param_1[0x27] != 0)) ||
      (((((param_1[0x26] != 0 || (param_1[0x25] != 0)) || (param_1[0x24] != 0)) ||
        ((param_1[0x23] != 0 || (param_1[0x22] != 0)))) || (param_1[0x21] != 0)))))) {
    return;
  }
  piVar11 = (int *)(iRam2014fb28 + 0x100);
  piVar9 = param_2;
  do {
    piVar8 = piVar9;
    iVar29 = piVar8[1];
    iVar2 = piVar8[2];
    iVar24 = piVar8[3];
    piVar9 = piVar8 + 4;
    *piVar11 = *piVar8;
    piVar11[1] = iVar29;
    piVar11[2] = iVar2;
    piVar11[3] = iVar24;
    piVar11 = piVar11 + 4;
  } while (piVar9 != param_2 + 0x10);
  piVar11 = (int *)(iVar7 + 0x140);
  do {
    iVar42 = *piVar9;
    iVar29 = piVar9[1];
    iVar2 = piVar9[2];
    iVar24 = piVar9[3];
    piVar9 = piVar9 + 4;
    *piVar11 = iVar42;
    piVar11[1] = iVar29;
    piVar11[2] = iVar2;
    piVar11[3] = iVar24;
    piVar11 = piVar11 + 4;
  } while (piVar9 != piVar8 + 0x14);
  piVar9 = (int *)(iVar7 + 0x180);
  piVar11 = param_2 + 0x20;
  do {
    iVar42 = *piVar11;
    iVar29 = piVar11[1];
    iVar24 = piVar11[2];
    iVar2 = piVar11[3];
    piVar11 = piVar11 + 4;
    *piVar9 = iVar42;
    piVar9[1] = iVar29;
    piVar9[2] = iVar24;
    piVar9[3] = iVar2;
    piVar9 = piVar9 + 4;
  } while (piVar11 != param_2 + 0x30);
  if (((*(int *)(iVar7 + 0x180) == 0) && (*(int *)(iVar7 + 0x19c) == 0)) &&
     ((*(int *)(iVar7 + 0x198) == 0 &&
      ((((*(int *)(iVar7 + 0x194) == 0 && (*(int *)(iVar7 + 400) == 0)) &&
        (*(int *)(iVar7 + 0x18c) == 0)) &&
       ((*(int *)(iVar7 + 0x188) == 0 && (*(int *)(iVar7 + 0x184) == 0)))))))) {
    *param_1 = 1;
    func_0x0cbbb510(param_1 + 1,0,0x3c);
    param_1[0x10] = 1;
    piVar9 = param_1 + 0x11;
SUB_0cbbb510:
    (*(code *)0x2767f5)(piVar9,0,0x3c);
    return;
  }
  FUN_0cba2304(iVar7 + 0x1c0);
  iVar2 = iRam2014fb28;
  *(undefined4 *)(iRam2014fb28 + 600) = 1;
  *(undefined4 *)(iVar2 + 0x248) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x24c) = 0;
  *(undefined4 *)(iVar2 + 0x25c) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x260) = 0;
  *(undefined4 *)(iVar2 + 0x240) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x244) = 0xffffffff;
  *(undefined4 *)(iVar2 + 0x250) = 0;
  *(undefined4 *)(iVar2 + 0x254) = 0;
  puVar10 = (undefined4 *)(iVar2 + 0x100);
  puVar6 = (undefined4 *)(iVar2 + 0x200);
  do {
    uVar28 = *puVar10;
    uVar23 = puVar10[1];
    uVar22 = puVar10[2];
    uVar1 = puVar10[3];
    puVar10 = puVar10 + 4;
    *puVar6 = uVar28;
    puVar6[1] = uVar23;
    puVar6[2] = uVar22;
    puVar6[3] = uVar1;
    puVar6 = puVar6 + 4;
  } while (puVar10 != (undefined4 *)(iVar2 + 0x140));
  uVar12 = *(uint *)(iVar2 + 0x120);
  uVar13 = *(uint *)(iVar2 + 0x1e0);
  if (uVar13 < uVar12) {
LAB_0cba55ec:
    uStack_34 = *(uint *)(iVar2 + 0x11c);
    uVar3 = *(uint *)(iVar2 + 0x1dc);
LAB_0cba55f6:
    uStack_44 = *(uint *)(iVar2 + 0x118);
    uVar14 = *(uint *)(iVar2 + 0x1d8);
LAB_0cba5600:
    uStack_48 = *(uint *)(iVar2 + 0x114);
    uVar4 = *(uint *)(iVar2 + 0x1d4);
LAB_0cba560a:
    puStack_50 = *(uint **)(iVar2 + 0x110);
    uStack_2c = *(uint *)(iVar2 + 0x1d0);
LAB_0cba5616:
    puStack_54 = *(uint **)(iVar2 + 0x10c);
    uVar15 = *(uint *)(iVar2 + 0x1cc);
LAB_0cba5620:
    puStack_58 = *(uint **)(iVar2 + 0x108);
    uVar5 = *(uint *)(iVar2 + 0x1c8);
LAB_0cba562a:
    puStack_5c = *(uint **)(iVar2 + 0x104);
    uVar16 = *(uint *)(iVar2 + 0x1c4);
LAB_0cba5634:
    puStack_60 = *(uint **)(iVar2 + 0x100);
    uVar17 = *(uint *)(iVar2 + 0x1c0);
LAB_0cba294a:
    uVar25 = *(uint *)(iVar2 + 0x218);
    uVar18 = *(uint *)(iVar2 + 0x21c);
  }
  else {
    if (uVar12 < uVar13) goto LAB_0cba553c;
    uStack_34 = *(uint *)(iVar2 + 0x11c);
    uVar3 = *(uint *)(iVar2 + 0x1dc);
    if (uVar3 < uStack_34) goto LAB_0cba55f6;
    if (uStack_34 < uVar3) goto LAB_0cba553c;
    uStack_44 = *(uint *)(iVar2 + 0x118);
    uVar14 = *(uint *)(iVar2 + 0x1d8);
    if (uVar14 < uStack_44) goto LAB_0cba5600;
    if (uStack_44 < uVar14) goto LAB_0cba553c;
    uStack_48 = *(uint *)(iVar2 + 0x114);
    uVar4 = *(uint *)(iVar2 + 0x1d4);
    if (uVar4 < uStack_48) goto LAB_0cba560a;
    if (uStack_48 < uVar4) goto LAB_0cba553c;
    puStack_50 = *(uint **)(iVar2 + 0x110);
    uStack_2c = *(uint *)(iVar2 + 0x1d0);
    if (uStack_2c < puStack_50) goto LAB_0cba5616;
    if (puStack_50 < uStack_2c) goto LAB_0cba553c;
    puStack_54 = *(uint **)(iVar2 + 0x10c);
    uVar15 = *(uint *)(iVar2 + 0x1cc);
    if (uVar15 < puStack_54) goto LAB_0cba5620;
    if (puStack_54 < uVar15) goto LAB_0cba553c;
    puStack_58 = *(uint **)(iVar2 + 0x108);
    uVar5 = *(uint *)(iVar2 + 0x1c8);
    if (uVar5 < puStack_58) goto LAB_0cba562a;
    if (puStack_58 < uVar5) goto LAB_0cba553c;
    puStack_5c = *(uint **)(iVar2 + 0x104);
    uVar16 = *(uint *)(iVar2 + 0x1c4);
    if (uVar16 < puStack_5c) goto LAB_0cba5634;
    if (uVar16 <= puStack_5c) {
      puStack_60 = *(uint **)(iVar2 + 0x100);
      uVar17 = *(uint *)(iVar2 + 0x1c0);
      if ((puStack_60 <= uVar17) && (puStack_60 < uVar17)) goto LAB_0cba553c;
      goto LAB_0cba294a;
    }
LAB_0cba553c:
    iVar7 = *(int *)(iVar2 + 0x200) + -1;
    *(int *)(iVar2 + 0x200) = iVar7;
    if (iVar7 != -1) {
      iVar7 = *(int *)(iVar2 + 0x204) + -1;
      if (*(int *)(iVar2 + 0x204) != 0) {
        iVar24 = 1;
        *(int *)(iVar2 + 0x204) = iVar7;
        goto LAB_0cba59b4;
      }
      *(undefined4 *)(iVar2 + 0x204) = 0;
LAB_0cba555e:
      iVar7 = *(int *)(iVar2 + 0x208) + -1;
      if (*(int *)(iVar2 + 0x208) == 0) {
        *(undefined4 *)(iVar2 + 0x208) = 0;
        iVar7 = *(int *)(iVar2 + 0x20c);
      }
      else {
        iVar24 = 1;
        *(int *)(iVar2 + 0x208) = iVar7;
LAB_0cba5574:
        *(int *)(iVar2 + 0x208) = iVar24 + iVar7;
        iVar7 = *(int *)(iVar2 + 0x20c);
      }
      *(int *)(iVar2 + 0x20c) = iVar7 + 1;
      if (iVar7 + 1 != 0) goto LAB_0cba58d0;
      iVar7 = *(int *)(iVar2 + 0x210) + 1;
      *(int *)(iVar2 + 0x210) = iVar7;
      if (iVar7 != 0) goto LAB_0cba58d0;
      iVar24 = *(int *)(iVar2 + 0x218);
      iVar7 = *(int *)(iVar2 + 0x214) + 1;
      uVar25 = iVar24 + 1;
      *(int *)(iVar2 + 0x214) = iVar7;
      *(uint *)(iVar2 + 0x218) = uVar25;
      if (uVar25 == 0) {
        uVar3 = (uint)(iVar7 == 0);
        goto LAB_0cba55c4;
      }
      if (iVar7 != 0) goto LAB_0cba5a4e;
      uVar25 = iVar24 + 2;
      uVar18 = *(int *)(iVar2 + 0x21c) - 1;
      *(uint *)(iVar2 + 0x218) = uVar25;
      *(uint *)(iVar2 + 0x21c) = uVar18;
      if (uVar18 != 0xffffffff) {
        uVar3 = (uint)(uVar25 == 0);
        goto LAB_0cba55dc;
      }
      if (uVar25 != 0) {
        uVar18 = 0xffffffff;
        goto LAB_0cba5abe;
      }
LAB_0cba5b24:
      *(undefined4 *)(iVar2 + 0x21c) = 0;
      iVar7 = *(int *)(iVar2 + 0x220);
LAB_0cba55e8:
      *(int *)(iVar2 + 0x220) = iVar7 + 1;
      goto LAB_0cba55ec;
    }
    iVar7 = *(int *)(iVar2 + 0x204) + -1;
    *(int *)(iVar2 + 0x204) = iVar7;
    if (iVar7 != -1) {
      iVar24 = 0;
LAB_0cba59b4:
      *(int *)(iVar2 + 0x204) = iVar7 + iVar24;
      goto LAB_0cba555e;
    }
    iVar7 = *(int *)(iVar2 + 0x208) + -1;
    *(int *)(iVar2 + 0x208) = iVar7;
    if (iVar7 != -1) {
      iVar24 = 0;
      goto LAB_0cba5574;
    }
LAB_0cba58d0:
    uVar25 = *(int *)(iVar2 + 0x218) + 1;
    *(uint *)(iVar2 + 0x218) = uVar25;
    if (uVar25 == 0) {
      uVar3 = 0;
LAB_0cba55c4:
      *(uint *)(iVar2 + 0x218) = uVar3;
      uVar18 = *(int *)(iVar2 + 0x21c) - 1;
      *(uint *)(iVar2 + 0x21c) = uVar18;
      if (uVar18 == 0xffffffff) goto LAB_0cba5b24;
      uVar3 = 1;
LAB_0cba55dc:
      *(uint *)(iVar2 + 0x21c) = uVar3 + uVar18;
      iVar7 = *(int *)(iVar2 + 0x220);
      goto LAB_0cba55e8;
    }
LAB_0cba5a4e:
    iVar7 = *(int *)(iVar2 + 0x21c);
    uVar18 = iVar7 - 1;
    *(uint *)(iVar2 + 0x21c) = uVar18;
    if (iVar7 != 0) {
      uVar3 = 0;
      goto LAB_0cba55dc;
    }
LAB_0cba5abe:
    uStack_48 = *(uint *)(iVar2 + 0x114);
    uStack_34 = *(uint *)(iVar2 + 0x11c);
    puStack_50 = *(uint **)(iVar2 + 0x110);
    uStack_2c = *(uint *)(iVar2 + 0x1d0);
    uStack_44 = *(uint *)(iVar2 + 0x118);
    puStack_54 = *(uint **)(iVar2 + 0x10c);
    puStack_58 = *(uint **)(iVar2 + 0x108);
    uVar3 = *(uint *)(iVar2 + 0x1dc);
    puStack_5c = *(uint **)(iVar2 + 0x104);
    uVar14 = *(uint *)(iVar2 + 0x1d8);
    puStack_60 = *(uint **)(iVar2 + 0x100);
    uVar4 = *(uint *)(iVar2 + 0x1d4);
    uVar15 = *(uint *)(iVar2 + 0x1cc);
    uVar5 = *(uint *)(iVar2 + 0x1c8);
    uVar16 = *(uint *)(iVar2 + 0x1c4);
    uVar17 = *(uint *)(iVar2 + 0x1c0);
  }
  uVar30 = *(uint *)(iVar2 + 0x200);
  if (uVar30 < uVar17 || uVar30 == uVar17) {
    if (uVar30 == uVar17) {
      iVar7 = 0;
      iVar24 = 0;
    }
    else {
      iVar7 = uVar30 - uVar17;
      iVar24 = 1;
    }
  }
  else {
    iVar7 = uVar30 - uVar17;
    iVar24 = 0;
  }
  *(int *)(iVar2 + 0x200) = iVar7;
  uVar30 = *(uint *)(iVar2 + 0x204);
  if (uVar16 < uVar30) {
    iVar7 = (uVar30 - uVar16) - iVar24;
    iVar24 = 0;
  }
  else if (uVar30 == uVar16) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar30 - uVar16) - iVar24;
    iVar24 = 1;
  }
  *(int *)(iVar2 + 0x204) = iVar7;
  uVar30 = *(uint *)(iVar2 + 0x208);
  if (uVar5 < uVar30) {
    iVar7 = (uVar30 - uVar5) - iVar24;
    iVar24 = 0;
  }
  else if (uVar30 == uVar5) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar30 - uVar5) - iVar24;
    iVar24 = 1;
  }
  *(int *)(iVar2 + 0x208) = iVar7;
  uVar30 = *(uint *)(iVar2 + 0x20c);
  if (uVar15 < uVar30) {
    iVar7 = (uVar30 - uVar15) - iVar24;
    iVar24 = 0;
  }
  else if (uVar30 == uVar15) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar30 - uVar15) - iVar24;
    iVar24 = 1;
  }
  *(int *)(iVar2 + 0x20c) = iVar7;
  uVar30 = *(uint *)(iVar2 + 0x210);
  if (uStack_2c < uVar30) {
    iVar7 = (uVar30 - uStack_2c) - iVar24;
    iVar24 = 0;
  }
  else if (uVar30 == uStack_2c) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar30 - uStack_2c) - iVar24;
    iVar24 = 1;
  }
  *(int *)(iVar2 + 0x210) = iVar7;
  uVar30 = *(uint *)(iVar2 + 0x214);
  if (uVar4 < uVar30) {
    iVar7 = (uVar30 - uVar4) - iVar24;
    iVar24 = 0;
  }
  else if (uVar30 == uVar4) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar30 - uVar4) - iVar24;
    iVar24 = 1;
  }
  *(int *)(iVar2 + 0x214) = iVar7;
  if (uVar14 < uVar25) {
    iVar7 = (uVar25 - uVar14) - iVar24;
    iVar24 = 0;
  }
  else if (uVar25 == uVar14) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar25 - uVar14) - iVar24;
    iVar24 = 1;
  }
  *(int *)(iVar2 + 0x218) = iVar7;
  if (uVar3 < uVar18) {
    iVar7 = (uVar18 - uVar3) - iVar24;
    iVar24 = 0;
  }
  else if (uVar18 == uVar3) {
    iVar7 = -iVar24;
  }
  else {
    iVar7 = (uVar18 - uVar3) - iVar24;
    iVar24 = 1;
  }
  uVar25 = *(uint *)(iVar2 + 0x220);
  *(int *)(iVar2 + 0x21c) = iVar7;
  if ((uVar13 < uVar25) || (uVar25 != uVar13)) {
    iVar24 = (uVar25 - uVar13) - iVar24;
  }
  else {
    iVar24 = -iVar24;
  }
  *(int *)(iVar2 + 0x220) = iVar24;
  uVar18 = (int)puStack_60 + uVar17;
  uVar25 = (uint)CARRY4((uint)puStack_60,uVar17);
  *(uint *)(iVar2 + 0x1c0) = uVar18;
  if (CARRY4((uint)puStack_60,uVar17)) {
    if (!CARRY4((uint)puStack_5c,uVar16)) {
      iVar7 = (int)puStack_5c + uVar16 + 1;
      *(int *)(iVar2 + 0x1c4) = iVar7;
      *(uint *)(iVar2 + 0x1c8) = (int)puStack_58 + uVar5;
      if (!CARRY4((uint)puStack_58,uVar5)) {
        if (iVar7 != 0) goto LAB_0cba4a68;
        goto LAB_0cba4a92;
      }
      uVar17 = (uint)(iVar7 == 0);
LAB_0cba2a8e:
      *(uint *)(iVar2 + 0x1c8) = (int)puStack_58 + uVar5 + uVar17;
      *(uint *)(iVar2 + 0x1cc) = (int)puStack_54 + uVar15;
      if (CARRY4((uint)puStack_54,uVar15)) {
        uVar5 = 1;
        goto LAB_0cba2aa0;
      }
LAB_0cba4af8:
      iVar7 = (int)puStack_54 + uVar15 + 1;
      *(int *)(iVar2 + 0x1cc) = iVar7;
      *(uint *)(iVar2 + 0x1d0) = (int)puStack_50 + uStack_2c;
      if (CARRY4((uint)puStack_50,uStack_2c)) {
        uVar15 = (uint)(iVar7 == 0);
        goto LAB_0cba2ab4;
      }
      if (iVar7 == 0) goto LAB_0cba4b3a;
LAB_0cba4b0a:
      *(uint *)(iVar2 + 0x1d4) = uStack_48 + uVar4;
      if (!CARRY4(uStack_48,uVar4)) goto LAB_0cba4b4c;
      *(uint *)(iVar2 + 0x1d4) = uStack_48 + uVar4;
      *(uint *)(iVar2 + 0x1d8) = uStack_44 + uVar14;
      goto joined_r0x0cba4b20;
    }
    uVar25 = 1;
LAB_0cba2a74:
    *(uint *)(iVar2 + 0x1c4) = uVar25 + (int)puStack_5c + uVar16;
    *(uint *)(iVar2 + 0x1c8) = (int)puStack_58 + uVar5;
    if (CARRY4((uint)puStack_58,uVar5)) {
      uVar17 = 1;
      goto LAB_0cba2a8e;
    }
LAB_0cba4a92:
    iVar7 = (int)puStack_58 + uVar5 + 1;
    *(int *)(iVar2 + 0x1c8) = iVar7;
    *(uint *)(iVar2 + 0x1cc) = (int)puStack_54 + uVar15;
    if (!CARRY4((uint)puStack_54,uVar15)) {
      if (iVar7 != 0) goto LAB_0cba4aa2;
      goto LAB_0cba4af8;
    }
    uVar5 = (uint)(iVar7 == 0);
LAB_0cba2aa0:
    *(uint *)(iVar2 + 0x1cc) = uVar5 + (int)puStack_54 + uVar15;
    *(uint *)(iVar2 + 0x1d0) = (int)puStack_50 + uStack_2c;
    if (!CARRY4((uint)puStack_50,uStack_2c)) {
LAB_0cba4b3a:
      iVar7 = (int)puStack_50 + uStack_2c + 1;
      *(int *)(iVar2 + 0x1d0) = iVar7;
      *(uint *)(iVar2 + 0x1d4) = uStack_48 + uVar4;
      if (CARRY4(uStack_48,uVar4)) {
        uVar15 = (uint)(iVar7 == 0);
        goto LAB_0cba2ac4;
      }
      if (iVar7 == 0) goto LAB_0cba4abe;
LAB_0cba4b4c:
      *(uint *)(iVar2 + 0x1d8) = uStack_44 + uVar14;
      if (!CARRY4(uStack_44,uVar14)) goto LAB_0cba4b60;
      iVar7 = 0;
      goto LAB_0cba2ad4;
    }
    uVar15 = 1;
LAB_0cba2ab4:
    *(uint *)(iVar2 + 0x1d0) = uVar15 + (int)puStack_50 + uStack_2c;
    *(uint *)(iVar2 + 0x1d4) = uStack_48 + uVar4;
    if (CARRY4(uStack_48,uVar4)) goto LAB_0cba2ac2;
LAB_0cba4abe:
    iVar7 = uStack_48 + uVar4 + 1;
    *(int *)(iVar2 + 0x1d4) = iVar7;
    *(uint *)(iVar2 + 0x1d8) = uStack_44 + uVar14;
    if (!CARRY4(uStack_44,uVar14)) {
      if (iVar7 == 0) goto LAB_0cba4b24;
LAB_0cba4b60:
      *(uint *)(iVar2 + 0x1dc) = uStack_34 + uVar3;
      if (!CARRY4(uStack_34,uVar3)) goto LAB_0cba4b74;
      uVar14 = 0;
      goto LAB_0cba2ae4;
    }
    *(uint *)(iVar2 + 0x1d8) = (uint)(iVar7 == 0) + uStack_44 + uVar14;
    *(uint *)(iVar2 + 0x1dc) = uStack_34 + uVar3;
    if (!CARRY4(uStack_34,uVar3)) goto LAB_0cba4ade;
LAB_0cba2ae2:
    uVar14 = 1;
LAB_0cba2ae4:
    *(uint *)(iVar2 + 0x1dc) = uVar14 + uStack_34 + uVar3;
    *(uint *)(iVar2 + 0x1e0) = uVar12 + uVar13;
    if (CARRY4(uVar12,uVar13)) {
      uVar3 = 1;
LAB_0cba2af6:
      *(uint *)(iVar2 + 0x1e0) = uVar3 + uVar12 + uVar13;
    }
    else {
LAB_0cba566e:
      *(uint *)(iVar2 + 0x1e0) = uVar12 + uVar13 + 1;
    }
  }
  else {
    uVar17 = (uint)CARRY4((uint)puStack_5c,uVar16);
    *(uint *)(iVar2 + 0x1c4) = (int)puStack_5c + uVar16;
    if (CARRY4((uint)puStack_5c,uVar16)) goto LAB_0cba2a74;
    *(uint *)(iVar2 + 0x1c8) = (int)puStack_58 + uVar5;
    if (CARRY4((uint)puStack_58,uVar5)) goto LAB_0cba2a8e;
LAB_0cba4a68:
    *(uint *)(iVar2 + 0x1cc) = (int)puStack_54 + uVar15;
    if (CARRY4((uint)puStack_54,uVar15)) {
      uVar5 = 0;
      goto LAB_0cba2aa0;
    }
LAB_0cba4aa2:
    *(uint *)(iVar2 + 0x1d0) = (int)puStack_50 + uStack_2c;
    if (!CARRY4((uint)puStack_50,uStack_2c)) goto LAB_0cba4b0a;
    *(uint *)(iVar2 + 0x1d0) = (int)puStack_50 + uStack_2c;
    *(uint *)(iVar2 + 0x1d4) = uStack_48 + uVar4;
    if (!CARRY4(uStack_48,uVar4)) goto LAB_0cba4abe;
LAB_0cba2ac2:
    uVar15 = 1;
LAB_0cba2ac4:
    *(uint *)(iVar2 + 0x1d4) = uVar15 + uStack_48 + uVar4;
    *(uint *)(iVar2 + 0x1d8) = uStack_44 + uVar14;
joined_r0x0cba4b20:
    if (!CARRY4(uStack_44,uVar14)) {
LAB_0cba4b24:
      iVar7 = uStack_44 + uVar14 + 1;
      *(int *)(iVar2 + 0x1d8) = iVar7;
      *(uint *)(iVar2 + 0x1dc) = uStack_34 + uVar3;
      if (CARRY4(uStack_34,uVar3)) {
        uVar14 = (uint)(iVar7 == 0);
        goto LAB_0cba2ae4;
      }
      if (iVar7 == 0) goto LAB_0cba4ade;
LAB_0cba4b74:
      *(uint *)(iVar2 + 0x1e0) = uVar12 + uVar13;
      if (!CARRY4(uVar12,uVar13)) goto LAB_0cba2afc;
      uVar3 = 0;
      goto LAB_0cba2af6;
    }
    iVar7 = 1;
LAB_0cba2ad4:
    *(uint *)(iVar2 + 0x1d8) = iVar7 + uStack_44 + uVar14;
    *(uint *)(iVar2 + 0x1dc) = uStack_34 + uVar3;
    if (CARRY4(uStack_34,uVar3)) goto LAB_0cba2ae2;
LAB_0cba4ade:
    iVar7 = uStack_34 + uVar3 + 1;
    *(int *)(iVar2 + 0x1dc) = iVar7;
    *(uint *)(iVar2 + 0x1e0) = uVar12 + uVar13;
    if (CARRY4(uVar12,uVar13)) {
      uVar3 = (uint)(iVar7 == 0);
      goto LAB_0cba2af6;
    }
    if (iVar7 == 0) goto LAB_0cba566e;
  }
LAB_0cba2afc:
  iVar24 = *(int *)(iVar2 + 0x1dc);
  iVar7 = *(int *)(iVar2 + 0x1e0);
  if (iVar7 == 0) {
    if (iVar24 == -1) {
      uVar13 = *(uint *)(iVar2 + 0x1d8);
      if (1 < uVar13) goto LAB_0cba5948;
      if (uVar13 == 0) goto LAB_0cba2bec;
      uStack_2c = *(int *)(iVar2 + 0x1d0);
      iVar42 = *(int *)(iVar2 + 0x1d4);
      iVar39 = *(int *)(iVar2 + 0x1c8);
      iVar29 = *(int *)(iVar2 + 0x1cc);
      if (((iVar42 == 0) && (uStack_2c == 0)) && (iVar29 == 0)) {
        if ((iVar39 != -1) || (uVar12 = *(uint *)(iVar2 + 0x1c4), (uVar18 & uVar12) != 0xffffffff))
        goto LAB_0cba2bec;
      }
      else {
        uVar12 = *(uint *)(iVar2 + 0x1c4);
      }
      goto LAB_0cba2b50;
    }
  }
  else {
    uVar13 = *(uint *)(iVar2 + 0x1d8);
LAB_0cba5948:
    uStack_2c = *(int *)(iVar2 + 0x1d0);
    iVar42 = *(int *)(iVar2 + 0x1d4);
    uVar12 = *(uint *)(iVar2 + 0x1c4);
    iVar39 = *(int *)(iVar2 + 0x1c8);
    iVar29 = *(int *)(iVar2 + 0x1cc);
LAB_0cba2b50:
    if (uVar18 == 0xffffffff) {
      iVar31 = 0;
    }
    else {
      iVar31 = uVar18 + 1;
    }
    uVar3 = (uint)(uVar18 != 0xffffffff);
    if (uVar12 == 0xffffffff) {
      iVar41 = -uVar3;
    }
    else {
      iVar41 = (uVar12 + 1) - uVar3;
      uVar3 = 1;
    }
    if (iVar39 == -1) {
      iVar39 = -uVar3;
    }
    else {
      iVar39 = (iVar39 + 1) - uVar3;
      uVar3 = 1;
    }
    *(int *)(iVar2 + 0x1c0) = iVar31;
    *(int *)(iVar2 + 0x1c4) = iVar41;
    *(int *)(iVar2 + 0x1c8) = iVar39;
    if (iVar29 == 0) {
      iVar29 = -uVar3;
    }
    else {
      iVar29 = iVar29 - uVar3;
      uVar3 = 0;
    }
    *(int *)(iVar2 + 0x1cc) = iVar29;
    if (uStack_2c == 0) {
      iVar29 = -uVar3;
    }
    else {
      iVar29 = uStack_2c - uVar3;
      uVar3 = 0;
    }
    *(int *)(iVar2 + 0x1d0) = iVar29;
    if (iVar42 == 0) {
      iVar42 = -uVar3;
    }
    else {
      iVar42 = iVar42 - uVar3;
      uVar3 = 0;
    }
    *(int *)(iVar2 + 0x1d4) = iVar42;
    if (uVar13 < 2) {
      if (uVar13 == 1) {
        uVar13 = -uVar3;
      }
      else {
        uVar13 = ~uVar3;
        uVar3 = 1;
      }
    }
    else {
      uVar13 = (uVar13 - 1) - uVar3;
      uVar3 = 0;
    }
    if (iVar24 == -1) {
      iVar24 = -uVar3;
    }
    else {
      iVar24 = (iVar24 + 1) - uVar3;
      uVar3 = 1;
    }
    *(uint *)(iVar2 + 0x1d8) = uVar13;
    *(int *)(iVar2 + 0x1dc) = iVar24;
    if (iVar7 == 0) {
      iVar7 = -uVar3;
    }
    else {
      iVar7 = iVar7 - uVar3;
    }
    *(int *)(iVar2 + 0x1e0) = iVar7;
  }
LAB_0cba2bec:
  FUN_0cba1c30((undefined4 *)(iVar2 + 0x200),iVar2 + 0x1c0);
  iVar2 = iRam2014fb28;
  puVar10 = (undefined4 *)(iRam2014fb28 + 0x200);
  puVar6 = (undefined4 *)(iRam2014fb28 + 0x1c0);
  puVar40 = (undefined4 *)(iRam2014fb28 + 0x240);
  do {
    uVar28 = *puVar10;
    uVar23 = puVar10[1];
    uVar22 = puVar10[2];
    uVar1 = puVar10[3];
    puVar10 = puVar10 + 4;
    *puVar6 = uVar28;
    puVar6[1] = uVar23;
    puVar6[2] = uVar22;
    puVar6[3] = uVar1;
    puVar6 = puVar6 + 4;
  } while (puVar10 != puVar40);
  uVar12 = *(uint *)(iVar2 + 0x1d4);
  uVar13 = *(uint *)(iVar2 + 0x1c4);
  uVar16 = *(uint *)(iVar2 + 0x1c0) >> 0x1f | uVar13 << 1;
  *(uint *)(iVar2 + 0x1c4) = uVar16;
  uVar5 = uVar13 >> 0x1f | *(uint *)(iVar2 + 0x1c8) << 1;
  uVar4 = *(uint *)(iVar2 + 0x1cc) << 1 | *(uint *)(iVar2 + 0x1c8) >> 0x1f;
  *(uint *)(iVar2 + 0x1c8) = uVar5;
  uVar13 = *(uint *)(iVar2 + 0x1d8);
  uVar14 = *(uint *)(iVar2 + 0x1d0) << 1 | *(uint *)(iVar2 + 0x1cc) >> 0x1f;
  puStack_64 = (uint *)(*(uint *)(iVar2 + 0x1c0) * 2);
  *(uint **)(iVar2 + 0x1c0) = puStack_64;
  *(uint *)(iVar2 + 0x1cc) = uVar4;
  uVar15 = uVar12 << 1 | *(uint *)(iVar2 + 0x1d0) >> 0x1f;
  *(uint *)(iVar2 + 0x1d4) = uVar15;
  uVar12 = uVar13 << 1 | uVar12 >> 0x1f;
  *(uint *)(iVar2 + 0x1d8) = uVar12;
  uVar3 = *(uint *)(iVar2 + 0x1dc) << 1 | uVar13 >> 0x1f;
  puStack_68 = (uint *)(*(uint *)(iVar2 + 0x1dc) >> 0x1f | *(int *)(iVar2 + 0x1e0) << 1);
  uVar13 = *(uint *)(iVar2 + 0x260);
  *(uint *)(iVar2 + 0x1d0) = uVar14;
  *(uint *)(iVar2 + 0x1dc) = uVar3;
  *(uint **)(iVar2 + 0x1e0) = puStack_68;
  if (uVar13 < puStack_68) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
LAB_0cba538e:
    uStack_44 = *(uint *)(iVar2 + 600);
    uStack_48 = *(uint *)(iVar2 + 0x254);
    puStack_54 = *(uint **)(iVar2 + 0x250);
LAB_0cba53a0:
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    puStack_5c = *(uint **)(iVar2 + 0x248);
    puStack_60 = *(uint **)(iVar2 + 0x244);
LAB_0cba53b2:
    uVar25 = *(uint *)(iVar2 + 0x240);
    if (uVar25 < puStack_64) {
LAB_0cba53be:
      *(uint *)(iVar2 + 0x1c0) = (int)puStack_64 - uVar25;
      iVar7 = 0;
      if (puStack_60 < uVar16) goto LAB_0cba53d2;
LAB_0cba2d68:
      if (puStack_60 == (uint *)uVar16) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar16 - (int)puStack_60) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x1c4) = iVar24;
      iVar24 = iVar7;
      if (uVar5 <= puStack_5c) goto LAB_0cba2d82;
LAB_0cba53e8:
      *(uint *)(iVar2 + 0x1c8) = (uVar5 - (int)puStack_5c) - iVar7;
      iVar24 = 0;
      if (puStack_58 < uVar4) goto LAB_0cba5400;
LAB_0cba2d9c:
      if (puStack_58 != (uint *)uVar4) {
        iVar7 = (uVar4 - (int)puStack_58) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x1cc) = iVar7;
      if (puStack_58 != (uint *)uVar4) {
        iVar24 = 1;
      }
      if (uVar14 <= puStack_54) goto LAB_0cba2db6;
LAB_0cba5418:
      *(uint *)(iVar2 + 0x1d0) = (uVar14 - (int)puStack_54) - iVar24;
      iVar24 = 0;
      if (uStack_48 < uVar15) goto LAB_0cba5430;
LAB_0cba2dd0:
      if (uStack_48 != uVar15) {
        iVar7 = (uVar15 - uStack_48) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x1d4) = iVar7;
      if (uStack_48 != uVar15) {
        iVar24 = 1;
      }
      if (uVar12 <= uStack_44) goto LAB_0cba2dea;
LAB_0cba5448:
      *(uint *)(iVar2 + 0x1d8) = (uVar12 - uStack_44) - iVar24;
      iVar7 = 0;
      iVar24 = 0;
      if (uVar17 < uVar3) goto LAB_0cba5462;
LAB_0cba2dfe:
      if (uVar17 == uVar3) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar3 - uVar17) - iVar7;
        iVar7 = 1;
      }
    }
    else {
      if ((uint *)uVar25 == puStack_64) {
LAB_0cba2d56:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = (int)puStack_64 - uVar25;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x1c0) = iVar24;
      if (uVar16 <= puStack_60) goto LAB_0cba2d68;
LAB_0cba53d2:
      iVar29 = (uVar16 - (int)puStack_60) - iVar7;
      iVar24 = 0;
      iVar7 = 0;
      *(int *)(iVar2 + 0x1c4) = iVar29;
      if (puStack_5c < uVar5) goto LAB_0cba53e8;
LAB_0cba2d82:
      if (puStack_5c != (uint *)uVar5) {
        iVar7 = (uVar5 - (int)puStack_5c) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x1c8) = iVar7;
      if (puStack_5c != (uint *)uVar5) {
        iVar24 = 1;
      }
      if (uVar4 <= puStack_58) goto LAB_0cba2d9c;
LAB_0cba5400:
      *(uint *)(iVar2 + 0x1cc) = (uVar4 - (int)puStack_58) - iVar24;
      iVar24 = 0;
      if (puStack_54 < uVar14) goto LAB_0cba5418;
LAB_0cba2db6:
      if (puStack_54 != (uint *)uVar14) {
        iVar7 = (uVar14 - (int)puStack_54) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x1d0) = iVar7;
      if (puStack_54 != (uint *)uVar14) {
        iVar24 = 1;
      }
      if (uVar15 <= uStack_48) goto LAB_0cba2dd0;
LAB_0cba5430:
      *(uint *)(iVar2 + 0x1d4) = (uVar15 - uStack_48) - iVar24;
      iVar24 = 0;
      if (uStack_44 < uVar12) goto LAB_0cba5448;
LAB_0cba2dea:
      if (uStack_44 == uVar12) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar12 - uStack_44) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x1d8) = iVar7;
      iVar7 = iVar24;
      if (uVar3 <= uVar17) goto LAB_0cba2dfe;
LAB_0cba5462:
      iVar24 = (uVar3 - uVar17) - iVar24;
      iVar7 = 0;
    }
    *(int *)(iVar2 + 0x1dc) = iVar24;
    if ((uVar13 < puStack_68) || (puStack_68 != (uint *)uVar13)) {
      puStack_68 = (uint *)(((int)puStack_68 - uVar13) - iVar7);
    }
    else {
      puStack_68 = (uint *)-iVar7;
    }
    puStack_64 = *(uint **)(iVar2 + 0x1c0);
    *(uint **)(iVar2 + 0x1e0) = puStack_68;
    uVar3 = *(uint *)(iVar2 + 0x1dc);
    uVar16 = *(uint *)(iVar2 + 0x1c4);
    uVar5 = *(uint *)(iVar2 + 0x1c8);
    uVar4 = *(uint *)(iVar2 + 0x1cc);
    uVar14 = *(uint *)(iVar2 + 0x1d0);
    uVar15 = *(uint *)(iVar2 + 0x1d4);
    uVar12 = *(uint *)(iVar2 + 0x1d8);
  }
  else if (uVar13 <= puStack_68) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
    if (uVar17 < uVar3) goto LAB_0cba538e;
    if (uVar3 < uVar17) goto LAB_0cba2e42;
    uStack_44 = *(uint *)(iVar2 + 600);
    if (uStack_44 < uVar12) {
      uStack_48 = *(uint *)(iVar2 + 0x254);
      puStack_54 = *(uint **)(iVar2 + 0x250);
      goto LAB_0cba53a0;
    }
    if (uVar12 < uStack_44) goto LAB_0cba2e42;
    uStack_48 = *(uint *)(iVar2 + 0x254);
    if (uStack_48 < uVar15) {
      puStack_54 = *(uint **)(iVar2 + 0x250);
      goto LAB_0cba53a0;
    }
    if (uVar15 < uStack_48) goto LAB_0cba2e42;
    puStack_54 = *(uint **)(iVar2 + 0x250);
    if (puStack_54 < uVar14) goto LAB_0cba53a0;
    if (uVar14 < puStack_54) goto LAB_0cba2e42;
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    if (puStack_58 < uVar4) {
      puStack_5c = *(uint **)(iVar2 + 0x248);
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba53b2;
    }
    if (uVar4 < puStack_58) goto LAB_0cba2e42;
    puStack_5c = *(uint **)(iVar2 + 0x248);
    if (puStack_5c < uVar5) {
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba53b2;
    }
    if (uVar5 < puStack_5c) goto LAB_0cba2e42;
    puStack_60 = *(uint **)(iVar2 + 0x244);
    if (puStack_60 < uVar16) goto LAB_0cba53b2;
    if (uVar16 < puStack_60) goto LAB_0cba2e42;
    uVar25 = *(uint *)(iVar2 + 0x240);
    if (puStack_64 <= uVar25) {
      if (puStack_64 < uVar25) goto LAB_0cba2e42;
      goto LAB_0cba2d56;
    }
    goto LAB_0cba53be;
  }
LAB_0cba2e42:
  uVar17 = *(uint *)(iVar2 + 0x200);
  uVar30 = (int)puStack_64 + uVar17;
  uVar18 = (uint)CARRY4((uint)puStack_64,uVar17);
  uVar25 = *(uint *)(iVar2 + 0x204);
  *(uint *)(iVar2 + 0x1c0) = uVar30;
  if (CARRY4((uint)puStack_64,uVar17)) {
    if (!CARRY4(uVar25,uVar16)) {
      iVar24 = uVar25 + uVar16 + 1;
      iVar7 = uVar5 + *(uint *)(iVar2 + 0x208);
      *(int *)(iVar2 + 0x1c4) = iVar24;
      *(int *)(iVar2 + 0x1c8) = iVar7;
      if (!CARRY4(uVar5,*(uint *)(iVar2 + 0x208))) {
        if (iVar24 != 0) goto LAB_0cba4bac;
        goto LAB_0cba4bda;
      }
      uVar17 = (uint)(iVar24 == 0);
LAB_0cba2e88:
      iVar24 = uVar4 + *(uint *)(iVar2 + 0x20c);
      *(uint *)(iVar2 + 0x1c8) = iVar7 + uVar17;
      *(int *)(iVar2 + 0x1cc) = iVar24;
      if (CARRY4(uVar4,*(uint *)(iVar2 + 0x20c))) {
        uVar4 = 1;
        goto LAB_0cba2e9e;
      }
LAB_0cba4c04:
      iVar24 = iVar24 + 1;
      iVar7 = uVar14 + *(uint *)(iVar2 + 0x210);
      *(int *)(iVar2 + 0x1cc) = iVar24;
      *(int *)(iVar2 + 0x1d0) = iVar7;
      if (CARRY4(uVar14,*(uint *)(iVar2 + 0x210))) {
        uVar14 = (uint)(iVar24 == 0);
        goto LAB_0cba2eb6;
      }
      if (iVar24 == 0) goto LAB_0cba4c30;
LAB_0cba4c1c:
      iVar24 = uVar15 + *(uint *)(iVar2 + 0x214);
      *(int *)(iVar2 + 0x1d4) = iVar24;
      if (!CARRY4(uVar15,*(uint *)(iVar2 + 0x214))) goto LAB_0cba4c48;
      uVar14 = 0;
      goto LAB_0cba2ece;
    }
    uVar18 = 1;
LAB_0cba2e70:
    *(uint *)(iVar2 + 0x1c4) = uVar25 + uVar16 + uVar18;
    iVar7 = uVar5 + *(uint *)(iVar2 + 0x208);
    *(int *)(iVar2 + 0x1c8) = iVar7;
    if (CARRY4(uVar5,*(uint *)(iVar2 + 0x208))) {
      uVar17 = 1;
      goto LAB_0cba2e88;
    }
LAB_0cba4bda:
    iVar7 = iVar7 + 1;
    iVar24 = uVar4 + *(uint *)(iVar2 + 0x20c);
    *(int *)(iVar2 + 0x1c8) = iVar7;
    *(int *)(iVar2 + 0x1cc) = iVar24;
    if (!CARRY4(uVar4,*(uint *)(iVar2 + 0x20c))) {
      if (iVar7 != 0) goto LAB_0cba4bf0;
      goto LAB_0cba4c04;
    }
    uVar4 = (uint)(iVar7 == 0);
LAB_0cba2e9e:
    iVar7 = uVar14 + *(uint *)(iVar2 + 0x210);
    *(uint *)(iVar2 + 0x1cc) = uVar4 + iVar24;
    *(int *)(iVar2 + 0x1d0) = iVar7;
    if (CARRY4(uVar14,*(uint *)(iVar2 + 0x210))) {
      uVar14 = 1;
      goto LAB_0cba2eb6;
    }
LAB_0cba4c30:
    iVar7 = iVar7 + 1;
    *(int *)(iVar2 + 0x1d0) = iVar7;
    iVar24 = uVar15 + *(uint *)(iVar2 + 0x214);
    *(int *)(iVar2 + 0x1d4) = iVar24;
    if (CARRY4(uVar15,*(uint *)(iVar2 + 0x214))) {
      uVar14 = (uint)(iVar7 == 0);
      goto LAB_0cba2ece;
    }
    if (iVar7 == 0) goto LAB_0cba4c5a;
LAB_0cba4c48:
    iVar7 = uVar12 + *(uint *)(iVar2 + 0x218);
    *(int *)(iVar2 + 0x1d8) = iVar7;
    if (!CARRY4(uVar12,*(uint *)(iVar2 + 0x218))) goto LAB_0cba4c70;
    uVar12 = 0;
LAB_0cba2ee4:
    *(uint *)(iVar2 + 0x1d8) = iVar7 + uVar12;
    iVar24 = *(uint *)(iVar2 + 0x21c) + uVar3;
    *(int *)(iVar2 + 0x1dc) = iVar24;
    if (CARRY4(*(uint *)(iVar2 + 0x21c),uVar3)) {
      uVar12 = 1;
LAB_0cba2efa:
      *(uint *)(iVar2 + 0x1dc) = iVar24 + uVar12;
      iVar7 = (int)puStack_68 + *(uint *)(iVar2 + 0x220);
      *(int *)(iVar2 + 0x1e0) = iVar7;
      if (CARRY4((uint)puStack_68,*(uint *)(iVar2 + 0x220))) {
        uVar12 = 1;
        goto LAB_0cba2f12;
      }
LAB_0cba565e:
      *(int *)(iVar2 + 0x1e0) = iVar7 + 1;
    }
    else {
LAB_0cba5642:
      iVar24 = iVar24 + 1;
      iVar7 = *(uint *)(iVar2 + 0x220) + (int)puStack_68;
      *(int *)(iVar2 + 0x1dc) = iVar24;
      *(int *)(iVar2 + 0x1e0) = iVar7;
      if (CARRY4(*(uint *)(iVar2 + 0x220),(uint)puStack_68)) {
        uVar12 = (uint)(iVar24 == 0);
        goto LAB_0cba2f12;
      }
      if (iVar24 == 0) goto LAB_0cba565e;
    }
  }
  else {
    uVar17 = (uint)CARRY4(uVar16,uVar25);
    *(uint *)(iVar2 + 0x1c4) = uVar16 + uVar25;
    if (CARRY4(uVar16,uVar25)) goto LAB_0cba2e70;
    iVar7 = uVar5 + *(uint *)(iVar2 + 0x208);
    *(int *)(iVar2 + 0x1c8) = iVar7;
    if (CARRY4(uVar5,*(uint *)(iVar2 + 0x208))) goto LAB_0cba2e88;
LAB_0cba4bac:
    iVar24 = uVar4 + *(uint *)(iVar2 + 0x20c);
    *(int *)(iVar2 + 0x1cc) = iVar24;
    if (CARRY4(uVar4,*(uint *)(iVar2 + 0x20c))) {
      uVar4 = 0;
      goto LAB_0cba2e9e;
    }
LAB_0cba4bf0:
    iVar7 = uVar14 + *(uint *)(iVar2 + 0x210);
    *(int *)(iVar2 + 0x1d0) = iVar7;
    if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x210))) goto LAB_0cba4c1c;
    uVar14 = 0;
LAB_0cba2eb6:
    *(uint *)(iVar2 + 0x1d0) = uVar14 + iVar7;
    iVar24 = uVar15 + *(uint *)(iVar2 + 0x214);
    *(int *)(iVar2 + 0x1d4) = iVar24;
    if (CARRY4(uVar15,*(uint *)(iVar2 + 0x214))) {
      uVar14 = 1;
LAB_0cba2ece:
      *(uint *)(iVar2 + 0x1d4) = uVar14 + iVar24;
      iVar7 = uVar12 + *(uint *)(iVar2 + 0x218);
      *(int *)(iVar2 + 0x1d8) = iVar7;
      if (CARRY4(uVar12,*(uint *)(iVar2 + 0x218))) {
        uVar12 = 1;
        goto LAB_0cba2ee4;
      }
LAB_0cba4c82:
      iVar7 = iVar7 + 1;
      iVar24 = uVar3 + *(uint *)(iVar2 + 0x21c);
      *(int *)(iVar2 + 0x1d8) = iVar7;
      *(int *)(iVar2 + 0x1dc) = iVar24;
      if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x21c))) {
        if (iVar7 != 0) goto LAB_0cba4c9c;
        goto LAB_0cba5642;
      }
      uVar12 = (uint)(iVar7 == 0);
      goto LAB_0cba2efa;
    }
LAB_0cba4c5a:
    iVar24 = iVar24 + 1;
    *(int *)(iVar2 + 0x1d4) = iVar24;
    iVar7 = uVar12 + *(uint *)(iVar2 + 0x218);
    *(int *)(iVar2 + 0x1d8) = iVar7;
    if (CARRY4(uVar12,*(uint *)(iVar2 + 0x218))) {
      uVar12 = (uint)(iVar24 == 0);
      goto LAB_0cba2ee4;
    }
    if (iVar24 == 0) goto LAB_0cba4c82;
LAB_0cba4c70:
    iVar24 = uVar3 + *(uint *)(iVar2 + 0x21c);
    *(int *)(iVar2 + 0x1dc) = iVar24;
    if (CARRY4(uVar3,*(uint *)(iVar2 + 0x21c))) {
      uVar12 = 0;
      goto LAB_0cba2efa;
    }
LAB_0cba4c9c:
    iVar7 = (int)puStack_68 + *(uint *)(iVar2 + 0x220);
    *(int *)(iVar2 + 0x1e0) = iVar7;
    if (!CARRY4((uint)puStack_68,*(uint *)(iVar2 + 0x220))) goto LAB_0cba2f18;
    uVar12 = 0;
LAB_0cba2f12:
    *(uint *)(iVar2 + 0x1e0) = uVar12 + iVar7;
  }
LAB_0cba2f18:
  uVar12 = *(uint *)(iVar2 + 0x1e0);
  if (uVar13 < uVar12) {
    uVar14 = *(uint *)(iVar2 + 0x1dc);
    uVar16 = *(uint *)(iVar2 + 0x25c);
    uVar5 = *(uint *)(iVar2 + 0x1c4);
    uVar15 = *(uint *)(iVar2 + 0x1c8);
    uVar4 = *(uint *)(iVar2 + 0x1cc);
    uVar17 = *(uint *)(iVar2 + 0x1d0);
    uVar25 = *(uint *)(iVar2 + 0x1d4);
    uVar3 = *(uint *)(iVar2 + 0x1d8);
LAB_0cba52b0:
    uStack_44 = *(uint *)(iVar2 + 600);
    uStack_48 = *(uint *)(iVar2 + 0x254);
    puStack_54 = *(uint **)(iVar2 + 0x250);
LAB_0cba52c2:
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    puStack_5c = *(uint **)(iVar2 + 0x248);
    puStack_60 = *(uint **)(iVar2 + 0x244);
LAB_0cba52d4:
    uVar18 = *(uint *)(iVar2 + 0x240);
    if (uVar18 < uVar30) {
LAB_0cba52de:
      *(uint *)(iVar2 + 0x1c0) = uVar30 - uVar18;
      iVar7 = 0;
      bVar44 = (uint *)uVar5 == puStack_60;
      if (puStack_60 < uVar5) goto LAB_0cba52f0;
LAB_0cba2fc8:
      if (bVar44) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar5 - (int)puStack_60) - iVar7;
      }
      *(int *)(iVar2 + 0x1c4) = iVar24;
      if (!bVar44) {
        iVar7 = 1;
      }
      bVar44 = (uint *)uVar15 == puStack_5c;
      if (uVar15 <= puStack_5c) goto LAB_0cba2fe4;
LAB_0cba5306:
      *(uint *)(iVar2 + 0x1c8) = (uVar15 - (int)puStack_5c) - iVar7;
      iVar7 = 0;
      bVar44 = (uint *)uVar4 == puStack_58;
      if (puStack_58 < uVar4) goto LAB_0cba5318;
LAB_0cba2ffc:
      if (bVar44) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar4 - (int)puStack_58) - iVar7;
      }
      *(int *)(iVar2 + 0x1cc) = iVar24;
      if (!bVar44) {
        iVar7 = 1;
      }
      bVar44 = (uint *)uVar17 == puStack_54;
      if (uVar17 <= puStack_54) goto LAB_0cba3014;
LAB_0cba532a:
      *(uint *)(iVar2 + 0x1d0) = (uVar17 - (int)puStack_54) - iVar7;
      iVar7 = 0;
      bVar44 = uVar25 == uStack_48;
      if (uStack_48 < uVar25) goto LAB_0cba533e;
LAB_0cba302e:
      if (bVar44) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar25 - uStack_48) - iVar7;
      }
      *(int *)(iVar2 + 0x1d4) = iVar24;
      if (!bVar44) {
        iVar7 = 1;
      }
      bVar44 = uVar3 == uStack_44;
      if (uVar3 <= uStack_44) goto LAB_0cba304a;
LAB_0cba5354:
      iVar29 = (uVar3 - uStack_44) - iVar7;
      bVar44 = uVar14 == uVar16;
      iVar24 = 0;
      iVar7 = 0;
      *(int *)(iVar2 + 0x1d8) = iVar29;
      if (uVar16 < uVar14) goto LAB_0cba5366;
LAB_0cba305e:
      if (bVar44) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar14 - uVar16) - iVar24;
      }
      *(int *)(iVar2 + 0x1dc) = iVar7;
      if (!bVar44) {
        iVar24 = 1;
      }
      if (uVar13 < uVar12) goto LAB_0cba3078;
LAB_0cba537a:
      if (uVar12 == uVar13) {
        iVar24 = -iVar24;
      }
      else {
        iVar24 = (uVar12 - uVar13) - iVar24;
      }
    }
    else {
      if (uVar18 == uVar30) {
LAB_0cba2fb8:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar7 = 1;
        iVar24 = uVar30 - uVar18;
      }
      *(int *)(iVar2 + 0x1c0) = iVar24;
      bVar44 = (uint *)uVar5 == puStack_60;
      if (uVar5 <= puStack_60) goto LAB_0cba2fc8;
LAB_0cba52f0:
      *(uint *)(iVar2 + 0x1c4) = (uVar5 - (int)puStack_60) - iVar7;
      iVar7 = 0;
      bVar44 = (uint *)uVar15 == puStack_5c;
      if (puStack_5c < uVar15) goto LAB_0cba5306;
LAB_0cba2fe4:
      if (bVar44) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar15 - (int)puStack_5c) - iVar7;
      }
      *(int *)(iVar2 + 0x1c8) = iVar24;
      if (!bVar44) {
        iVar7 = 1;
      }
      bVar44 = (uint *)uVar4 == puStack_58;
      if (uVar4 <= puStack_58) goto LAB_0cba2ffc;
LAB_0cba5318:
      *(uint *)(iVar2 + 0x1cc) = (uVar4 - (int)puStack_58) - iVar7;
      iVar7 = 0;
      bVar44 = (uint *)uVar17 == puStack_54;
      if (puStack_54 < uVar17) goto LAB_0cba532a;
LAB_0cba3014:
      if (bVar44) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar17 - (int)puStack_54) - iVar7;
      }
      *(int *)(iVar2 + 0x1d0) = iVar24;
      if (!bVar44) {
        iVar7 = 1;
      }
      bVar44 = uVar25 == uStack_48;
      if (uVar25 <= uStack_48) goto LAB_0cba302e;
LAB_0cba533e:
      *(uint *)(iVar2 + 0x1d4) = (uVar25 - uStack_48) - iVar7;
      iVar7 = 0;
      bVar44 = uVar3 == uStack_44;
      if (uStack_44 < uVar3) goto LAB_0cba5354;
LAB_0cba304a:
      if (bVar44) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar3 - uStack_44) - iVar7;
        iVar7 = 1;
      }
      bVar44 = uVar14 == uVar16;
      *(int *)(iVar2 + 0x1d8) = iVar24;
      iVar24 = iVar7;
      if (uVar14 <= uVar16) goto LAB_0cba305e;
LAB_0cba5366:
      *(uint *)(iVar2 + 0x1dc) = (uVar14 - uVar16) - iVar7;
      iVar24 = 0;
      if (uVar12 <= uVar13) goto LAB_0cba537a;
LAB_0cba3078:
      iVar24 = (uVar12 - uVar13) - iVar24;
    }
    *(int *)(iVar2 + 0x1e0) = iVar24;
  }
  else if (uVar13 <= uVar12) {
    uVar14 = *(uint *)(iVar2 + 0x1dc);
    uVar16 = *(uint *)(iVar2 + 0x25c);
    if (uVar16 < uVar14) {
      uVar5 = *(uint *)(iVar2 + 0x1c4);
      uVar15 = *(uint *)(iVar2 + 0x1c8);
      uVar4 = *(uint *)(iVar2 + 0x1cc);
      uVar17 = *(uint *)(iVar2 + 0x1d0);
      uVar25 = *(uint *)(iVar2 + 0x1d4);
      uVar3 = *(uint *)(iVar2 + 0x1d8);
      goto LAB_0cba52b0;
    }
    if (uVar14 < uVar16) goto LAB_0cba3082;
    uStack_44 = *(uint *)(iVar2 + 600);
    uVar3 = *(uint *)(iVar2 + 0x1d8);
    if (uStack_44 < uVar3) {
      uStack_48 = *(uint *)(iVar2 + 0x254);
      uVar25 = *(uint *)(iVar2 + 0x1d4);
      puStack_54 = *(uint **)(iVar2 + 0x250);
      uVar5 = *(uint *)(iVar2 + 0x1c4);
      uVar15 = *(uint *)(iVar2 + 0x1c8);
      uVar4 = *(uint *)(iVar2 + 0x1cc);
      uVar17 = *(uint *)(iVar2 + 0x1d0);
      goto LAB_0cba52c2;
    }
    if (uVar3 < uStack_44) goto LAB_0cba3082;
    uStack_48 = *(uint *)(iVar2 + 0x254);
    uVar25 = *(uint *)(iVar2 + 0x1d4);
    if (uStack_48 < uVar25) {
      puStack_54 = *(uint **)(iVar2 + 0x250);
      uVar5 = *(uint *)(iVar2 + 0x1c4);
      uVar15 = *(uint *)(iVar2 + 0x1c8);
      uVar4 = *(uint *)(iVar2 + 0x1cc);
      uVar17 = *(uint *)(iVar2 + 0x1d0);
      goto LAB_0cba52c2;
    }
    if (uVar25 < uStack_48) goto LAB_0cba3082;
    puStack_54 = *(uint **)(iVar2 + 0x250);
    uVar17 = *(uint *)(iVar2 + 0x1d0);
    if (puStack_54 < uVar17) {
      uVar4 = *(uint *)(iVar2 + 0x1cc);
      uVar5 = *(uint *)(iVar2 + 0x1c4);
      uVar15 = *(uint *)(iVar2 + 0x1c8);
      goto LAB_0cba52c2;
    }
    if (uVar17 < puStack_54) goto LAB_0cba3082;
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    uVar4 = *(uint *)(iVar2 + 0x1cc);
    if (puStack_58 < uVar4) {
      puStack_5c = *(uint **)(iVar2 + 0x248);
      uVar5 = *(uint *)(iVar2 + 0x1c4);
      uVar15 = *(uint *)(iVar2 + 0x1c8);
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba52d4;
    }
    if (uVar4 < puStack_58) goto LAB_0cba3082;
    puStack_5c = *(uint **)(iVar2 + 0x248);
    uVar15 = *(uint *)(iVar2 + 0x1c8);
    if (puStack_5c < uVar15) {
      puStack_60 = *(uint **)(iVar2 + 0x244);
      uVar5 = *(uint *)(iVar2 + 0x1c4);
      goto LAB_0cba52d4;
    }
    if (uVar15 < puStack_5c) goto LAB_0cba3082;
    puStack_60 = *(uint **)(iVar2 + 0x244);
    uVar5 = *(uint *)(iVar2 + 0x1c4);
    if (puStack_60 < uVar5) goto LAB_0cba52d4;
    if (uVar5 < puStack_60) goto LAB_0cba3082;
    uVar18 = *(uint *)(iVar2 + 0x240);
    if (uVar30 <= uVar18) {
      if (uVar30 < uVar18) goto LAB_0cba3082;
      goto LAB_0cba2fb8;
    }
    goto LAB_0cba52de;
  }
LAB_0cba3082:
  FUN_0cba1c30(iVar2 + 0x180,iVar2 + 0x180,iVar2 + 0x140);
  iVar2 = iRam2014fb28;
  uVar15 = *(uint *)(iRam2014fb28 + 0x180) * 2;
  uVar25 = *(uint *)(iRam2014fb28 + 0x184) << 1 | *(uint *)(iRam2014fb28 + 0x180) >> 0x1f;
  uVar13 = *(uint *)(iRam2014fb28 + 0x188) >> 0x1f | *(uint *)(iRam2014fb28 + 0x18c) << 1;
  piVar9 = (int *)(iRam2014fb28 + 0x180);
  uVar17 = *(uint *)(iRam2014fb28 + 0x188) << 1 | *(uint *)(iRam2014fb28 + 0x184) >> 0x1f;
  uVar16 = *(uint *)(iRam2014fb28 + 0x260);
  uVar5 = *(uint *)(iRam2014fb28 + 0x18c) >> 0x1f | *(uint *)(iRam2014fb28 + 400) << 1;
  uVar12 = *(uint *)(iRam2014fb28 + 400) >> 0x1f | *(uint *)(iRam2014fb28 + 0x194) << 1;
  uVar14 = *(uint *)(iRam2014fb28 + 0x19c) >> 0x1f | *(int *)(iRam2014fb28 + 0x1a0) << 1;
  uVar3 = *(uint *)(iRam2014fb28 + 0x194) >> 0x1f | *(uint *)(iRam2014fb28 + 0x198) << 1;
  uVar4 = *(uint *)(iRam2014fb28 + 0x19c) << 1 | *(uint *)(iRam2014fb28 + 0x198) >> 0x1f;
  *(uint *)(iRam2014fb28 + 0x188) = uVar17;
  *(uint *)(iVar2 + 0x18c) = uVar13;
  *(uint *)(iVar2 + 400) = uVar5;
  *(uint *)(iVar2 + 0x194) = uVar12;
  *(uint *)(iVar2 + 0x19c) = uVar4;
  *(uint *)(iVar2 + 0x1a0) = uVar14;
  *(uint *)(iVar2 + 0x180) = uVar15;
  *(uint *)(iVar2 + 0x184) = uVar25;
  *(uint *)(iVar2 + 0x198) = uVar3;
  if (uVar16 < uVar14) {
    uStack_38 = *(uint *)(iVar2 + 0x25c);
LAB_0cba4d96:
    uStack_3c = *(uint *)(iVar2 + 0x254);
    uVar18 = *(uint *)(iVar2 + 600);
    uStack_40 = *(uint *)(iVar2 + 0x250);
LAB_0cba4da2:
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    uVar19 = *(uint *)(iVar2 + 0x248);
    uVar30 = *(uint *)(iVar2 + 0x244);
LAB_0cba4db2:
    uVar26 = *(uint *)(iVar2 + 0x240);
    if (uVar26 < uVar15) {
LAB_0cba4dbc:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x180) = uVar15 - uVar26;
      if (uVar30 < uVar25) goto LAB_0cba4dce;
LAB_0cba3198:
      if (uVar30 == uVar25) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar25 - uVar30) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x184) = iVar7;
      iVar29 = iVar24;
      if (uVar17 <= uVar19) goto LAB_0cba31b2;
LAB_0cba4de4:
      iVar7 = 0;
      iVar29 = 0;
      *(uint *)(iVar2 + 0x188) = (uVar17 - uVar19) - iVar24;
      if (uStack_44 < uVar13) goto LAB_0cba4dfe;
LAB_0cba31d2:
      if (uStack_44 != uVar13) {
        iVar24 = (uVar13 - uStack_44) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x18c) = iVar24;
      if (uStack_44 != uVar13) {
        iVar7 = 1;
      }
      if (uVar5 <= uStack_40) goto LAB_0cba31ea;
LAB_0cba4e10:
      *(uint *)(iVar2 + 400) = (uVar5 - uStack_40) - iVar7;
      iVar7 = 0;
      if (uStack_3c < uVar12) goto LAB_0cba4e26;
LAB_0cba3206:
      if (uStack_3c == uVar12) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar12 - uStack_3c) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x194) = iVar24;
      iVar24 = iVar7;
      if (uVar3 <= uVar18) goto LAB_0cba321a;
LAB_0cba4e38:
      *(uint *)(iVar2 + 0x198) = (uVar3 - uVar18) - iVar7;
      iVar24 = 0;
      if (uStack_38 < uVar4) goto LAB_0cba4e4c;
LAB_0cba3234:
      if (uStack_38 == uVar4) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar4 - uStack_38) - iVar24;
        iVar24 = 1;
      }
    }
    else {
      if (uVar26 == uVar15) {
LAB_0cba3188:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar15 - uVar26;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x180) = iVar24;
      iVar24 = iVar7;
      if (uVar25 <= uVar30) goto LAB_0cba3198;
LAB_0cba4dce:
      iVar29 = 0;
      iVar24 = 0;
      *(uint *)(iVar2 + 0x184) = (uVar25 - uVar30) - iVar7;
      if (uVar19 < uVar17) goto LAB_0cba4de4;
LAB_0cba31b2:
      if (uVar19 == uVar17) {
        iVar7 = -iVar29;
      }
      else {
        iVar7 = (uVar17 - uVar19) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar2 + 0x188) = iVar7;
      iVar7 = iVar29;
      if (uVar13 <= uStack_44) goto LAB_0cba31d2;
LAB_0cba4dfe:
      *(uint *)(iVar2 + 0x18c) = (uVar13 - uStack_44) - iVar29;
      iVar7 = 0;
      if (uStack_40 < uVar5) goto LAB_0cba4e10;
LAB_0cba31ea:
      if (uStack_40 != uVar5) {
        iVar24 = (uVar5 - uStack_40) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 400) = iVar24;
      if (uStack_40 != uVar5) {
        iVar7 = 1;
      }
      if (uVar12 <= uStack_3c) goto LAB_0cba3206;
LAB_0cba4e26:
      iVar29 = (uVar12 - uStack_3c) - iVar7;
      iVar24 = 0;
      iVar7 = 0;
      *(int *)(iVar2 + 0x194) = iVar29;
      if (uVar18 < uVar3) goto LAB_0cba4e38;
LAB_0cba321a:
      if (uVar18 != uVar3) {
        iVar7 = (uVar3 - uVar18) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x198) = iVar7;
      if (uVar18 != uVar3) {
        iVar24 = 1;
      }
      if (uVar4 <= uStack_38) goto LAB_0cba3234;
LAB_0cba4e4c:
      iVar7 = (uVar4 - uStack_38) - iVar24;
      iVar24 = 0;
    }
    *(int *)(iVar2 + 0x19c) = iVar7;
    if ((uVar16 < uVar14) || (uVar14 != uVar16)) {
      iVar24 = (uVar14 - uVar16) - iVar24;
    }
    else {
      iVar24 = -iVar24;
    }
    *(int *)(iVar2 + 0x1a0) = iVar24;
  }
  else if (uVar16 <= uVar14) {
    uStack_38 = *(uint *)(iVar2 + 0x25c);
    if (uStack_38 < uVar4) goto LAB_0cba4d96;
    if (uVar4 < uStack_38) goto LAB_0cba3254;
    uVar18 = *(uint *)(iVar2 + 600);
    if (uVar18 < uVar3) {
      uStack_3c = *(uint *)(iVar2 + 0x254);
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba4da2;
    }
    if (uVar3 < uVar18) goto LAB_0cba3254;
    uStack_3c = *(uint *)(iVar2 + 0x254);
    if (uStack_3c < uVar12) {
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba4da2;
    }
    if (uVar12 < uStack_3c) goto LAB_0cba3254;
    uStack_40 = *(uint *)(iVar2 + 0x250);
    if (uStack_40 < uVar5) goto LAB_0cba4da2;
    if (uVar5 < uStack_40) goto LAB_0cba3254;
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    if (uStack_44 < uVar13) {
      uVar19 = *(uint *)(iVar2 + 0x248);
      uVar30 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba4db2;
    }
    if (uVar13 < uStack_44) goto LAB_0cba3254;
    uVar19 = *(uint *)(iVar2 + 0x248);
    if (uVar19 < uVar17) {
      uVar30 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba4db2;
    }
    if (uVar17 < uVar19) goto LAB_0cba3254;
    uVar30 = *(uint *)(iVar2 + 0x244);
    if (uVar30 < uVar25) goto LAB_0cba4db2;
    if (uVar25 < uVar30) goto LAB_0cba3254;
    uVar26 = *(uint *)(iVar2 + 0x240);
    if (uVar15 <= uVar26) {
      if (uVar15 < uVar26) goto LAB_0cba3254;
      goto LAB_0cba3188;
    }
    goto LAB_0cba4dbc;
  }
LAB_0cba3254:
  piVar11 = param_1 + 0x20;
  do {
    iVar42 = *piVar9;
    iVar29 = piVar9[1];
    iVar24 = piVar9[2];
    iVar7 = piVar9[3];
    piVar9 = piVar9 + 4;
    *piVar11 = iVar42;
    piVar11[1] = iVar29;
    piVar11[2] = iVar24;
    piVar11[3] = iVar7;
    piVar11 = piVar11 + 4;
  } while (piVar9 != (int *)(iVar2 + 0x1c0));
  FUN_0cba2304(iVar2 + 0x140);
  FUN_0cba1c30(iRam2014fb28 + 0x200,iRam2014fb28 + 0x100,iRam2014fb28 + 0x140);
  iVar2 = iRam2014fb28;
  uVar14 = *(uint *)(iRam2014fb28 + 0x200);
  uVar3 = *(uint *)(iRam2014fb28 + 0x21c);
  uVar5 = uVar14 * 2;
  uVar13 = *(uint *)(iRam2014fb28 + 0x20c);
  *(uint *)(iRam2014fb28 + 0x200) = uVar5;
  uVar12 = *(uint *)(iVar2 + 0x204);
  uVar14 = uVar14 >> 0x1f | uVar12 << 1;
  *(uint *)(iVar2 + 0x204) = uVar14;
  uVar4 = uVar12 >> 0x1f | *(uint *)(iVar2 + 0x208) << 1;
  uVar12 = *(uint *)(iVar2 + 0x214);
  puStack_68 = (uint *)(*(uint *)(iVar2 + 0x208) >> 0x1f | uVar13 << 1);
  uVar17 = *(uint *)(iVar2 + 0x210) >> 0x1f | uVar12 << 1;
  uVar16 = *(uint *)(iVar2 + 0x210) << 1 | uVar13 >> 0x1f;
  *(uint *)(iVar2 + 0x214) = uVar17;
  *(uint *)(iVar2 + 0x210) = uVar16;
  *(uint *)(iVar2 + 0x208) = uVar4;
  uVar13 = uVar3 >> 0x1f | *(int *)(iVar2 + 0x220) << 1;
  uVar15 = *(uint *)(iVar2 + 0x260);
  uVar12 = uVar12 >> 0x1f | *(uint *)(iVar2 + 0x218) << 1;
  uStack_2c = uVar3 << 1 | *(uint *)(iVar2 + 0x218) >> 0x1f;
  *(uint **)(iVar2 + 0x20c) = puStack_68;
  *(uint *)(iVar2 + 0x218) = uVar12;
  *(uint *)(iVar2 + 0x21c) = uStack_2c;
  *(uint *)(iVar2 + 0x220) = uVar13;
  if (uVar15 < uVar13) {
    uVar3 = *(uint *)(iVar2 + 0x25c);
LAB_0cba4f28:
    uStack_44 = *(uint *)(iVar2 + 600);
    uStack_48 = *(uint *)(iVar2 + 0x254);
    puStack_54 = *(uint **)(iVar2 + 0x250);
LAB_0cba4f3a:
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    puStack_5c = *(uint **)(iVar2 + 0x248);
    puStack_60 = *(uint **)(iVar2 + 0x244);
LAB_0cba4f4c:
    uVar25 = *(uint *)(iVar2 + 0x240);
    if (uVar25 < uVar5) {
LAB_0cba4f58:
      iVar7 = 0;
      *(uint *)(iVar2 + 0x200) = uVar5 - uVar25;
      if (puStack_60 < uVar14) goto LAB_0cba4f6c;
LAB_0cba33e0:
      if (puStack_60 != (uint *)uVar14) {
        iVar24 = (uVar14 - (int)puStack_60) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x204) = iVar24;
      if (puStack_60 != (uint *)uVar14) {
        iVar7 = 1;
      }
      if (uVar4 <= puStack_5c) goto LAB_0cba33fa;
LAB_0cba4f84:
      *(uint *)(iVar2 + 0x208) = (uVar4 - (int)puStack_5c) - iVar7;
      iVar7 = 0;
      if (puStack_58 < puStack_68) goto LAB_0cba4f9c;
LAB_0cba3414:
      if (puStack_58 != puStack_68) {
        iVar24 = ((int)puStack_68 - (int)puStack_58) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x20c) = iVar24;
      if (puStack_58 != puStack_68) {
        iVar7 = 1;
      }
      if (uVar16 <= puStack_54) goto LAB_0cba342e;
LAB_0cba4fb4:
      *(uint *)(iVar2 + 0x210) = (uVar16 - (int)puStack_54) - iVar7;
      iVar7 = 0;
      if (uStack_48 < uVar17) goto LAB_0cba4fcc;
LAB_0cba3448:
      if (uStack_48 != uVar17) {
        iVar24 = (uVar17 - uStack_48) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x214) = iVar24;
      if (uStack_48 != uVar17) {
        iVar7 = 1;
      }
      if (uVar12 <= uStack_44) goto LAB_0cba3462;
LAB_0cba4fe4:
      *(uint *)(iVar2 + 0x218) = (uVar12 - uStack_44) - iVar7;
      iVar24 = 0;
      iVar7 = 0;
      if (uVar3 < uStack_2c) goto LAB_0cba4ffe;
LAB_0cba3476:
      if (uVar3 == uStack_2c) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uStack_2c - uVar3) - iVar24;
        iVar24 = 1;
      }
    }
    else {
      if (uVar25 == uVar5) {
LAB_0cba33ce:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar7 = 1;
        iVar24 = uVar5 - uVar25;
      }
      *(int *)(iVar2 + 0x200) = iVar24;
      if (uVar14 <= puStack_60) goto LAB_0cba33e0;
LAB_0cba4f6c:
      *(uint *)(iVar2 + 0x204) = (uVar14 - (int)puStack_60) - iVar7;
      iVar7 = 0;
      if (puStack_5c < uVar4) goto LAB_0cba4f84;
LAB_0cba33fa:
      if (puStack_5c != (uint *)uVar4) {
        iVar24 = (uVar4 - (int)puStack_5c) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x208) = iVar24;
      if (puStack_5c != (uint *)uVar4) {
        iVar7 = 1;
      }
      if (puStack_68 <= puStack_58) goto LAB_0cba3414;
LAB_0cba4f9c:
      *(int *)(iVar2 + 0x20c) = ((int)puStack_68 - (int)puStack_58) - iVar7;
      iVar7 = 0;
      if (puStack_54 < uVar16) goto LAB_0cba4fb4;
LAB_0cba342e:
      if (puStack_54 != (uint *)uVar16) {
        iVar24 = (uVar16 - (int)puStack_54) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x210) = iVar24;
      if (puStack_54 != (uint *)uVar16) {
        iVar7 = 1;
      }
      if (uVar17 <= uStack_48) goto LAB_0cba3448;
LAB_0cba4fcc:
      *(uint *)(iVar2 + 0x214) = (uVar17 - uStack_48) - iVar7;
      iVar7 = 0;
      if (uStack_44 < uVar12) goto LAB_0cba4fe4;
LAB_0cba3462:
      if (uStack_44 == uVar12) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar12 - uStack_44) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x218) = iVar24;
      iVar24 = iVar7;
      if (uStack_2c <= uVar3) goto LAB_0cba3476;
LAB_0cba4ffe:
      iVar7 = (uStack_2c - uVar3) - iVar7;
      iVar24 = 0;
    }
    *(int *)(iVar2 + 0x21c) = iVar7;
    if ((uVar15 < uVar13) || (uVar13 != uVar15)) {
      uVar13 = (uVar13 - uVar15) - iVar24;
    }
    else {
      uVar13 = -iVar24;
    }
    puStack_68 = *(uint **)(iVar2 + 0x20c);
    uVar5 = *(uint *)(iVar2 + 0x200);
    *(uint *)(iVar2 + 0x220) = uVar13;
    uVar12 = *(uint *)(iVar2 + 0x218);
    uStack_2c = *(uint *)(iVar2 + 0x21c);
    uVar14 = *(uint *)(iVar2 + 0x204);
    uVar4 = *(uint *)(iVar2 + 0x208);
    uVar16 = *(uint *)(iVar2 + 0x210);
    uVar17 = *(uint *)(iVar2 + 0x214);
  }
  else if (uVar15 <= uVar13) {
    uVar3 = *(uint *)(iVar2 + 0x25c);
    if (uVar3 < uStack_2c) goto LAB_0cba4f28;
    if (uStack_2c < uVar3) goto LAB_0cba34b2;
    uStack_44 = *(uint *)(iVar2 + 600);
    if (uStack_44 < uVar12) {
      uStack_48 = *(uint *)(iVar2 + 0x254);
      puStack_54 = *(uint **)(iVar2 + 0x250);
      goto LAB_0cba4f3a;
    }
    if (uVar12 < uStack_44) goto LAB_0cba34b2;
    uStack_48 = *(uint *)(iVar2 + 0x254);
    if (uStack_48 < uVar17) {
      puStack_54 = *(uint **)(iVar2 + 0x250);
      goto LAB_0cba4f3a;
    }
    if (uVar17 < uStack_48) goto LAB_0cba34b2;
    puStack_54 = *(uint **)(iVar2 + 0x250);
    if (puStack_54 < uVar16) goto LAB_0cba4f3a;
    if (uVar16 < puStack_54) goto LAB_0cba34b2;
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    if (puStack_58 < puStack_68) {
      puStack_5c = *(uint **)(iVar2 + 0x248);
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba4f4c;
    }
    if (puStack_68 < puStack_58) goto LAB_0cba34b2;
    puStack_5c = *(uint **)(iVar2 + 0x248);
    if (puStack_5c < uVar4) {
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba4f4c;
    }
    if (uVar4 < puStack_5c) goto LAB_0cba34b2;
    puStack_60 = *(uint **)(iVar2 + 0x244);
    if (puStack_60 < uVar14) goto LAB_0cba4f4c;
    if (uVar14 < puStack_60) goto LAB_0cba34b2;
    uVar25 = *(uint *)(iVar2 + 0x240);
    if (uVar5 <= uVar25) {
      if (uVar5 < uVar25) goto LAB_0cba34b2;
      goto LAB_0cba33ce;
    }
    goto LAB_0cba4f58;
  }
LAB_0cba34b2:
  uVar18 = uVar5 * 2;
  uVar5 = uVar5 >> 0x1f | uVar14 << 1;
  uVar3 = uVar14 >> 0x1f | uVar4 << 1;
  uVar25 = uVar4 >> 0x1f | (int)puStack_68 << 1;
  *(uint *)(iVar2 + 0x208) = uVar3;
  *(uint *)(iVar2 + 0x20c) = uVar25;
  uVar14 = uStack_2c >> 0x1f | uVar13 << 1;
  uVar13 = (uint)puStack_68 >> 0x1f | uVar16 << 1;
  uVar4 = uVar17 << 1 | uVar16 >> 0x1f;
  uVar16 = uVar12 << 1 | uVar17 >> 0x1f;
  uVar12 = uStack_2c << 1 | uVar12 >> 0x1f;
  *(uint *)(iVar2 + 0x200) = uVar18;
  *(uint *)(iVar2 + 0x204) = uVar5;
  *(uint *)(iVar2 + 0x21c) = uVar12;
  *(uint *)(iVar2 + 0x220) = uVar14;
  *(uint *)(iVar2 + 0x210) = uVar13;
  *(uint *)(iVar2 + 0x214) = uVar4;
  *(uint *)(iVar2 + 0x218) = uVar16;
  if (uVar15 < uVar14) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
LAB_0cba4e5a:
    uStack_44 = *(uint *)(iVar2 + 600);
    uStack_48 = *(uint *)(iVar2 + 0x254);
    puStack_54 = *(uint **)(iVar2 + 0x250);
LAB_0cba4e6c:
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    puStack_5c = *(uint **)(iVar2 + 0x248);
    puStack_60 = *(uint **)(iVar2 + 0x244);
LAB_0cba4e7e:
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uVar30 < uVar18) {
LAB_0cba4e88:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x200) = uVar18 - uVar30;
      if (puStack_60 < uVar5) goto LAB_0cba4e9c;
LAB_0cba35a0:
      if (puStack_60 != (uint *)uVar5) {
        iVar7 = (uVar5 - (int)puStack_60) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x204) = iVar7;
      if (puStack_60 != (uint *)uVar5) {
        iVar24 = 1;
      }
      if (uVar3 <= puStack_5c) goto LAB_0cba35ba;
LAB_0cba4eb0:
      *(uint *)(iVar2 + 0x208) = (uVar3 - (int)puStack_5c) - iVar24;
      iVar24 = 0;
      if (puStack_58 < uVar25) goto LAB_0cba4ec2;
LAB_0cba35d2:
      if (puStack_58 != (uint *)uVar25) {
        iVar7 = (uVar25 - (int)puStack_58) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x20c) = iVar7;
      if (puStack_58 != (uint *)uVar25) {
        iVar24 = 1;
      }
      if (uVar13 <= puStack_54) goto LAB_0cba35ee;
LAB_0cba4ed8:
      iVar29 = (uVar13 - (int)puStack_54) - iVar24;
      iVar7 = 0;
      iVar24 = 0;
      *(int *)(iVar2 + 0x210) = iVar29;
      if (uStack_48 < uVar4) goto LAB_0cba4eec;
LAB_0cba3606:
      if (uStack_48 == uVar4) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar4 - uStack_48) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x214) = iVar24;
      iVar29 = iVar7;
      if (uVar16 <= uStack_44) goto LAB_0cba361e;
LAB_0cba4f00:
      iVar24 = 0;
      iVar29 = 0;
      *(uint *)(iVar2 + 0x218) = (uVar16 - uStack_44) - iVar7;
      if (uVar17 < uVar12) goto LAB_0cba4f16;
LAB_0cba3636:
      if (uVar17 == uVar12) {
        iVar29 = -iVar24;
      }
      else {
        iVar29 = (uVar12 - uVar17) - iVar24;
        iVar24 = 1;
      }
    }
    else {
      if (uVar30 == uVar18) {
LAB_0cba358e:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar18 - uVar30;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x200) = iVar24;
      iVar24 = iVar7;
      if (uVar5 <= puStack_60) goto LAB_0cba35a0;
LAB_0cba4e9c:
      *(uint *)(iVar2 + 0x204) = (uVar5 - (int)puStack_60) - iVar7;
      iVar24 = 0;
      if (puStack_5c < uVar3) goto LAB_0cba4eb0;
LAB_0cba35ba:
      if (puStack_5c != (uint *)uVar3) {
        iVar7 = (uVar3 - (int)puStack_5c) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x208) = iVar7;
      if (puStack_5c != (uint *)uVar3) {
        iVar24 = 1;
      }
      if (uVar25 <= puStack_58) goto LAB_0cba35d2;
LAB_0cba4ec2:
      *(uint *)(iVar2 + 0x20c) = (uVar25 - (int)puStack_58) - iVar24;
      iVar24 = 0;
      if (puStack_54 < uVar13) goto LAB_0cba4ed8;
LAB_0cba35ee:
      if (puStack_54 == (uint *)uVar13) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar13 - (int)puStack_54) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x210) = iVar7;
      iVar7 = iVar24;
      if (uVar4 <= uStack_48) goto LAB_0cba3606;
LAB_0cba4eec:
      iVar29 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x214) = (uVar4 - uStack_48) - iVar24;
      if (uStack_44 < uVar16) goto LAB_0cba4f00;
LAB_0cba361e:
      if (uStack_44 == uVar16) {
        iVar7 = -iVar29;
      }
      else {
        iVar7 = (uVar16 - uStack_44) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar2 + 0x218) = iVar7;
      iVar24 = iVar29;
      if (uVar12 <= uVar17) goto LAB_0cba3636;
LAB_0cba4f16:
      iVar29 = (uVar12 - uVar17) - iVar29;
      iVar24 = 0;
    }
    *(int *)(iVar2 + 0x21c) = iVar29;
    if ((uVar15 < uVar14) || (uVar14 != uVar15)) {
      iVar24 = (uVar14 - uVar15) - iVar24;
    }
    else {
      iVar24 = -iVar24;
    }
    *(int *)(iVar2 + 0x220) = iVar24;
  }
  else if (uVar15 <= uVar14) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
    if (uVar17 < uVar12) goto LAB_0cba4e5a;
    if (uVar12 < uVar17) goto LAB_0cba365a;
    uStack_44 = *(uint *)(iVar2 + 600);
    if (uStack_44 < uVar16) {
      uStack_48 = *(uint *)(iVar2 + 0x254);
      puStack_54 = *(uint **)(iVar2 + 0x250);
      goto LAB_0cba4e6c;
    }
    if (uVar16 < uStack_44) goto LAB_0cba365a;
    uStack_48 = *(uint *)(iVar2 + 0x254);
    if (uStack_48 < uVar4) {
      puStack_54 = *(uint **)(iVar2 + 0x250);
      goto LAB_0cba4e6c;
    }
    if (uVar4 < uStack_48) goto LAB_0cba365a;
    puStack_54 = *(uint **)(iVar2 + 0x250);
    if (puStack_54 < uVar13) goto LAB_0cba4e6c;
    if (uVar13 < puStack_54) goto LAB_0cba365a;
    puStack_58 = *(uint **)(iVar2 + 0x24c);
    if (puStack_58 < uVar25) {
      puStack_5c = *(uint **)(iVar2 + 0x248);
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba4e7e;
    }
    if (uVar25 < puStack_58) goto LAB_0cba365a;
    puStack_5c = *(uint **)(iVar2 + 0x248);
    if (puStack_5c < uVar3) {
      puStack_60 = *(uint **)(iVar2 + 0x244);
      goto LAB_0cba4e7e;
    }
    if (uVar3 < puStack_5c) goto LAB_0cba365a;
    puStack_60 = *(uint **)(iVar2 + 0x244);
    if (puStack_60 < uVar5) goto LAB_0cba4e7e;
    if (uVar5 < puStack_60) goto LAB_0cba365a;
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uVar18 <= uVar30) {
      if (uVar18 < uVar30) goto LAB_0cba365a;
      goto LAB_0cba358e;
    }
    goto LAB_0cba4e88;
  }
LAB_0cba365a:
  FUN_0cba2304(iVar2 + 0x100,iVar2 + 0x1c0);
  iVar2 = iRam2014fb28;
  puVar10 = (undefined4 *)(iRam2014fb28 + 0x200);
  puVar6 = (undefined4 *)(iRam2014fb28 + 0x180);
  puVar40 = (undefined4 *)(iRam2014fb28 + 0x240);
  do {
    uVar28 = *puVar10;
    uVar23 = puVar10[1];
    uVar22 = puVar10[2];
    uVar1 = puVar10[3];
    puVar10 = puVar10 + 4;
    *puVar6 = uVar28;
    puVar6[1] = uVar23;
    puVar6[2] = uVar22;
    puVar6[3] = uVar1;
    puVar6 = puVar6 + 4;
  } while (puVar10 != puVar40);
  uVar14 = *(uint *)(iVar2 + 0x188) >> 0x1f | *(uint *)(iVar2 + 0x18c) << 1;
  uVar15 = *(uint *)(iVar2 + 0x188) << 1 | *(uint *)(iVar2 + 0x184) >> 0x1f;
  uVar5 = *(uint *)(iVar2 + 0x18c) >> 0x1f | *(uint *)(iVar2 + 400) << 1;
  uVar12 = *(uint *)(iVar2 + 0x194) >> 0x1f | *(uint *)(iVar2 + 0x198) << 1;
  uVar3 = *(uint *)(iVar2 + 0x198) >> 0x1f | *(uint *)(iVar2 + 0x19c) << 1;
  uVar16 = *(uint *)(iVar2 + 0x260);
  uVar13 = *(uint *)(iVar2 + 0x19c) >> 0x1f | *(int *)(iVar2 + 0x1a0) << 1;
  uVar17 = *(uint *)(iVar2 + 0x184) << 1 | *(uint *)(iVar2 + 0x180) >> 0x1f;
  uVar4 = *(uint *)(iVar2 + 0x194) << 1 | *(uint *)(iVar2 + 400) >> 0x1f;
  uVar25 = *(uint *)(iVar2 + 0x180) * 2;
  *(uint *)(iVar2 + 0x180) = uVar25;
  *(uint *)(iVar2 + 0x184) = uVar17;
  *(uint *)(iVar2 + 0x188) = uVar15;
  *(uint *)(iVar2 + 0x18c) = uVar14;
  *(uint *)(iVar2 + 0x194) = uVar4;
  *(uint *)(iVar2 + 0x198) = uVar12;
  *(uint *)(iVar2 + 0x19c) = uVar3;
  *(uint *)(iVar2 + 0x1a0) = uVar13;
  *(uint *)(iVar2 + 400) = uVar5;
  if (uVar16 < uVar13) {
    uStack_34 = *(uint *)(iVar2 + 0x25c);
LAB_0cba4cb8:
    uStack_38 = *(uint *)(iVar2 + 600);
    uStack_3c = *(uint *)(iVar2 + 0x254);
    uStack_40 = *(uint *)(iVar2 + 0x250);
LAB_0cba4cca:
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    uStack_48 = *(uint *)(iVar2 + 0x248);
    uVar18 = *(uint *)(iVar2 + 0x244);
LAB_0cba4cda:
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uVar30 < uVar25) {
LAB_0cba4ce4:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x180) = uVar25 - uVar30;
      if (uVar18 < uVar17) goto LAB_0cba4cf6;
LAB_0cba3798:
      if (uVar18 == uVar17) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar17 - uVar18) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x184) = iVar7;
      iVar29 = iVar24;
      if (uVar15 <= uStack_48) goto LAB_0cba37ba;
LAB_0cba4d10:
      *(uint *)(iVar2 + 0x188) = (uVar15 - uStack_48) - iVar24;
      iVar7 = 0;
      iVar29 = 0;
      if (uStack_44 < uVar14) goto LAB_0cba4d28;
LAB_0cba37da:
      if (uStack_44 != uVar14) {
        iVar24 = (uVar14 - uStack_44) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x18c) = iVar24;
      if (uStack_44 != uVar14) {
        iVar7 = 1;
      }
      iVar24 = iVar7;
      if (uVar5 <= uStack_40) goto LAB_0cba37f8;
LAB_0cba4d3e:
      *(uint *)(iVar2 + 400) = (uVar5 - uStack_40) - iVar7;
      iVar7 = 0;
      iVar24 = 0;
      if (uStack_3c < uVar4) goto LAB_0cba4d56;
LAB_0cba3818:
      if (uStack_3c == uVar4) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar4 - uStack_3c) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x194) = iVar24;
      iVar29 = iVar7;
      if (uVar12 <= uStack_38) goto LAB_0cba3836;
LAB_0cba4d6c:
      *(uint *)(iVar2 + 0x198) = (uVar12 - uStack_38) - iVar7;
      iVar7 = 0;
      iVar29 = 0;
      if (uStack_34 < uVar3) goto LAB_0cba4d82;
LAB_0cba3854:
      if (uStack_34 == uVar3) {
        iVar29 = -iVar7;
      }
      else {
        iVar29 = (uVar3 - uStack_34) - iVar7;
        iVar7 = 1;
      }
    }
    else {
      if (uVar30 == uVar25) {
LAB_0cba3788:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar25 - uVar30;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x180) = iVar24;
      iVar24 = iVar7;
      if (uVar17 <= uVar18) goto LAB_0cba3798;
LAB_0cba4cf6:
      iVar29 = 0;
      iVar24 = 0;
      *(uint *)(iVar2 + 0x184) = (uVar17 - uVar18) - iVar7;
      if (uStack_48 < uVar15) goto LAB_0cba4d10;
LAB_0cba37ba:
      if (uStack_48 != uVar15) {
        iVar7 = (uVar15 - uStack_48) - iVar29;
      }
      else {
        iVar7 = -iVar29;
      }
      *(int *)(iVar2 + 0x188) = iVar7;
      if (uStack_48 != uVar15) {
        iVar29 = 1;
      }
      iVar7 = iVar29;
      if (uVar14 <= uStack_44) goto LAB_0cba37da;
LAB_0cba4d28:
      *(uint *)(iVar2 + 0x18c) = (uVar14 - uStack_44) - iVar29;
      iVar24 = 0;
      iVar7 = 0;
      if (uStack_40 < uVar5) goto LAB_0cba4d3e;
LAB_0cba37f8:
      if (uStack_40 != uVar5) {
        iVar7 = (uVar5 - uStack_40) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 400) = iVar7;
      if (uStack_40 != uVar5) {
        iVar24 = 1;
      }
      iVar7 = iVar24;
      if (uVar4 <= uStack_3c) goto LAB_0cba3818;
LAB_0cba4d56:
      iVar29 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x194) = (uVar4 - uStack_3c) - iVar24;
      if (uStack_38 < uVar12) goto LAB_0cba4d6c;
LAB_0cba3836:
      if (uStack_38 != uVar12) {
        iVar7 = (uVar12 - uStack_38) - iVar29;
      }
      else {
        iVar7 = -iVar29;
      }
      *(int *)(iVar2 + 0x198) = iVar7;
      if (uStack_38 != uVar12) {
        iVar29 = 1;
      }
      iVar7 = iVar29;
      if (uVar3 <= uStack_34) goto LAB_0cba3854;
LAB_0cba4d82:
      iVar29 = (uVar3 - uStack_34) - iVar29;
      iVar7 = 0;
    }
    *(int *)(iVar2 + 0x19c) = iVar29;
    if ((uVar16 < uVar13) || (uVar13 != uVar16)) {
      uVar13 = (uVar13 - uVar16) - iVar7;
    }
    else {
      uVar13 = -iVar7;
    }
    *(uint *)(iVar2 + 0x1a0) = uVar13;
  }
  else if (uVar16 <= uVar13) {
    uStack_34 = *(uint *)(iVar2 + 0x25c);
    if (uStack_34 < uVar3) goto LAB_0cba4cb8;
    if (uVar3 < uStack_34) goto LAB_0cba387e;
    uStack_38 = *(uint *)(iVar2 + 600);
    if (uStack_38 < uVar12) {
      uStack_3c = *(uint *)(iVar2 + 0x254);
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba4cca;
    }
    if (uVar12 < uStack_38) goto LAB_0cba387e;
    uStack_3c = *(uint *)(iVar2 + 0x254);
    if (uStack_3c < uVar4) {
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba4cca;
    }
    if (uVar4 < uStack_3c) goto LAB_0cba387e;
    uStack_40 = *(uint *)(iVar2 + 0x250);
    if (uStack_40 < uVar5) goto LAB_0cba4cca;
    if (uVar5 < uStack_40) goto LAB_0cba387e;
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    if (uStack_44 < uVar14) {
      uStack_48 = *(uint *)(iVar2 + 0x248);
      uVar18 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba4cda;
    }
    if (uVar14 < uStack_44) goto LAB_0cba387e;
    uStack_48 = *(uint *)(iVar2 + 0x248);
    if (uStack_48 < uVar15) {
      uVar18 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba4cda;
    }
    if (uVar15 < uStack_48) goto LAB_0cba387e;
    uVar18 = *(uint *)(iVar2 + 0x244);
    if (uVar18 < uVar17) goto LAB_0cba4cda;
    if (uVar17 < uVar18) goto LAB_0cba387e;
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uVar25 <= uVar30) {
      if (uVar25 < uVar30) goto LAB_0cba387e;
      goto LAB_0cba3788;
    }
    goto LAB_0cba4ce4;
  }
LAB_0cba387e:
  uVar12 = *(uint *)(iVar2 + 0x120);
  if (uVar13 < uVar12) {
LAB_0cba4796:
    uVar3 = *(uint *)(iVar2 + 0x100);
    uVar4 = *(uint *)(iVar2 + 0x180);
    if (uVar3 <= uVar4) {
      if (uVar3 == uVar4) {
        iVar24 = 0;
        iVar7 = iVar24;
      }
      else {
        iVar24 = uVar3 - uVar4;
        iVar7 = 1;
      }
      goto LAB_0cba3924;
    }
LAB_0cba47a8:
    *(uint *)(iVar2 + 0x100) = uVar3 - uVar4;
    uVar3 = *(uint *)(iVar2 + 0x104);
    uVar12 = *(uint *)(iVar2 + 0x184);
    iVar7 = 0;
    bVar44 = uVar3 == uVar12;
    if (uVar12 < uVar3) goto LAB_0cba47bc;
LAB_0cba3934:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar3 - uVar12) - iVar7;
    }
    uVar14 = *(uint *)(iVar2 + 0x188);
    *(int *)(iVar2 + 0x104) = iVar24;
    uVar12 = *(uint *)(iVar2 + 0x108);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar12 == uVar14;
    if (uVar12 <= uVar14) goto LAB_0cba3952;
LAB_0cba47d4:
    uVar3 = *(uint *)(iVar2 + 0x18c);
    *(uint *)(iVar2 + 0x108) = (uVar12 - uVar14) - iVar7;
    uVar12 = *(uint *)(iVar2 + 0x10c);
    iVar7 = 0;
    bVar44 = uVar12 == uVar3;
    if (uVar3 < uVar12) goto LAB_0cba47ec;
LAB_0cba3978:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar12 - uVar3) - iVar7;
    }
    uVar14 = *(uint *)(iVar2 + 400);
    *(int *)(iVar2 + 0x10c) = iVar24;
    uVar12 = *(uint *)(iVar2 + 0x110);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar12 == uVar14;
    if (uVar12 <= uVar14) goto LAB_0cba3996;
LAB_0cba4804:
    uVar3 = *(uint *)(iVar2 + 0x194);
    *(uint *)(iVar2 + 0x110) = (uVar12 - uVar14) - iVar7;
    uVar12 = *(uint *)(iVar2 + 0x114);
    iVar7 = 0;
    bVar44 = uVar12 == uVar3;
    if (uVar3 < uVar12) goto LAB_0cba481c;
LAB_0cba39b4:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar12 - uVar3) - iVar7;
    }
    uVar14 = *(uint *)(iVar2 + 0x198);
    *(int *)(iVar2 + 0x114) = iVar24;
    uVar12 = *(uint *)(iVar2 + 0x118);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar12 == uVar14;
    if (uVar12 <= uVar14) goto LAB_0cba39d2;
LAB_0cba4834:
    uVar3 = *(uint *)(iVar2 + 0x19c);
    *(uint *)(iVar2 + 0x118) = (uVar12 - uVar14) - iVar7;
    uVar12 = *(uint *)(iVar2 + 0x11c);
    iVar7 = 0;
    bVar44 = uVar12 == uVar3;
    if (uVar3 < uVar12) goto LAB_0cba484c;
LAB_0cba39f0:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar12 - uVar3) - iVar7;
      iVar7 = 1;
    }
  }
  else {
    if (uVar12 < uVar13) {
LAB_0cba46a4:
      uVar3 = *(uint *)(iVar2 + 0x100);
      uVar14 = *(uint *)(iVar2 + 0x104);
LAB_0cba46a8:
      uVar4 = *(uint *)(iVar2 + 0x240);
      uVar15 = (uint)CARRY4(uVar3,uVar4);
      *(uint *)(iVar2 + 0x100) = uVar3 + uVar4;
      if (CARRY4(uVar3,uVar4)) {
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x244);
        if (CARRY4(uVar14,*(uint *)(iVar2 + 0x244))) {
          uVar15 = 1;
          *(int *)(iVar2 + 0x104) = iVar7;
          goto LAB_0cba46ce;
        }
        *(int *)(iVar2 + 0x104) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba5900:
        uVar14 = *(uint *)(iVar2 + 0x108);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x248);
        *(int *)(iVar2 + 0x108) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x248))) {
          if (uVar3 != 0) goto LAB_0cba46ee;
          goto LAB_0cba46f8;
        }
LAB_0cba5916:
        *(uint *)(iVar2 + 0x108) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x10c);
        iVar7 = *(uint *)(iVar2 + 0x24c) + uVar3;
        *(int *)(iVar2 + 0x10c) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x24c),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba59d2;
        }
LAB_0cba592e:
        *(int *)(iVar2 + 0x10c) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba4714:
        uVar14 = *(uint *)(iVar2 + 0x110);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x250);
        *(int *)(iVar2 + 0x110) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x250))) {
          if (uVar3 != 0) goto LAB_0cba5b32;
          goto LAB_0cba4730;
        }
LAB_0cba59ee:
        *(uint *)(iVar2 + 0x110) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x114);
        iVar7 = *(uint *)(iVar2 + 0x254) + uVar3;
        *(int *)(iVar2 + 0x114) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x254),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba5a0a;
        }
LAB_0cba5b74:
        *(int *)(iVar2 + 0x114) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba474c:
        uVar14 = *(uint *)(iVar2 + 0x118);
        iVar7 = uVar14 + *(uint *)(iVar2 + 600);
        *(int *)(iVar2 + 0x118) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 600))) {
          if (uVar3 != 0) goto LAB_0cba5b52;
          uVar3 = *(uint *)(iVar2 + 0x11c);
          iVar24 = *(uint *)(iVar2 + 0x25c) + uVar3;
          *(int *)(iVar2 + 0x11c) = iVar24;
          if (!CARRY4(*(uint *)(iVar2 + 0x25c),uVar3)) goto LAB_0cba5b40;
          uVar3 = 0;
          goto LAB_0cba477e;
        }
LAB_0cba5a26:
        *(uint *)(iVar2 + 0x118) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x11c);
        iVar24 = *(uint *)(iVar2 + 0x25c) + uVar3;
        *(int *)(iVar2 + 0x11c) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x25c),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba477e;
        }
LAB_0cba5a7c:
        iVar24 = iVar24 + 1;
        *(int *)(iVar2 + 0x11c) = iVar24;
        *(uint *)(iVar2 + 0x120) = uVar12 + uVar16;
        if (!CARRY4(uVar12,uVar16)) {
          if (iVar24 != 0) goto LAB_0cba4796;
          goto LAB_0cba5b1a;
        }
        uVar3 = (uint)(iVar24 == 0);
      }
      else {
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x244);
        uVar3 = (uint)CARRY4(uVar14,*(uint *)(iVar2 + 0x244));
        *(int *)(iVar2 + 0x104) = iVar7;
        if (uVar3 == 0) goto LAB_0cba5900;
LAB_0cba46ce:
        *(uint *)(iVar2 + 0x104) = iVar7 + uVar15;
        uVar3 = *(uint *)(iVar2 + 0x108);
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x248);
        *(int *)(iVar2 + 0x108) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x248))) {
          uVar3 = 1;
          goto LAB_0cba5916;
        }
LAB_0cba46ee:
        *(int *)(iVar2 + 0x108) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba46f8:
        uVar14 = *(uint *)(iVar2 + 0x10c);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x24c);
        *(int *)(iVar2 + 0x10c) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x24c))) {
          if (uVar3 != 0) goto LAB_0cba592e;
          goto LAB_0cba4714;
        }
LAB_0cba59d2:
        *(uint *)(iVar2 + 0x10c) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x110);
        iVar7 = *(uint *)(iVar2 + 0x250) + uVar3;
        *(int *)(iVar2 + 0x110) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x250),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba59ee;
        }
LAB_0cba5b32:
        *(int *)(iVar2 + 0x110) = iVar7 + 1;
        uVar3 = (uint)(iVar7 + 1 == 0);
LAB_0cba4730:
        uVar14 = *(uint *)(iVar2 + 0x114);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x254);
        *(int *)(iVar2 + 0x114) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x254))) {
          if (uVar3 != 0) goto LAB_0cba5b74;
          goto LAB_0cba474c;
        }
LAB_0cba5a0a:
        *(uint *)(iVar2 + 0x114) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x118);
        iVar7 = *(uint *)(iVar2 + 600) + uVar3;
        *(int *)(iVar2 + 0x118) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 600),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba5a26;
        }
LAB_0cba5b52:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x118) = iVar7;
        uVar3 = *(uint *)(iVar2 + 0x11c);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x25c);
        *(int *)(iVar2 + 0x11c) = iVar24;
        if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x25c))) {
          if (iVar7 == 0) goto LAB_0cba5a7c;
LAB_0cba5b40:
          *(uint *)(iVar2 + 0x120) = uVar12 + uVar16;
          if (!CARRY4(uVar12,uVar16)) goto LAB_0cba4796;
          uVar3 = 0;
          goto LAB_0cba4790;
        }
        uVar3 = (uint)(iVar7 == 0);
LAB_0cba477e:
        *(uint *)(iVar2 + 0x11c) = iVar24 + uVar3;
        *(uint *)(iVar2 + 0x120) = uVar12 + uVar16;
        if (!CARRY4(uVar12,uVar16)) {
LAB_0cba5b1a:
          *(uint *)(iVar2 + 0x120) = uVar12 + uVar16 + 1;
          goto LAB_0cba4796;
        }
        uVar3 = 1;
      }
LAB_0cba4790:
      *(uint *)(iVar2 + 0x120) = uVar12 + uVar16 + uVar3;
      goto LAB_0cba4796;
    }
    if (*(uint *)(iVar2 + 0x19c) < *(uint *)(iVar2 + 0x11c)) goto LAB_0cba4796;
    if (*(uint *)(iVar2 + 0x11c) < *(uint *)(iVar2 + 0x19c)) goto LAB_0cba46a4;
    if (*(uint *)(iVar2 + 0x198) < *(uint *)(iVar2 + 0x118)) goto LAB_0cba4796;
    if (*(uint *)(iVar2 + 0x118) < *(uint *)(iVar2 + 0x198)) goto LAB_0cba46a4;
    if (*(uint *)(iVar2 + 0x194) < *(uint *)(iVar2 + 0x114)) goto LAB_0cba4796;
    if (*(uint *)(iVar2 + 0x114) < *(uint *)(iVar2 + 0x194)) goto LAB_0cba46a4;
    if (*(uint *)(iVar2 + 400) < *(uint *)(iVar2 + 0x110)) goto LAB_0cba4796;
    if (*(uint *)(iVar2 + 0x110) < *(uint *)(iVar2 + 400)) goto LAB_0cba46a4;
    if (*(uint *)(iVar2 + 0x18c) < *(uint *)(iVar2 + 0x10c)) goto LAB_0cba4796;
    if (*(uint *)(iVar2 + 0x10c) < *(uint *)(iVar2 + 0x18c)) goto LAB_0cba46a4;
    if (*(uint *)(iVar2 + 0x188) < *(uint *)(iVar2 + 0x108)) goto LAB_0cba4796;
    uVar14 = *(uint *)(iVar2 + 0x104);
    if (*(uint *)(iVar2 + 0x108) < *(uint *)(iVar2 + 0x188)) {
      uVar3 = *(uint *)(iVar2 + 0x100);
      goto LAB_0cba46a8;
    }
    if (*(uint *)(iVar2 + 0x184) < uVar14) goto LAB_0cba4796;
    uVar3 = *(uint *)(iVar2 + 0x100);
    if (uVar14 < *(uint *)(iVar2 + 0x184)) goto LAB_0cba46a8;
    uVar4 = *(uint *)(iVar2 + 0x180);
    if (uVar4 < uVar3) goto LAB_0cba47a8;
    if (uVar3 < uVar4) goto LAB_0cba46a8;
    iVar24 = 0;
    iVar7 = 0;
LAB_0cba3924:
    *(int *)(iVar2 + 0x100) = iVar24;
    uVar3 = *(uint *)(iVar2 + 0x104);
    uVar12 = *(uint *)(iVar2 + 0x184);
    bVar44 = uVar3 == uVar12;
    if (uVar3 <= uVar12) goto LAB_0cba3934;
LAB_0cba47bc:
    uVar14 = *(uint *)(iVar2 + 0x188);
    *(uint *)(iVar2 + 0x104) = (uVar3 - uVar12) - iVar7;
    uVar12 = *(uint *)(iVar2 + 0x108);
    iVar7 = 0;
    bVar44 = uVar12 == uVar14;
    if (uVar14 < uVar12) goto LAB_0cba47d4;
LAB_0cba3952:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar12 - uVar14) - iVar7;
    }
    uVar3 = *(uint *)(iVar2 + 0x18c);
    *(int *)(iVar2 + 0x108) = iVar24;
    uVar12 = *(uint *)(iVar2 + 0x10c);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar12 == uVar3;
    if (uVar12 <= uVar3) goto LAB_0cba3978;
LAB_0cba47ec:
    uVar14 = *(uint *)(iVar2 + 400);
    *(uint *)(iVar2 + 0x10c) = (uVar12 - uVar3) - iVar7;
    uVar12 = *(uint *)(iVar2 + 0x110);
    iVar7 = 0;
    bVar44 = uVar12 == uVar14;
    if (uVar14 < uVar12) goto LAB_0cba4804;
LAB_0cba3996:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar12 - uVar14) - iVar7;
    }
    uVar3 = *(uint *)(iVar2 + 0x194);
    *(int *)(iVar2 + 0x110) = iVar24;
    uVar12 = *(uint *)(iVar2 + 0x114);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar12 == uVar3;
    if (uVar12 <= uVar3) goto LAB_0cba39b4;
LAB_0cba481c:
    uVar14 = *(uint *)(iVar2 + 0x198);
    *(uint *)(iVar2 + 0x114) = (uVar12 - uVar3) - iVar7;
    uVar12 = *(uint *)(iVar2 + 0x118);
    iVar7 = 0;
    bVar44 = uVar12 == uVar14;
    if (uVar14 < uVar12) goto LAB_0cba4834;
LAB_0cba39d2:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar12 - uVar14) - iVar7;
    }
    uVar3 = *(uint *)(iVar2 + 0x19c);
    *(int *)(iVar2 + 0x118) = iVar24;
    uVar12 = *(uint *)(iVar2 + 0x11c);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar12 == uVar3;
    if (uVar12 <= uVar3) goto LAB_0cba39f0;
LAB_0cba484c:
    iVar24 = (uVar12 - uVar3) - iVar7;
    iVar7 = 0;
  }
  *(int *)(iVar2 + 0x11c) = iVar24;
  uVar12 = *(uint *)(iVar2 + 0x120);
  if ((uVar13 < uVar12) || (uVar12 != uVar13)) {
    iVar7 = (uVar12 - uVar13) - iVar7;
  }
  else {
    iVar7 = -iVar7;
  }
  *(int *)(iVar2 + 0x120) = iVar7;
  FUN_0cba2304(iVar2 + 0x140);
  iVar2 = iRam2014fb28;
  uVar3 = *(uint *)(iRam2014fb28 + 0x150);
  uVar16 = *(uint *)(iRam2014fb28 + 0x154);
  uVar17 = *(uint *)(iRam2014fb28 + 0x158);
  uStack_30 = *(uint *)(iRam2014fb28 + 0x140) * 2;
  uVar5 = *(uint *)(iRam2014fb28 + 0x140) >> 0x1f | *(uint *)(iRam2014fb28 + 0x144) << 1;
  uVar4 = *(uint *)(iRam2014fb28 + 0x144) >> 0x1f | *(uint *)(iRam2014fb28 + 0x148) << 1;
  uVar13 = *(uint *)(iRam2014fb28 + 0x148) >> 0x1f | *(uint *)(iRam2014fb28 + 0x14c) << 1;
  uVar14 = *(uint *)(iRam2014fb28 + 0x14c) >> 0x1f | uVar3 << 1;
  *(uint *)(iRam2014fb28 + 0x148) = uVar4;
  *(uint *)(iVar2 + 0x14c) = uVar13;
  uVar12 = uVar16 >> 0x1f | uVar17 << 1;
  *(uint *)(iVar2 + 0x150) = uVar14;
  uVar15 = *(uint *)(iVar2 + 0x260);
  *(uint *)(iVar2 + 0x140) = uStack_30;
  uVar16 = uVar3 >> 0x1f | uVar16 << 1;
  uStack_2c = *(uint *)(iVar2 + 0x15c) >> 0x1f | *(int *)(iVar2 + 0x160) << 1;
  uVar3 = uVar17 >> 0x1f | *(uint *)(iVar2 + 0x15c) << 1;
  *(uint *)(iVar2 + 0x154) = uVar16;
  *(uint *)(iVar2 + 0x15c) = uVar3;
  *(uint *)(iVar2 + 0x144) = uVar5;
  *(uint *)(iVar2 + 0x158) = uVar12;
  *(uint *)(iVar2 + 0x160) = uStack_2c;
  if (uVar15 < uStack_2c) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
LAB_0cba51a0:
    uStack_38 = *(uint *)(iVar2 + 600);
    uStack_3c = *(uint *)(iVar2 + 0x254);
    uStack_40 = *(uint *)(iVar2 + 0x250);
LAB_0cba51b2:
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    uVar25 = *(uint *)(iVar2 + 0x244);
    uStack_48 = *(uint *)(iVar2 + 0x248);
LAB_0cba51c2:
    uVar18 = *(uint *)(iVar2 + 0x240);
    if (uVar18 < uStack_30) {
LAB_0cba51ce:
      *(uint *)(iVar2 + 0x140) = uStack_30 - uVar18;
      iVar24 = 0;
      iVar7 = 0;
      if (uVar25 < uVar5) goto LAB_0cba51e2;
LAB_0cba3b6c:
      if (uVar25 != uVar5) {
        iVar7 = (uVar5 - uVar25) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x144) = iVar7;
      if (uVar25 != uVar5) {
        iVar24 = 1;
      }
      if (uVar4 <= uStack_48) goto LAB_0cba3b8a;
LAB_0cba51fa:
      *(uint *)(iVar2 + 0x148) = (uVar4 - uStack_48) - iVar24;
      iVar24 = 0;
      if (uStack_44 < uVar13) goto LAB_0cba5216;
LAB_0cba3ba8:
      if (uStack_44 != uVar13) {
        iVar7 = (uVar13 - uStack_44) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x14c) = iVar7;
      if (uStack_44 != uVar13) {
        iVar24 = 1;
      }
      if (uVar14 <= uStack_40) goto LAB_0cba3bc2;
LAB_0cba522e:
      *(uint *)(iVar2 + 0x150) = (uVar14 - uStack_40) - iVar24;
      iVar24 = 0;
      if (uStack_3c < uVar16) goto LAB_0cba5246;
LAB_0cba3bdc:
      if (uStack_3c != uVar16) {
        iVar7 = (uVar16 - uStack_3c) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x154) = iVar7;
      if (uStack_3c != uVar16) {
        iVar24 = 1;
      }
      if (uVar12 <= uStack_38) goto LAB_0cba3bf6;
LAB_0cba525e:
      *(uint *)(iVar2 + 0x158) = (uVar12 - uStack_38) - iVar24;
      iVar24 = 0;
      if (uVar17 < uVar3) goto LAB_0cba5274;
LAB_0cba3c0e:
      if (uVar17 != uVar3) {
        iVar7 = (uVar3 - uVar17) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x15c) = iVar7;
      if (uVar17 != uVar3) {
        iVar24 = 1;
      }
      if (uVar15 < uStack_2c) goto LAB_0cba3c34;
LAB_0cba528c:
      if (uStack_2c == uVar15) {
        uStack_2c = -iVar24;
      }
      else {
        uStack_2c = (uStack_2c - uVar15) - iVar24;
      }
    }
    else {
      if (uVar18 == uStack_30) {
LAB_0cba3b5e:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uStack_30 - uVar18;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x140) = iVar24;
      iVar24 = iVar7;
      if (uVar5 <= uVar25) goto LAB_0cba3b6c;
LAB_0cba51e2:
      *(uint *)(iVar2 + 0x144) = (uVar5 - uVar25) - iVar7;
      iVar24 = 0;
      if (uStack_48 < uVar4) goto LAB_0cba51fa;
LAB_0cba3b8a:
      if (uStack_48 != uVar4) {
        iVar7 = (uVar4 - uStack_48) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x148) = iVar7;
      if (uStack_48 != uVar4) {
        iVar24 = 1;
      }
      if (uVar13 <= uStack_44) goto LAB_0cba3ba8;
LAB_0cba5216:
      *(uint *)(iVar2 + 0x14c) = (uVar13 - uStack_44) - iVar24;
      iVar24 = 0;
      if (uStack_40 < uVar14) goto LAB_0cba522e;
LAB_0cba3bc2:
      if (uStack_40 != uVar14) {
        iVar7 = (uVar14 - uStack_40) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x150) = iVar7;
      if (uStack_40 != uVar14) {
        iVar24 = 1;
      }
      if (uVar16 <= uStack_3c) goto LAB_0cba3bdc;
LAB_0cba5246:
      *(uint *)(iVar2 + 0x154) = (uVar16 - uStack_3c) - iVar24;
      iVar24 = 0;
      if (uStack_38 < uVar12) goto LAB_0cba525e;
LAB_0cba3bf6:
      if (uStack_38 != uVar12) {
        iVar7 = (uVar12 - uStack_38) - iVar24;
      }
      else {
        iVar7 = -iVar24;
      }
      *(int *)(iVar2 + 0x158) = iVar7;
      if (uStack_38 != uVar12) {
        iVar24 = 1;
      }
      if (uVar3 <= uVar17) goto LAB_0cba3c0e;
LAB_0cba5274:
      *(uint *)(iVar2 + 0x15c) = (uVar3 - uVar17) - iVar24;
      iVar24 = 0;
      if (uStack_2c <= uVar15) goto LAB_0cba528c;
LAB_0cba3c34:
      uStack_2c = (uStack_2c - uVar15) - iVar24;
    }
    uStack_30 = *(uint *)(iVar2 + 0x140);
    uVar3 = *(uint *)(iVar2 + 0x15c);
    *(uint *)(iVar2 + 0x160) = uStack_2c;
    uVar13 = *(uint *)(iVar2 + 0x14c);
    uVar14 = *(uint *)(iVar2 + 0x150);
    uVar5 = *(uint *)(iVar2 + 0x144);
    uVar4 = *(uint *)(iVar2 + 0x148);
    uVar16 = *(uint *)(iVar2 + 0x154);
    uVar12 = *(uint *)(iVar2 + 0x158);
  }
  else if (uVar15 <= uStack_2c) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
    if (uVar17 < uVar3) goto LAB_0cba51a0;
    if (uVar3 < uVar17) goto LAB_0cba3c54;
    uStack_38 = *(uint *)(iVar2 + 600);
    if (uStack_38 < uVar12) {
      uStack_3c = *(uint *)(iVar2 + 0x254);
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba51b2;
    }
    if (uVar12 < uStack_38) goto LAB_0cba3c54;
    uStack_3c = *(uint *)(iVar2 + 0x254);
    if (uStack_3c < uVar16) {
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba51b2;
    }
    if (uVar16 < uStack_3c) goto LAB_0cba3c54;
    uStack_40 = *(uint *)(iVar2 + 0x250);
    if (uStack_40 < uVar14) goto LAB_0cba51b2;
    if (uVar14 < uStack_40) goto LAB_0cba3c54;
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    if (uStack_44 < uVar13) {
      uStack_48 = *(uint *)(iVar2 + 0x248);
      uVar25 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba51c2;
    }
    if (uVar13 < uStack_44) goto LAB_0cba3c54;
    uStack_48 = *(uint *)(iVar2 + 0x248);
    if (uStack_48 < uVar4) {
      uVar25 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba51c2;
    }
    if (uVar4 < uStack_48) goto LAB_0cba3c54;
    uVar25 = *(uint *)(iVar2 + 0x244);
    if (uVar25 < uVar5) goto LAB_0cba51c2;
    if (uVar5 < uVar25) goto LAB_0cba3c54;
    uVar18 = *(uint *)(iVar2 + 0x240);
    if (uStack_30 <= uVar18) {
      if (uStack_30 < uVar18) goto LAB_0cba3c54;
      goto LAB_0cba3b5e;
    }
    goto LAB_0cba51ce;
  }
LAB_0cba3c54:
  uVar25 = uStack_30 * 2;
  *(uint *)(iVar2 + 0x140) = uVar25;
  uVar17 = uStack_30 >> 0x1f | uVar5 << 1;
  uVar5 = uVar5 >> 0x1f | uVar4 << 1;
  uVar18 = uVar14 >> 0x1f | uVar16 << 1;
  uVar4 = uVar4 >> 0x1f | uVar13 << 1;
  uStack_2c = uVar3 >> 0x1f | uStack_2c << 1;
  uVar3 = uVar3 << 1 | uVar12 >> 0x1f;
  uVar13 = uVar13 >> 0x1f | uVar14 << 1;
  uVar12 = uVar16 >> 0x1f | uVar12 << 1;
  *(uint *)(iVar2 + 0x144) = uVar17;
  *(uint *)(iVar2 + 0x148) = uVar5;
  *(uint *)(iVar2 + 0x14c) = uVar4;
  *(uint *)(iVar2 + 0x150) = uVar13;
  *(uint *)(iVar2 + 0x154) = uVar18;
  *(uint *)(iVar2 + 0x158) = uVar12;
  *(uint *)(iVar2 + 0x15c) = uVar3;
  *(uint *)(iVar2 + 0x160) = uStack_2c;
  if (uVar15 < uStack_2c) {
    uVar14 = *(uint *)(iVar2 + 0x25c);
LAB_0cba500e:
    uStack_38 = *(uint *)(iVar2 + 600);
    uStack_3c = *(uint *)(iVar2 + 0x254);
    uStack_40 = *(uint *)(iVar2 + 0x250);
LAB_0cba5020:
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    uVar16 = *(uint *)(iVar2 + 0x244);
    uStack_48 = *(uint *)(iVar2 + 0x248);
LAB_0cba5030:
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uVar30 < uVar25) {
LAB_0cba503c:
      *(uint *)(iVar2 + 0x140) = uVar25 - uVar30;
      iVar24 = 0;
      iVar7 = 0;
      if (uVar16 < uVar17) goto LAB_0cba5050;
LAB_0cba3d4c:
      if (uVar16 == uVar17) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar17 - uVar16) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x144) = iVar7;
      iVar29 = iVar24;
      if (uVar5 <= uStack_48) goto LAB_0cba3d64;
LAB_0cba5064:
      iVar7 = 0;
      iVar29 = 0;
      *(uint *)(iVar2 + 0x148) = (uVar5 - uStack_48) - iVar24;
      if (uStack_44 < uVar4) goto LAB_0cba5078;
LAB_0cba3d7c:
      if (uStack_44 != uVar4) {
        iVar24 = (uVar4 - uStack_44) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x14c) = iVar24;
      if (uStack_44 != uVar4) {
        iVar7 = 1;
      }
      if (uVar13 <= uStack_40) goto LAB_0cba3d96;
LAB_0cba508c:
      *(uint *)(iVar2 + 0x150) = (uVar13 - uStack_40) - iVar7;
      iVar7 = 0;
      if (uStack_3c < uVar18) goto LAB_0cba509e;
LAB_0cba3dae:
      if (uStack_3c != uVar18) {
        iVar24 = (uVar18 - uStack_3c) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x154) = iVar24;
      if (uStack_3c != uVar18) {
        iVar7 = 1;
      }
      if (uVar12 <= uStack_38) goto LAB_0cba3dc8;
LAB_0cba50b2:
      iVar29 = (uVar12 - uStack_38) - iVar7;
      iVar24 = 0;
      iVar7 = 0;
      *(int *)(iVar2 + 0x158) = iVar29;
      if (uVar14 < uVar3) goto LAB_0cba50c6;
LAB_0cba3dde:
      if (uVar14 == uVar3) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar3 - uVar14) - iVar24;
        iVar24 = 1;
      }
    }
    else {
      if (uVar30 == uVar25) {
LAB_0cba3d3e:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uVar25 - uVar30;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x140) = iVar24;
      iVar24 = iVar7;
      if (uVar17 <= uVar16) goto LAB_0cba3d4c;
LAB_0cba5050:
      iVar29 = 0;
      iVar24 = 0;
      *(uint *)(iVar2 + 0x144) = (uVar17 - uVar16) - iVar7;
      if (uStack_48 < uVar5) goto LAB_0cba5064;
LAB_0cba3d64:
      if (uStack_48 == uVar5) {
        iVar7 = -iVar29;
      }
      else {
        iVar7 = (uVar5 - uStack_48) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar2 + 0x148) = iVar7;
      iVar7 = iVar29;
      if (uVar4 <= uStack_44) goto LAB_0cba3d7c;
LAB_0cba5078:
      *(uint *)(iVar2 + 0x14c) = (uVar4 - uStack_44) - iVar29;
      iVar7 = 0;
      if (uStack_40 < uVar13) goto LAB_0cba508c;
LAB_0cba3d96:
      if (uStack_40 != uVar13) {
        iVar24 = (uVar13 - uStack_40) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x150) = iVar24;
      if (uStack_40 != uVar13) {
        iVar7 = 1;
      }
      if (uVar18 <= uStack_3c) goto LAB_0cba3dae;
LAB_0cba509e:
      *(uint *)(iVar2 + 0x154) = (uVar18 - uStack_3c) - iVar7;
      iVar7 = 0;
      if (uStack_38 < uVar12) goto LAB_0cba50b2;
LAB_0cba3dc8:
      if (uStack_38 == uVar12) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar12 - uStack_38) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x158) = iVar24;
      iVar24 = iVar7;
      if (uVar3 <= uVar14) goto LAB_0cba3dde;
LAB_0cba50c6:
      iVar7 = (uVar3 - uVar14) - iVar7;
      iVar24 = 0;
    }
    *(int *)(iVar2 + 0x15c) = iVar7;
    if ((uVar15 < uStack_2c) || (uStack_2c != uVar15)) {
      uStack_2c = (uStack_2c - uVar15) - iVar24;
    }
    else {
      uStack_2c = -iVar24;
    }
    uStack_30 = *(uint *)(iVar2 + 0x140);
    uVar3 = *(uint *)(iVar2 + 0x15c);
    *(uint *)(iVar2 + 0x160) = uStack_2c;
    uVar4 = *(uint *)(iVar2 + 0x14c);
    uVar13 = *(uint *)(iVar2 + 0x150);
    uVar17 = *(uint *)(iVar2 + 0x144);
    uVar5 = *(uint *)(iVar2 + 0x148);
    uVar18 = *(uint *)(iVar2 + 0x154);
    uVar12 = *(uint *)(iVar2 + 0x158);
  }
  else {
    uStack_30 = uVar25;
    if (uVar15 <= uStack_2c) {
      uVar14 = *(uint *)(iVar2 + 0x25c);
      if (uVar14 < uVar3) goto LAB_0cba500e;
      if (uVar3 < uVar14) goto LAB_0cba3e1a;
      uStack_38 = *(uint *)(iVar2 + 600);
      if (uStack_38 < uVar12) {
        uStack_3c = *(uint *)(iVar2 + 0x254);
        uStack_40 = *(uint *)(iVar2 + 0x250);
        goto LAB_0cba5020;
      }
      if (uVar12 < uStack_38) goto LAB_0cba3e1a;
      uStack_3c = *(uint *)(iVar2 + 0x254);
      if (uStack_3c < uVar18) {
        uStack_40 = *(uint *)(iVar2 + 0x250);
        goto LAB_0cba5020;
      }
      if (uVar18 < uStack_3c) goto LAB_0cba3e1a;
      uStack_40 = *(uint *)(iVar2 + 0x250);
      if (uStack_40 < uVar13) goto LAB_0cba5020;
      if (uVar13 < uStack_40) goto LAB_0cba3e1a;
      uStack_44 = *(uint *)(iVar2 + 0x24c);
      if (uStack_44 < uVar4) {
        uStack_48 = *(uint *)(iVar2 + 0x248);
        uVar16 = *(uint *)(iVar2 + 0x244);
        goto LAB_0cba5030;
      }
      if (uVar4 < uStack_44) goto LAB_0cba3e1a;
      uStack_48 = *(uint *)(iVar2 + 0x248);
      if (uStack_48 < uVar5) {
        uVar16 = *(uint *)(iVar2 + 0x244);
        goto LAB_0cba5030;
      }
      if (uVar5 < uStack_48) goto LAB_0cba3e1a;
      uVar16 = *(uint *)(iVar2 + 0x244);
      if (uVar16 < uVar17) goto LAB_0cba5030;
      if (uVar17 < uVar16) goto LAB_0cba3e1a;
      uVar30 = *(uint *)(iVar2 + 0x240);
      if (uVar25 <= uVar30) {
        if (uVar25 < uVar30) goto LAB_0cba3e1a;
        goto LAB_0cba3d3e;
      }
      goto LAB_0cba503c;
    }
  }
LAB_0cba3e1a:
  uVar25 = uStack_30 >> 0x1f | uVar17 << 1;
  uVar16 = uVar17 >> 0x1f | uVar5 << 1;
  uVar14 = uVar5 >> 0x1f | uVar4 << 1;
  uVar5 = uVar13 << 1 | uVar4 >> 0x1f;
  uVar13 = uVar18 << 1 | uVar13 >> 0x1f;
  uVar4 = uVar12 >> 0x1f | uVar3 << 1;
  uVar3 = uVar3 >> 0x1f | uStack_2c << 1;
  uStack_30 = uStack_30 * 2;
  uVar12 = uVar12 << 1 | uVar18 >> 0x1f;
  *(uint *)(iVar2 + 0x140) = uStack_30;
  *(uint *)(iVar2 + 0x144) = uVar25;
  *(uint *)(iVar2 + 0x148) = uVar16;
  *(uint *)(iVar2 + 0x14c) = uVar14;
  *(uint *)(iVar2 + 0x158) = uVar12;
  *(uint *)(iVar2 + 0x15c) = uVar4;
  *(uint *)(iVar2 + 0x150) = uVar5;
  *(uint *)(iVar2 + 0x154) = uVar13;
  *(uint *)(iVar2 + 0x160) = uVar3;
  if (uVar15 < uVar3) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
LAB_0cba50d6:
    uStack_38 = *(uint *)(iVar2 + 600);
    uStack_3c = *(uint *)(iVar2 + 0x254);
    uStack_40 = *(uint *)(iVar2 + 0x250);
LAB_0cba50e8:
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    uStack_48 = *(uint *)(iVar2 + 0x248);
    uVar18 = *(uint *)(iVar2 + 0x244);
LAB_0cba50f8:
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uVar30 < uStack_30) {
LAB_0cba5102:
      iVar24 = 0;
      iVar7 = 0;
      *(uint *)(iVar2 + 0x140) = uStack_30 - uVar30;
      if (uVar18 < uVar25) goto LAB_0cba5114;
LAB_0cba3efc:
      if (uVar18 == uVar25) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar25 - uVar18) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x144) = iVar7;
      iVar29 = iVar24;
      if (uVar16 <= uStack_48) goto LAB_0cba3f14;
LAB_0cba5128:
      *(uint *)(iVar2 + 0x148) = (uVar16 - uStack_48) - iVar24;
      iVar29 = 0;
      if (uStack_44 < uVar14) goto LAB_0cba513a;
LAB_0cba3f2c:
      if (uStack_44 == uVar14) {
        iVar7 = -iVar29;
      }
      else {
        iVar7 = (uVar14 - uStack_44) - iVar29;
        iVar29 = 1;
      }
      *(int *)(iVar2 + 0x14c) = iVar7;
      iVar7 = iVar29;
      if (uVar5 <= uStack_40) goto LAB_0cba3f44;
LAB_0cba514e:
      *(uint *)(iVar2 + 0x150) = (uVar5 - uStack_40) - iVar29;
      iVar7 = 0;
      if (uStack_3c < uVar13) goto LAB_0cba5164;
LAB_0cba3f60:
      if (uStack_3c == uVar13) {
        iVar24 = -iVar7;
      }
      else {
        iVar24 = (uVar13 - uStack_3c) - iVar7;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x154) = iVar24;
      iVar24 = iVar7;
      if (uVar12 <= uStack_38) goto LAB_0cba3f78;
LAB_0cba5178:
      iVar29 = 0;
      iVar24 = 0;
      *(uint *)(iVar2 + 0x158) = (uVar12 - uStack_38) - iVar7;
      if (uVar17 < uVar4) goto LAB_0cba518e;
LAB_0cba3f90:
      if (uVar17 == uVar4) {
        iVar24 = -iVar29;
      }
      else {
        iVar24 = (uVar4 - uVar17) - iVar29;
        iVar29 = 1;
      }
    }
    else {
      if (uVar30 == uStack_30) {
LAB_0cba3eec:
        iVar24 = 0;
        iVar7 = 0;
      }
      else {
        iVar24 = uStack_30 - uVar30;
        iVar7 = 1;
      }
      *(int *)(iVar2 + 0x140) = iVar24;
      iVar24 = iVar7;
      if (uVar25 <= uVar18) goto LAB_0cba3efc;
LAB_0cba5114:
      iVar29 = 0;
      iVar24 = 0;
      *(uint *)(iVar2 + 0x144) = (uVar25 - uVar18) - iVar7;
      if (uStack_48 < uVar16) goto LAB_0cba5128;
LAB_0cba3f14:
      if (uStack_48 != uVar16) {
        iVar7 = (uVar16 - uStack_48) - iVar29;
      }
      else {
        iVar7 = -iVar29;
      }
      *(int *)(iVar2 + 0x148) = iVar7;
      if (uStack_48 != uVar16) {
        iVar29 = 1;
      }
      if (uVar14 <= uStack_44) goto LAB_0cba3f2c;
LAB_0cba513a:
      iVar24 = (uVar14 - uStack_44) - iVar29;
      iVar7 = 0;
      iVar29 = 0;
      *(int *)(iVar2 + 0x14c) = iVar24;
      if (uStack_40 < uVar5) goto LAB_0cba514e;
LAB_0cba3f44:
      if (uStack_40 != uVar5) {
        iVar24 = (uVar5 - uStack_40) - iVar7;
      }
      else {
        iVar24 = -iVar7;
      }
      *(int *)(iVar2 + 0x150) = iVar24;
      if (uStack_40 != uVar5) {
        iVar7 = 1;
      }
      if (uVar13 <= uStack_3c) goto LAB_0cba3f60;
LAB_0cba5164:
      iVar29 = (uVar13 - uStack_3c) - iVar7;
      iVar24 = 0;
      iVar7 = 0;
      *(int *)(iVar2 + 0x154) = iVar29;
      if (uStack_38 < uVar12) goto LAB_0cba5178;
LAB_0cba3f78:
      if (uStack_38 == uVar12) {
        iVar7 = -iVar24;
      }
      else {
        iVar7 = (uVar12 - uStack_38) - iVar24;
        iVar24 = 1;
      }
      *(int *)(iVar2 + 0x158) = iVar7;
      iVar29 = iVar24;
      if (uVar4 <= uVar17) goto LAB_0cba3f90;
LAB_0cba518e:
      iVar24 = (uVar4 - uVar17) - iVar24;
      iVar29 = 0;
    }
    *(int *)(iVar2 + 0x15c) = iVar24;
    if ((uVar15 < uVar3) || (uVar3 != uVar15)) {
      iVar29 = (uVar3 - uVar15) - iVar29;
    }
    else {
      iVar29 = -iVar29;
    }
    *(int *)(iVar2 + 0x160) = iVar29;
  }
  else if (uVar15 <= uVar3) {
    uVar17 = *(uint *)(iVar2 + 0x25c);
    if (uVar17 < uVar4) goto LAB_0cba50d6;
    if (uVar4 < uVar17) goto LAB_0cba3fb8;
    uStack_38 = *(uint *)(iVar2 + 600);
    if (uStack_38 < uVar12) {
      uStack_3c = *(uint *)(iVar2 + 0x254);
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba50e8;
    }
    if (uVar12 < uStack_38) goto LAB_0cba3fb8;
    uStack_3c = *(uint *)(iVar2 + 0x254);
    if (uStack_3c < uVar13) {
      uStack_40 = *(uint *)(iVar2 + 0x250);
      goto LAB_0cba50e8;
    }
    if (uVar13 < uStack_3c) goto LAB_0cba3fb8;
    uStack_40 = *(uint *)(iVar2 + 0x250);
    if (uStack_40 < uVar5) goto LAB_0cba50e8;
    if (uVar5 < uStack_40) goto LAB_0cba3fb8;
    uStack_44 = *(uint *)(iVar2 + 0x24c);
    if (uStack_44 < uVar14) {
      uStack_48 = *(uint *)(iVar2 + 0x248);
      uVar18 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba50f8;
    }
    if (uVar14 < uStack_44) goto LAB_0cba3fb8;
    uStack_48 = *(uint *)(iVar2 + 0x248);
    if (uStack_48 < uVar16) {
      uVar18 = *(uint *)(iVar2 + 0x244);
      goto LAB_0cba50f8;
    }
    if (uVar16 < uStack_48) goto LAB_0cba3fb8;
    uVar18 = *(uint *)(iVar2 + 0x244);
    if (uVar18 < uVar25) goto LAB_0cba50f8;
    if (uVar25 < uVar18) goto LAB_0cba3fb8;
    uVar30 = *(uint *)(iVar2 + 0x240);
    if (uStack_30 <= uVar30) {
      if (uStack_30 < uVar30) goto LAB_0cba3fb8;
      goto LAB_0cba3eec;
    }
    goto LAB_0cba5102;
  }
LAB_0cba3fb8:
  uVar13 = *(uint *)(iVar2 + 0x220);
  uVar12 = *(uint *)(iVar2 + 0x120);
  if (uVar12 < uVar13) {
LAB_0cba45e2:
    uVar3 = *(uint *)(iVar2 + 0x200);
    uVar4 = *(uint *)(iVar2 + 0x100);
    if (uVar3 <= uVar4) {
      if (uVar4 == uVar3) {
        iVar7 = 0;
        iVar24 = iVar7;
      }
      else {
        iVar7 = 1;
        iVar24 = uVar3 - uVar4;
      }
      goto LAB_0cba4062;
    }
LAB_0cba45f4:
    *(uint *)(iVar2 + 0x200) = uVar3 - uVar4;
    uVar13 = *(uint *)(iVar2 + 0x204);
    uVar3 = *(uint *)(iVar2 + 0x104);
    iVar7 = 0;
    bVar44 = uVar3 == uVar13;
    if (uVar3 < uVar13) goto LAB_0cba4608;
LAB_0cba4072:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar3) - iVar7;
    }
    uVar14 = *(uint *)(iVar2 + 0x108);
    *(int *)(iVar2 + 0x204) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x208);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar14 == uVar13;
    if (uVar13 <= uVar14) goto LAB_0cba4090;
LAB_0cba4620:
    uVar3 = *(uint *)(iVar2 + 0x10c);
    *(uint *)(iVar2 + 0x208) = (uVar13 - uVar14) - iVar7;
    uVar13 = *(uint *)(iVar2 + 0x20c);
    iVar7 = 0;
    bVar44 = uVar3 == uVar13;
    if (uVar3 < uVar13) goto LAB_0cba4638;
LAB_0cba40ae:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar3) - iVar7;
    }
    uVar14 = *(uint *)(iVar2 + 0x110);
    *(int *)(iVar2 + 0x20c) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x210);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar14 == uVar13;
    if (uVar13 <= uVar14) goto LAB_0cba40cc;
LAB_0cba4650:
    uVar3 = *(uint *)(iVar2 + 0x114);
    *(uint *)(iVar2 + 0x210) = (uVar13 - uVar14) - iVar7;
    uVar13 = *(uint *)(iVar2 + 0x214);
    iVar7 = 0;
    bVar44 = uVar3 == uVar13;
    if (uVar3 < uVar13) goto LAB_0cba4668;
LAB_0cba40ea:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar3) - iVar7;
    }
    uVar14 = *(uint *)(iVar2 + 0x118);
    *(int *)(iVar2 + 0x214) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x218);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar14 == uVar13;
    if (uVar13 <= uVar14) goto LAB_0cba4108;
LAB_0cba4680:
    uVar3 = *(uint *)(iVar2 + 0x11c);
    *(uint *)(iVar2 + 0x218) = (uVar13 - uVar14) - iVar7;
    uVar13 = *(uint *)(iVar2 + 0x21c);
    iVar7 = 0;
    bVar44 = uVar3 == uVar13;
    if (uVar3 < uVar13) goto LAB_0cba4698;
LAB_0cba4126:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar3) - iVar7;
      iVar7 = 1;
    }
  }
  else {
    if (uVar13 < uVar12) {
LAB_0cba44ee:
      uVar3 = *(uint *)(iVar2 + 0x200);
      uVar14 = *(uint *)(iVar2 + 0x204);
LAB_0cba44f2:
      uVar4 = *(uint *)(iVar2 + 0x240);
      *(uint *)(iVar2 + 0x200) = uVar4 + uVar3;
      uVar16 = (uint)CARRY4(uVar4,uVar3);
      uVar5 = *(uint *)(iVar2 + 0x244);
      if (CARRY4(uVar4,uVar3)) {
        if (!CARRY4(uVar5,uVar14)) {
          iVar7 = uVar5 + uVar14 + 1;
          *(int *)(iVar2 + 0x204) = iVar7;
          uVar3 = (uint)(iVar7 == 0);
          goto LAB_0cba57ca;
        }
        *(uint *)(iVar2 + 0x204) = uVar5 + uVar14;
        uVar16 = 1;
LAB_0cba4520:
        *(uint *)(iVar2 + 0x204) = uVar14 + uVar5 + uVar16;
        uVar3 = *(uint *)(iVar2 + 0x208);
        iVar7 = *(uint *)(iVar2 + 0x248) + uVar3;
        *(int *)(iVar2 + 0x208) = iVar7;
        if (CARRY4(*(uint *)(iVar2 + 0x248),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba453c;
        }
LAB_0cba5be0:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x208) = iVar7;
        uVar3 = *(uint *)(iVar2 + 0x20c);
        iVar24 = *(uint *)(iVar2 + 0x24c) + uVar3;
        *(int *)(iVar2 + 0x20c) = iVar24;
        if (!CARRY4(*(uint *)(iVar2 + 0x24c),uVar3)) {
          if (iVar7 == 0) goto LAB_0cba4556;
LAB_0cba5e0a:
          uVar3 = 0;
          goto LAB_0cba4560;
        }
        uVar3 = (uint)(iVar7 == 0);
LAB_0cba5960:
        *(uint *)(iVar2 + 0x20c) = iVar24 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x210);
        iVar7 = uVar3 + *(uint *)(iVar2 + 0x250);
        *(int *)(iVar2 + 0x210) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x250))) {
          uVar3 = 1;
          goto LAB_0cba597c;
        }
LAB_0cba5b82:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x210) = iVar7;
        uVar3 = *(uint *)(iVar2 + 0x214);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x254);
        *(int *)(iVar2 + 0x214) = iVar24;
        if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x254))) {
          if (iVar7 == 0) goto LAB_0cba5ba6;
LAB_0cba5dc6:
          uVar3 = 0;
          goto LAB_0cba5bb0;
        }
        uVar3 = (uint)(iVar7 == 0);
LAB_0cba4592:
        *(uint *)(iVar2 + 0x214) = iVar24 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x218);
        iVar7 = uVar3 + *(uint *)(iVar2 + 600);
        *(int *)(iVar2 + 0x218) = iVar7;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 600))) {
          uVar3 = 1;
          goto LAB_0cba45ae;
        }
LAB_0cba5c3e:
        iVar7 = iVar7 + 1;
        *(int *)(iVar2 + 0x218) = iVar7;
        uVar3 = *(uint *)(iVar2 + 0x21c);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x25c);
        *(int *)(iVar2 + 0x21c) = iVar24;
        if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x25c))) {
          if (iVar7 == 0) goto LAB_0cba5c26;
LAB_0cba5c04:
          *(uint *)(iVar2 + 0x220) = uVar13 + uVar15;
          if (!CARRY4(uVar13,uVar15)) goto LAB_0cba45e2;
          uVar3 = 0;
          goto LAB_0cba45dc;
        }
        uVar3 = (uint)(iVar7 == 0);
LAB_0cba45ca:
        *(uint *)(iVar2 + 0x21c) = iVar24 + uVar3;
        *(uint *)(iVar2 + 0x220) = uVar13 + uVar15;
        if (!CARRY4(uVar13,uVar15)) {
LAB_0cba5c1c:
          *(uint *)(iVar2 + 0x220) = uVar13 + uVar15 + 1;
          goto LAB_0cba45e2;
        }
        uVar3 = 1;
      }
      else {
        uVar3 = (uint)CARRY4(uVar14,uVar5);
        *(uint *)(iVar2 + 0x204) = uVar14 + uVar5;
        if (uVar3 != 0) goto LAB_0cba4520;
LAB_0cba57ca:
        uVar14 = *(uint *)(iVar2 + 0x208);
        iVar7 = uVar14 + *(uint *)(iVar2 + 0x248);
        *(int *)(iVar2 + 0x208) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 0x248))) {
          if (uVar3 != 0) goto LAB_0cba5be0;
          uVar3 = *(uint *)(iVar2 + 0x20c);
          iVar24 = *(uint *)(iVar2 + 0x24c) + uVar3;
          *(int *)(iVar2 + 0x20c) = iVar24;
          if (!CARRY4(*(uint *)(iVar2 + 0x24c),uVar3)) goto LAB_0cba5e0a;
          uVar3 = 0;
          goto LAB_0cba5960;
        }
LAB_0cba453c:
        *(uint *)(iVar2 + 0x208) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x20c);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x24c);
        *(int *)(iVar2 + 0x20c) = iVar24;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x24c))) {
          uVar3 = 1;
          goto LAB_0cba5960;
        }
LAB_0cba4556:
        *(int *)(iVar2 + 0x20c) = iVar24 + 1;
        uVar3 = (uint)(iVar24 + 1 == 0);
LAB_0cba4560:
        uVar14 = *(uint *)(iVar2 + 0x210);
        iVar7 = *(uint *)(iVar2 + 0x250) + uVar14;
        *(int *)(iVar2 + 0x210) = iVar7;
        if (!CARRY4(*(uint *)(iVar2 + 0x250),uVar14)) {
          if (uVar3 != 0) goto LAB_0cba5b82;
          uVar3 = *(uint *)(iVar2 + 0x214);
          iVar24 = *(uint *)(iVar2 + 0x254) + uVar3;
          *(int *)(iVar2 + 0x214) = iVar24;
          if (!CARRY4(*(uint *)(iVar2 + 0x254),uVar3)) goto LAB_0cba5dc6;
          uVar3 = 0;
          goto LAB_0cba4592;
        }
LAB_0cba597c:
        *(uint *)(iVar2 + 0x210) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x214);
        iVar24 = *(uint *)(iVar2 + 0x254) + uVar3;
        *(int *)(iVar2 + 0x214) = iVar24;
        if (CARRY4(*(uint *)(iVar2 + 0x254),uVar3)) {
          uVar3 = 1;
          goto LAB_0cba4592;
        }
LAB_0cba5ba6:
        *(int *)(iVar2 + 0x214) = iVar24 + 1;
        uVar3 = (uint)(iVar24 + 1 == 0);
LAB_0cba5bb0:
        uVar14 = *(uint *)(iVar2 + 0x218);
        iVar7 = uVar14 + *(uint *)(iVar2 + 600);
        *(int *)(iVar2 + 0x218) = iVar7;
        if (!CARRY4(uVar14,*(uint *)(iVar2 + 600))) {
          if (uVar3 != 0) goto LAB_0cba5c3e;
          uVar3 = *(uint *)(iVar2 + 0x21c);
          iVar24 = uVar3 + *(uint *)(iVar2 + 0x25c);
          *(int *)(iVar2 + 0x21c) = iVar24;
          if (!CARRY4(uVar3,*(uint *)(iVar2 + 0x25c))) goto LAB_0cba5c04;
          uVar3 = 0;
          goto LAB_0cba45ca;
        }
LAB_0cba45ae:
        *(uint *)(iVar2 + 0x218) = iVar7 + uVar3;
        uVar3 = *(uint *)(iVar2 + 0x21c);
        iVar24 = uVar3 + *(uint *)(iVar2 + 0x25c);
        *(int *)(iVar2 + 0x21c) = iVar24;
        if (CARRY4(uVar3,*(uint *)(iVar2 + 0x25c))) {
          uVar3 = 1;
          goto LAB_0cba45ca;
        }
LAB_0cba5c26:
        iVar24 = iVar24 + 1;
        *(int *)(iVar2 + 0x21c) = iVar24;
        *(uint *)(iVar2 + 0x220) = uVar13 + uVar15;
        if (!CARRY4(uVar13,uVar15)) {
          if (iVar24 != 0) goto LAB_0cba45e2;
          goto LAB_0cba5c1c;
        }
        uVar3 = (uint)(iVar24 == 0);
      }
LAB_0cba45dc:
      *(uint *)(iVar2 + 0x220) = uVar13 + uVar15 + uVar3;
      goto LAB_0cba45e2;
    }
    if (*(uint *)(iVar2 + 0x11c) < *(uint *)(iVar2 + 0x21c)) goto LAB_0cba45e2;
    if (*(uint *)(iVar2 + 0x21c) < *(uint *)(iVar2 + 0x11c)) goto LAB_0cba44ee;
    if (*(uint *)(iVar2 + 0x118) < *(uint *)(iVar2 + 0x218)) goto LAB_0cba45e2;
    if (*(uint *)(iVar2 + 0x218) < *(uint *)(iVar2 + 0x118)) goto LAB_0cba44ee;
    if (*(uint *)(iVar2 + 0x114) < *(uint *)(iVar2 + 0x214)) goto LAB_0cba45e2;
    if (*(uint *)(iVar2 + 0x214) < *(uint *)(iVar2 + 0x114)) goto LAB_0cba44ee;
    if (*(uint *)(iVar2 + 0x110) < *(uint *)(iVar2 + 0x210)) goto LAB_0cba45e2;
    if (*(uint *)(iVar2 + 0x210) < *(uint *)(iVar2 + 0x110)) goto LAB_0cba44ee;
    if (*(uint *)(iVar2 + 0x10c) < *(uint *)(iVar2 + 0x20c)) goto LAB_0cba45e2;
    if (*(uint *)(iVar2 + 0x20c) < *(uint *)(iVar2 + 0x10c)) goto LAB_0cba44ee;
    if (*(uint *)(iVar2 + 0x108) < *(uint *)(iVar2 + 0x208)) goto LAB_0cba45e2;
    uVar14 = *(uint *)(iVar2 + 0x204);
    if (*(uint *)(iVar2 + 0x208) < *(uint *)(iVar2 + 0x108)) {
      uVar3 = *(uint *)(iVar2 + 0x200);
      goto LAB_0cba44f2;
    }
    if (*(uint *)(iVar2 + 0x104) < uVar14) goto LAB_0cba45e2;
    uVar3 = *(uint *)(iVar2 + 0x200);
    if (uVar14 < *(uint *)(iVar2 + 0x104)) goto LAB_0cba44f2;
    uVar4 = *(uint *)(iVar2 + 0x100);
    if (uVar4 < uVar3) goto LAB_0cba45f4;
    if (uVar3 < uVar4) goto LAB_0cba44f2;
    iVar7 = 0;
    iVar24 = 0;
LAB_0cba4062:
    *(int *)(iVar2 + 0x200) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x204);
    uVar3 = *(uint *)(iVar2 + 0x104);
    bVar44 = uVar3 == uVar13;
    if (uVar13 <= uVar3) goto LAB_0cba4072;
LAB_0cba4608:
    uVar14 = *(uint *)(iVar2 + 0x108);
    *(uint *)(iVar2 + 0x204) = (uVar13 - uVar3) - iVar7;
    uVar13 = *(uint *)(iVar2 + 0x208);
    iVar7 = 0;
    bVar44 = uVar14 == uVar13;
    if (uVar14 < uVar13) goto LAB_0cba4620;
LAB_0cba4090:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar14) - iVar7;
    }
    uVar3 = *(uint *)(iVar2 + 0x10c);
    *(int *)(iVar2 + 0x208) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x20c);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar3 == uVar13;
    if (uVar13 <= uVar3) goto LAB_0cba40ae;
LAB_0cba4638:
    uVar14 = *(uint *)(iVar2 + 0x110);
    *(uint *)(iVar2 + 0x20c) = (uVar13 - uVar3) - iVar7;
    uVar13 = *(uint *)(iVar2 + 0x210);
    iVar7 = 0;
    bVar44 = uVar14 == uVar13;
    if (uVar14 < uVar13) goto LAB_0cba4650;
LAB_0cba40cc:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar14) - iVar7;
    }
    uVar3 = *(uint *)(iVar2 + 0x114);
    *(int *)(iVar2 + 0x210) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x214);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar3 == uVar13;
    if (uVar13 <= uVar3) goto LAB_0cba40ea;
LAB_0cba4668:
    uVar14 = *(uint *)(iVar2 + 0x118);
    *(uint *)(iVar2 + 0x214) = (uVar13 - uVar3) - iVar7;
    uVar13 = *(uint *)(iVar2 + 0x218);
    iVar7 = 0;
    bVar44 = uVar14 == uVar13;
    if (uVar14 < uVar13) goto LAB_0cba4680;
LAB_0cba4108:
    if (bVar44) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar13 - uVar14) - iVar7;
    }
    uVar3 = *(uint *)(iVar2 + 0x11c);
    *(int *)(iVar2 + 0x218) = iVar24;
    uVar13 = *(uint *)(iVar2 + 0x21c);
    if (!bVar44) {
      iVar7 = 1;
    }
    bVar44 = uVar3 == uVar13;
    if (uVar13 <= uVar3) goto LAB_0cba4126;
LAB_0cba4698:
    iVar24 = (uVar13 - uVar3) - iVar7;
    iVar7 = 0;
  }
  *(int *)(iVar2 + 0x21c) = iVar24;
  uVar13 = *(uint *)(iVar2 + 0x220);
  if ((uVar12 < uVar13) || (uVar13 != uVar12)) {
    iVar7 = (uVar13 - uVar12) - iVar7;
  }
  else {
    iVar7 = -iVar7;
  }
  *(int *)(iVar2 + 0x220) = iVar7;
  FUN_0cba1c30(iVar2 + 0x200,iVar2 + 0x1c0);
  iVar2 = iRam2014fb28;
  uVar12 = *(uint *)(iRam2014fb28 + 0x240);
  uVar13 = *(uint *)(iRam2014fb28 + 0x140);
  if (uVar13 < uVar12) {
    iVar7 = 0;
    uVar13 = uVar12 - uVar13;
  }
  else if (uVar13 == uVar12) {
    uVar13 = 0;
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
    uVar13 = uVar12 - uVar13;
  }
  uVar3 = *(uint *)(iRam2014fb28 + 0x244);
  uVar14 = *(uint *)(iRam2014fb28 + 0x144);
  *(uint *)(iRam2014fb28 + 0x140) = uVar13;
  if (uVar14 < uVar3) {
    uVar14 = (uVar3 - uVar14) - iVar7;
    iVar7 = 0;
  }
  else if (uVar3 == uVar14) {
    uVar14 = -iVar7;
  }
  else {
    uVar14 = (uVar3 - uVar14) - iVar7;
    iVar7 = 1;
  }
  uVar4 = *(uint *)(iVar2 + 0x248);
  uVar15 = *(uint *)(iVar2 + 0x148);
  *(uint *)(iVar2 + 0x144) = uVar14;
  if (uVar15 < uVar4) {
    uVar15 = (uVar4 - uVar15) - iVar7;
    iVar7 = 0;
  }
  else if (uVar4 == uVar15) {
    uVar15 = -iVar7;
  }
  else {
    uVar15 = (uVar4 - uVar15) - iVar7;
    iVar7 = 1;
  }
  uVar16 = *(uint *)(iVar2 + 0x24c);
  uVar5 = *(uint *)(iVar2 + 0x14c);
  *(uint *)(iVar2 + 0x148) = uVar15;
  if (uVar5 < uVar16) {
    uVar5 = (uVar16 - uVar5) - iVar7;
    iVar7 = 0;
  }
  else if (uVar5 == uVar16) {
    uVar5 = -iVar7;
  }
  else {
    uVar5 = (uVar16 - uVar5) - iVar7;
    iVar7 = 1;
  }
  uVar25 = *(uint *)(iVar2 + 0x250);
  uVar17 = *(uint *)(iVar2 + 0x150);
  *(uint *)(iVar2 + 0x14c) = uVar5;
  if (uVar17 < uVar25) {
    uVar17 = (uVar25 - uVar17) - iVar7;
    iVar7 = 0;
  }
  else if (uVar17 == uVar25) {
    uVar17 = -iVar7;
  }
  else {
    uVar17 = (uVar25 - uVar17) - iVar7;
    iVar7 = 1;
  }
  uVar18 = *(uint *)(iVar2 + 0x254);
  uVar30 = *(uint *)(iVar2 + 0x154);
  *(uint *)(iVar2 + 0x150) = uVar17;
  if (uVar30 < uVar18) {
    uVar30 = (uVar18 - uVar30) - iVar7;
    iVar7 = 0;
  }
  else if (uVar18 == uVar30) {
    uVar30 = -iVar7;
  }
  else {
    uVar30 = (uVar18 - uVar30) - iVar7;
    iVar7 = 1;
  }
  uVar19 = *(uint *)(iVar2 + 600);
  uVar26 = *(uint *)(iVar2 + 0x158);
  *(uint *)(iVar2 + 0x154) = uVar30;
  if (uVar26 < uVar19) {
    uVar26 = (uVar19 - uVar26) - iVar7;
    iVar7 = 0;
  }
  else if (uVar26 == uVar19) {
    uVar26 = -iVar7;
  }
  else {
    uVar26 = (uVar19 - uVar26) - iVar7;
    iVar7 = 1;
  }
  uVar34 = *(uint *)(iVar2 + 0x25c);
  uVar27 = *(uint *)(iVar2 + 0x15c);
  *(uint *)(iVar2 + 0x158) = uVar26;
  if (uVar27 < uVar34) {
    uVar27 = (uVar34 - uVar27) - iVar7;
    iVar7 = 0;
  }
  else if (uVar27 == uVar34) {
    uVar27 = -iVar7;
  }
  else {
    uVar27 = (uVar34 - uVar27) - iVar7;
    iVar7 = 1;
  }
  uVar20 = *(uint *)(iVar2 + 0x260);
  uVar38 = *(uint *)(iVar2 + 0x160);
  *(uint *)(iVar2 + 0x15c) = uVar27;
  if ((uVar38 < uVar20) || (uVar38 != uVar20)) {
    uVar38 = (uVar20 - uVar38) - iVar7;
  }
  else {
    uVar38 = -iVar7;
  }
  uVar21 = *(uint *)(iVar2 + 0x200);
  *(uint *)(iVar2 + 0x160) = uVar38;
  uVar32 = uVar13 + uVar21;
  *(uint *)(iVar2 + 0x140) = uVar32;
  uVar33 = (uint)CARRY4(uVar13,uVar21);
  uVar35 = *(uint *)(iVar2 + 0x204);
  if (CARRY4(uVar13,uVar21)) {
    if (!CARRY4(uVar14,uVar35)) {
      iVar24 = uVar14 + uVar35 + 1;
      iVar7 = *(uint *)(iVar2 + 0x208) + uVar15;
      *(int *)(iVar2 + 0x144) = iVar24;
      *(int *)(iVar2 + 0x148) = iVar7;
      if (!CARRY4(*(uint *)(iVar2 + 0x208),uVar15)) {
        if (iVar24 != 0) goto LAB_0cba487e;
        goto LAB_0cba48b0;
      }
      uVar13 = (uint)(iVar24 == 0);
LAB_0cba42b6:
      *(uint *)(iVar2 + 0x148) = iVar7 + uVar13;
      iVar24 = uVar5 + *(uint *)(iVar2 + 0x20c);
      *(int *)(iVar2 + 0x14c) = iVar24;
      if (CARRY4(uVar5,*(uint *)(iVar2 + 0x20c))) {
        uVar13 = 1;
        goto LAB_0cba42ce;
      }
LAB_0cba48de:
      iVar24 = iVar24 + 1;
      *(int *)(iVar2 + 0x14c) = iVar24;
      iVar7 = uVar17 + *(uint *)(iVar2 + 0x210);
      *(int *)(iVar2 + 0x150) = iVar7;
      if (CARRY4(uVar17,*(uint *)(iVar2 + 0x210))) {
        uVar13 = (uint)(iVar24 == 0);
        goto LAB_0cba42e4;
      }
      if (iVar24 == 0) goto LAB_0cba4906;
LAB_0cba48f4:
      iVar24 = uVar30 + *(uint *)(iVar2 + 0x214);
      *(int *)(iVar2 + 0x154) = iVar24;
      if (!CARRY4(uVar30,*(uint *)(iVar2 + 0x214))) goto LAB_0cba491c;
      uVar13 = 0;
      goto LAB_0cba42fa;
    }
    uVar33 = 1;
LAB_0cba429c:
    *(uint *)(iVar2 + 0x144) = uVar14 + uVar35 + uVar33;
    iVar7 = uVar15 + *(uint *)(iVar2 + 0x208);
    *(int *)(iVar2 + 0x148) = iVar7;
    if (CARRY4(uVar15,*(uint *)(iVar2 + 0x208))) {
      uVar13 = 1;
      goto LAB_0cba42b6;
    }
LAB_0cba48b0:
    iVar7 = iVar7 + 1;
    *(int *)(iVar2 + 0x148) = iVar7;
    iVar24 = uVar5 + *(uint *)(iVar2 + 0x20c);
    *(int *)(iVar2 + 0x14c) = iVar24;
    if (!CARRY4(uVar5,*(uint *)(iVar2 + 0x20c))) {
      if (iVar7 != 0) goto LAB_0cba48cc;
      goto LAB_0cba48de;
    }
    uVar13 = (uint)(iVar7 == 0);
LAB_0cba42ce:
    *(uint *)(iVar2 + 0x14c) = iVar24 + uVar13;
    iVar7 = uVar17 + *(uint *)(iVar2 + 0x210);
    *(int *)(iVar2 + 0x150) = iVar7;
    if (CARRY4(uVar17,*(uint *)(iVar2 + 0x210))) {
      uVar13 = 1;
      goto LAB_0cba42e4;
    }
LAB_0cba4906:
    iVar7 = iVar7 + 1;
    *(int *)(iVar2 + 0x150) = iVar7;
    iVar24 = *(uint *)(iVar2 + 0x214) + uVar30;
    *(int *)(iVar2 + 0x154) = iVar24;
    if (CARRY4(*(uint *)(iVar2 + 0x214),uVar30)) {
      uVar13 = (uint)(iVar7 == 0);
      goto LAB_0cba42fa;
    }
    if (iVar7 == 0) goto LAB_0cba492e;
LAB_0cba491c:
    iVar7 = uVar26 + *(uint *)(iVar2 + 0x218);
    *(int *)(iVar2 + 0x158) = iVar7;
    if (!CARRY4(uVar26,*(uint *)(iVar2 + 0x218))) goto LAB_0cba4944;
    uVar13 = 0;
LAB_0cba4310:
    *(uint *)(iVar2 + 0x158) = uVar13 + iVar7;
    iVar24 = uVar27 + *(uint *)(iVar2 + 0x21c);
    *(int *)(iVar2 + 0x15c) = iVar24;
    if (CARRY4(uVar27,*(uint *)(iVar2 + 0x21c))) {
      uVar13 = 1;
LAB_0cba4326:
      *(uint *)(iVar2 + 0x15c) = iVar24 + uVar13;
      iVar7 = uVar38 + *(uint *)(iVar2 + 0x220);
      *(int *)(iVar2 + 0x160) = iVar7;
      if (CARRY4(uVar38,*(uint *)(iVar2 + 0x220))) {
        uVar13 = 1;
        goto LAB_0cba433e;
      }
LAB_0cba569c:
      *(int *)(iVar2 + 0x160) = iVar7 + 1;
    }
    else {
LAB_0cba5678:
      iVar24 = iVar24 + 1;
      *(int *)(iVar2 + 0x15c) = iVar24;
      iVar7 = uVar38 + *(uint *)(iVar2 + 0x220);
      *(int *)(iVar2 + 0x160) = iVar7;
      if (CARRY4(uVar38,*(uint *)(iVar2 + 0x220))) {
        uVar13 = (uint)(iVar24 == 0);
        goto LAB_0cba433e;
      }
      if (iVar24 == 0) goto LAB_0cba569c;
    }
  }
  else {
    uVar13 = (uint)CARRY4(uVar14,uVar35);
    *(uint *)(iVar2 + 0x144) = uVar14 + uVar35;
    if (CARRY4(uVar14,uVar35)) goto LAB_0cba429c;
    iVar7 = uVar15 + *(uint *)(iVar2 + 0x208);
    *(int *)(iVar2 + 0x148) = iVar7;
    if (CARRY4(uVar15,*(uint *)(iVar2 + 0x208))) goto LAB_0cba42b6;
LAB_0cba487e:
    iVar24 = uVar5 + *(uint *)(iVar2 + 0x20c);
    *(int *)(iVar2 + 0x14c) = iVar24;
    if (CARRY4(uVar5,*(uint *)(iVar2 + 0x20c))) {
      uVar13 = 0;
      goto LAB_0cba42ce;
    }
LAB_0cba48cc:
    iVar7 = uVar17 + *(uint *)(iVar2 + 0x210);
    *(int *)(iVar2 + 0x150) = iVar7;
    if (!CARRY4(uVar17,*(uint *)(iVar2 + 0x210))) goto LAB_0cba48f4;
    uVar13 = 0;
LAB_0cba42e4:
    *(uint *)(iVar2 + 0x150) = iVar7 + uVar13;
    iVar24 = uVar30 + *(uint *)(iVar2 + 0x214);
    *(int *)(iVar2 + 0x154) = iVar24;
    if (CARRY4(uVar30,*(uint *)(iVar2 + 0x214))) {
      uVar13 = 1;
LAB_0cba42fa:
      *(uint *)(iVar2 + 0x154) = iVar24 + uVar13;
      iVar7 = uVar26 + *(uint *)(iVar2 + 0x218);
      *(int *)(iVar2 + 0x158) = iVar7;
      if (CARRY4(uVar26,*(uint *)(iVar2 + 0x218))) {
        uVar13 = 1;
        goto LAB_0cba4310;
      }
LAB_0cba4956:
      iVar7 = iVar7 + 1;
      *(int *)(iVar2 + 0x158) = iVar7;
      iVar24 = *(uint *)(iVar2 + 0x21c) + uVar27;
      *(int *)(iVar2 + 0x15c) = iVar24;
      if (!CARRY4(*(uint *)(iVar2 + 0x21c),uVar27)) {
        if (iVar7 != 0) goto LAB_0cba4970;
        goto LAB_0cba5678;
      }
      uVar13 = (uint)(iVar7 == 0);
      goto LAB_0cba4326;
    }
LAB_0cba492e:
    iVar24 = iVar24 + 1;
    *(int *)(iVar2 + 0x154) = iVar24;
    iVar7 = *(uint *)(iVar2 + 0x218) + uVar26;
    *(int *)(iVar2 + 0x158) = iVar7;
    if (CARRY4(*(uint *)(iVar2 + 0x218),uVar26)) {
      uVar13 = (uint)(iVar24 == 0);
      goto LAB_0cba4310;
    }
    if (iVar24 == 0) goto LAB_0cba4956;
LAB_0cba4944:
    iVar24 = uVar27 + *(uint *)(iVar2 + 0x21c);
    *(int *)(iVar2 + 0x15c) = iVar24;
    if (CARRY4(uVar27,*(uint *)(iVar2 + 0x21c))) {
      uVar13 = 0;
      goto LAB_0cba4326;
    }
LAB_0cba4970:
    iVar7 = uVar38 + *(uint *)(iVar2 + 0x220);
    *(int *)(iVar2 + 0x160) = iVar7;
    if (!CARRY4(uVar38,*(uint *)(iVar2 + 0x220))) goto LAB_0cba4344;
    uVar13 = 0;
LAB_0cba433e:
    *(uint *)(iVar2 + 0x160) = uVar13 + iVar7;
  }
LAB_0cba4344:
  uVar13 = *(uint *)(iVar2 + 0x160);
  if (uVar20 < uVar13) {
    uVar14 = *(uint *)(iVar2 + 0x15c);
    uVar26 = *(uint *)(iVar2 + 0x144);
    uVar30 = *(uint *)(iVar2 + 0x148);
    uVar27 = *(uint *)(iVar2 + 0x14c);
    uVar17 = *(uint *)(iVar2 + 0x150);
    uVar5 = *(uint *)(iVar2 + 0x154);
    uVar15 = *(uint *)(iVar2 + 0x158);
LAB_0cba547e:
    if (uVar12 < uVar32) goto LAB_0cba5488;
    if (uVar12 == uVar32) {
LAB_0cba43c6:
      iVar7 = 0;
      iVar24 = 0;
    }
    else {
      iVar7 = uVar32 - uVar12;
      iVar24 = 1;
    }
    *(int *)(iVar2 + 0x140) = iVar7;
    if (uVar3 < uVar26) goto LAB_0cba549c;
LAB_0cba43d6:
    if (uVar3 != uVar26) {
      iVar7 = (uVar26 - uVar3) - iVar24;
    }
    else {
      iVar7 = -iVar24;
    }
    *(int *)(iVar2 + 0x144) = iVar7;
    if (uVar3 != uVar26) {
      iVar24 = 1;
    }
    if (uVar30 <= uVar4) goto LAB_0cba43f2;
LAB_0cba54b2:
    *(uint *)(iVar2 + 0x148) = (uVar30 - uVar4) - iVar24;
    iVar24 = 0;
    if (uVar16 < uVar27) goto LAB_0cba54c8;
LAB_0cba440e:
    if (uVar27 != uVar16) {
      iVar7 = (uVar27 - uVar16) - iVar24;
    }
    else {
      iVar7 = -iVar24;
    }
    *(int *)(iVar2 + 0x14c) = iVar7;
    if (uVar27 != uVar16) {
      iVar24 = 1;
    }
    if (uVar17 <= uVar25) goto LAB_0cba442a;
LAB_0cba54de:
    iVar7 = (uVar17 - uVar25) - iVar24;
    iVar24 = 0;
    *(int *)(iVar2 + 0x150) = iVar7;
    iVar7 = 0;
    if (uVar18 < uVar5) goto LAB_0cba54f2;
LAB_0cba4448:
    if (uVar18 == uVar5) {
      iVar24 = -iVar7;
    }
    else {
      iVar24 = (uVar5 - uVar18) - iVar7;
      iVar7 = 1;
    }
    *(int *)(iVar2 + 0x154) = iVar24;
    iVar29 = iVar7;
    if (uVar15 <= uVar19) goto LAB_0cba4460;
LAB_0cba5506:
    iVar24 = 0;
    iVar29 = 0;
    *(uint *)(iVar2 + 0x158) = (uVar15 - uVar19) - iVar7;
    if (uVar34 < uVar14) goto LAB_0cba5518;
LAB_0cba4474:
    if (uVar14 == uVar34) {
      iVar29 = -iVar24;
    }
    else {
      iVar29 = (uVar14 - uVar34) - iVar24;
      iVar24 = 1;
    }
  }
  else {
    if (uVar13 < uVar20) goto LAB_0cba4498;
    uVar14 = *(uint *)(iVar2 + 0x15c);
    if (uVar34 < uVar14) {
      uVar26 = *(uint *)(iVar2 + 0x144);
      uVar30 = *(uint *)(iVar2 + 0x148);
      uVar27 = *(uint *)(iVar2 + 0x14c);
      uVar17 = *(uint *)(iVar2 + 0x150);
      uVar5 = *(uint *)(iVar2 + 0x154);
      uVar15 = *(uint *)(iVar2 + 0x158);
      goto LAB_0cba547e;
    }
    if (uVar14 < uVar34) goto LAB_0cba4498;
    uVar15 = *(uint *)(iVar2 + 0x158);
    if (uVar19 < uVar15) {
      uVar5 = *(uint *)(iVar2 + 0x154);
      uVar26 = *(uint *)(iVar2 + 0x144);
      uVar30 = *(uint *)(iVar2 + 0x148);
      uVar27 = *(uint *)(iVar2 + 0x14c);
      uVar17 = *(uint *)(iVar2 + 0x150);
      goto LAB_0cba547e;
    }
    if (uVar15 < uVar19) goto LAB_0cba4498;
    uVar5 = *(uint *)(iVar2 + 0x154);
    if (uVar18 < uVar5) {
      uVar26 = *(uint *)(iVar2 + 0x144);
      uVar30 = *(uint *)(iVar2 + 0x148);
      uVar27 = *(uint *)(iVar2 + 0x14c);
      uVar17 = *(uint *)(iVar2 + 0x150);
      goto LAB_0cba547e;
    }
    if (uVar5 < uVar18) goto LAB_0cba4498;
    uVar17 = *(uint *)(iVar2 + 0x150);
    if (uVar25 < uVar17) {
      uVar27 = *(uint *)(iVar2 + 0x14c);
      uVar26 = *(uint *)(iVar2 + 0x144);
      uVar30 = *(uint *)(iVar2 + 0x148);
      goto LAB_0cba547e;
    }
    if (uVar17 < uVar25) goto LAB_0cba4498;
    uVar27 = *(uint *)(iVar2 + 0x14c);
    if (uVar16 < uVar27) {
      uVar26 = *(uint *)(iVar2 + 0x144);
      uVar30 = *(uint *)(iVar2 + 0x148);
      goto LAB_0cba547e;
    }
    if (uVar27 < uVar16) goto LAB_0cba4498;
    uVar30 = *(uint *)(iVar2 + 0x148);
    if (uVar4 < uVar30) {
      uVar26 = *(uint *)(iVar2 + 0x144);
      goto LAB_0cba547e;
    }
    if (uVar30 < uVar4) goto LAB_0cba4498;
    uVar26 = *(uint *)(iVar2 + 0x144);
    if (uVar3 < uVar26) goto LAB_0cba547e;
    if (uVar26 < uVar3) goto LAB_0cba4498;
    if (uVar32 <= uVar12) {
      if (uVar32 < uVar12) goto LAB_0cba4498;
      goto LAB_0cba43c6;
    }
LAB_0cba5488:
    *(uint *)(iVar2 + 0x140) = uVar32 - uVar12;
    iVar24 = 0;
    if (uVar26 <= uVar3) goto LAB_0cba43d6;
LAB_0cba549c:
    *(uint *)(iVar2 + 0x144) = (uVar26 - uVar3) - iVar24;
    iVar24 = 0;
    if (uVar4 < uVar30) goto LAB_0cba54b2;
LAB_0cba43f2:
    if (uVar4 != uVar30) {
      iVar7 = (uVar30 - uVar4) - iVar24;
    }
    else {
      iVar7 = -iVar24;
    }
    *(int *)(iVar2 + 0x148) = iVar7;
    if (uVar4 != uVar30) {
      iVar24 = 1;
    }
    if (uVar27 <= uVar16) goto LAB_0cba440e;
LAB_0cba54c8:
    *(uint *)(iVar2 + 0x14c) = (uVar27 - uVar16) - iVar24;
    iVar24 = 0;
    if (uVar25 < uVar17) goto LAB_0cba54de;
LAB_0cba442a:
    if (uVar17 == uVar25) {
      iVar7 = -iVar24;
    }
    else {
      iVar7 = (uVar17 - uVar25) - iVar24;
      iVar24 = 1;
    }
    *(int *)(iVar2 + 0x150) = iVar7;
    iVar7 = iVar24;
    if (uVar5 <= uVar18) goto LAB_0cba4448;
LAB_0cba54f2:
    iVar29 = 0;
    iVar7 = 0;
    *(uint *)(iVar2 + 0x154) = (uVar5 - uVar18) - iVar24;
    if (uVar19 < uVar15) goto LAB_0cba5506;
LAB_0cba4460:
    if (uVar15 == uVar19) {
      iVar7 = -iVar29;
    }
    else {
      iVar7 = (uVar15 - uVar19) - iVar29;
      iVar29 = 1;
    }
    *(int *)(iVar2 + 0x158) = iVar7;
    iVar24 = iVar29;
    if (uVar14 <= uVar34) goto LAB_0cba4474;
LAB_0cba5518:
    iVar29 = (uVar14 - uVar34) - iVar29;
    iVar24 = 0;
  }
  *(int *)(iVar2 + 0x15c) = iVar29;
  if ((uVar20 < uVar13) || (uVar13 != uVar20)) {
    iVar24 = (uVar13 - uVar20) - iVar24;
  }
  else {
    iVar24 = -iVar24;
  }
  *(int *)(iVar2 + 0x160) = iVar24;
LAB_0cba4498:
  piVar11 = (int *)(iVar2 + 0x100);
  piVar9 = param_1;
  do {
    iVar42 = *piVar11;
    iVar29 = piVar11[1];
    iVar24 = piVar11[2];
    iVar7 = piVar11[3];
    piVar11 = piVar11 + 4;
    *piVar9 = iVar42;
    piVar9[1] = iVar29;
    piVar9[2] = iVar24;
    piVar9[3] = iVar7;
    piVar9 = piVar9 + 4;
  } while (piVar11 != (int *)(iVar2 + 0x140));
  param_1 = param_1 + 0x10;
  piVar11 = (int *)(iRam2014fb28 + 0x140);
  piVar9 = (int *)(iRam2014fb28 + 0x180);
  do {
    iVar29 = *piVar11;
    iVar24 = piVar11[1];
    iVar7 = piVar11[2];
    iVar2 = piVar11[3];
    piVar11 = piVar11 + 4;
    *param_1 = iVar29;
    param_1[1] = iVar24;
    param_1[2] = iVar7;
    param_1[3] = iVar2;
    param_1 = param_1 + 4;
  } while (piVar11 != piVar9);
  return;
}


