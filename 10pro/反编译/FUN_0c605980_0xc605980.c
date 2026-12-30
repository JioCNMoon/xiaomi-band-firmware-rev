// FUN_0c605980 @ 0xc605980  (thumb)

void FUN_0c605980(uint *param_1,uint *param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  byte *pbVar21;
  int iVar22;
  int iStack_c4;
  ushort uStack_c0;
  uint auStack_a8 [8];
  uint auStack_88 [8];
  undefined4 auStack_68 [17];
  
  bVar1 = *param_4;
  uVar17 = (uint)(char)bVar1;
  if ((int)uVar17 < 1) {
    return;
  }
  uVar12 = (uint)bVar1;
  uVar18 = uVar12 - 1 & 0xff;
  if (uVar18 < 3) {
    uVar9 = 0;
    uVar13 = uVar9;
  }
  else {
    uVar9 = 0;
    uVar13 = 0;
    puVar16 = param_3;
    do {
      puVar11 = puVar16 + 2;
      uVar9 = uVar9 | *puVar16;
      uVar13 = uVar13 | puVar16[1];
      puVar16 = puVar11;
    } while (puVar11 != param_3 + (uint)(bVar1 >> 1) * 2);
    uVar13 = uVar13 | uVar9;
    if (-1 < (int)(uVar17 << 0x1f)) goto LAB_0c605a0e;
    uVar9 = uVar17 & 0xfffffffe;
  }
  uVar13 = uVar13 | param_3[uVar9];
  bVar3 = (char)uVar9 + 1;
  if ((int)(char)bVar3 < (int)uVar17) {
    bVar4 = (char)uVar9 + 2;
    uVar13 = uVar13 | param_3[bVar3];
    if ((int)(char)bVar4 < (int)uVar17) {
      uVar13 = uVar13 | param_3[bVar4];
    }
  }
LAB_0c605a0e:
  if (uVar13 == 0) {
    return;
  }
  iVar14 = uVar17 - 1;
  uVar19 = 0;
  iVar15 = iVar14 * 4;
  iVar10 = 0;
  iVar20 = 0;
LAB_0c605a28:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605a36:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_2 + iVar22) *
          (ulonglong)*(uint *)((int)param_2 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605a5a;
  goto LAB_0c605a5e;
code_r0x0c605a5a:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar20 < iVar22) {
LAB_0c605a5e:
    *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
    iVar8 = 0;
    iVar20 = iVar20 + 4;
    if (iVar20 != iVar15 && iVar20 + iVar14 * -4 < 0 == SBORROW4(iVar20,iVar15)) {
      if (iVar20 != iVar14 * 8 && iVar20 + iVar14 * -8 < 0 == SBORROW4(iVar20,iVar14 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
        (**(code **)(param_4 + 0xb0))(auStack_a8,auStack_68);
        uVar19 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar20 = 0;
        iVar15 = iVar14 * 4;
        goto LAB_0c605a9a;
      }
      iVar22 = iVar20 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar19);
      goto LAB_0c605a36;
    }
    goto LAB_0c605a28;
  }
  goto LAB_0c605a36;
LAB_0c605a9a:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605aa8:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar22) *
          (ulonglong)*(uint *)((int)auStack_a8 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605acc;
  goto LAB_0c605ad0;
code_r0x0c605acc:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar20 < iVar22) {
LAB_0c605ad0:
    *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
    iVar8 = 0;
    iVar20 = iVar20 + 4;
    if (iVar20 != iVar15 && iVar20 + iVar14 * -4 < 0 == SBORROW4(iVar20,iVar15)) {
      if (iVar20 != iVar14 * 8 && iVar20 + iVar14 * -8 < 0 == SBORROW4(iVar20,iVar14 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
        (**(code **)(param_4 + 0xb0))(auStack_88,auStack_68);
        uVar19 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar20 = 0;
        iVar15 = iVar14 * 4;
        goto LAB_0c605b06;
      }
      iVar22 = iVar20 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar19);
      goto LAB_0c605aa8;
    }
    goto LAB_0c605a9a;
  }
  goto LAB_0c605aa8;
LAB_0c605b06:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605b14:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_a8 + iVar22) *
          (ulonglong)*(uint *)((int)auStack_a8 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605b38;
  goto LAB_0c605b3c;
code_r0x0c605b38:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar20 < iVar22) {
LAB_0c605b3c:
    *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
    iVar8 = 0;
    iVar20 = iVar20 + 4;
    if (iVar20 != iVar15 && iVar20 + iVar14 * -4 < 0 == SBORROW4(iVar20,iVar15)) {
      if (iVar20 != iVar14 * 8 && iVar20 + iVar14 * -8 < 0 == SBORROW4(iVar20,iVar14 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
        (**(code **)(param_4 + 0xb0))(auStack_a8,auStack_68);
        uVar19 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar20 = 0;
        iVar15 = iVar14 * 4;
        goto LAB_0c605b72;
      }
      iVar22 = iVar20 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar19);
      goto LAB_0c605b14;
    }
    goto LAB_0c605b06;
  }
  goto LAB_0c605b14;
LAB_0c605b72:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605b80:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_2 + iVar22) *
          (ulonglong)*(uint *)((int)param_3 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605ba4;
  goto LAB_0c605ba8;
code_r0x0c605ba4:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar20 < iVar22) {
LAB_0c605ba8:
    *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
    iVar8 = 0;
    iVar20 = iVar20 + 4;
    if (iVar20 != iVar15 && iVar20 + iVar14 * -4 < 0 == SBORROW4(iVar20,iVar15)) {
      if (iVar20 != iVar14 * 8 && iVar20 + iVar14 * -8 < 0 == SBORROW4(iVar20,iVar14 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
        uVar19 = 0;
        (**(code **)(param_4 + 0xb0))(param_2,auStack_68);
        iVar14 = 0;
        iVar15 = (char)*param_4 + -1;
        iVar10 = 0;
        iVar20 = iVar15 * 4;
        goto LAB_0c605bde;
      }
      iVar22 = iVar20 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar19);
      goto LAB_0c605b80;
    }
    goto LAB_0c605b72;
  }
  goto LAB_0c605b80;
LAB_0c605bde:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar14,uVar19);
LAB_0c605bec:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_3 + iVar22) *
          (ulonglong)*(uint *)((int)param_3 + (iVar10 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar14 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar20 || iVar22 + iVar15 * -4 < 0 != SBORROW4(iVar22,iVar20))
  goto code_r0x0c605c0e;
  goto LAB_0c605c12;
code_r0x0c605c0e:
  iVar8 = iVar14;
  lVar7 = lVar6;
  if (iVar10 < iVar22) {
LAB_0c605c12:
    *(int *)((int)auStack_68 + iVar10) = (int)lVar6;
    iVar8 = 0;
    iVar10 = iVar10 + 4;
    if (iVar10 != iVar20 && iVar10 + iVar15 * -4 < 0 == SBORROW4(iVar10,iVar20)) {
      if (iVar10 != iVar15 * 8 && iVar10 + iVar15 * -8 < 0 == SBORROW4(iVar10,iVar15 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar10) = uVar19;
        (**(code **)(param_4 + 0xb0))(param_3,auStack_68);
        pbVar21 = param_4 + 4;
        iVar10 = FUN_0c603ba0(param_1,param_1,param_3,uVar17);
        uStack_c0 = (ushort)bVar1;
        if (iVar10 != 0) goto LAB_0c605dfc;
        puVar16 = (uint *)(param_4 + (uVar18 + 2) * 4);
        puVar11 = param_1 + uVar12;
        uVar13 = uVar18;
        goto LAB_0c605c7a;
      }
      iVar22 = iVar10 + iVar15 * -4;
      lVar7 = CONCAT44(iVar14,uVar19);
      goto LAB_0c605bec;
    }
    goto LAB_0c605bde;
  }
  goto LAB_0c605bec;
  while ((*puVar11 <= *puVar16 && (-1 < (int)(uVar13 * 0x1000000)))) {
LAB_0c605c7a:
    puVar16 = puVar16 + -1;
    puVar11 = puVar11 + -1;
    uVar13 = uVar13 - 1;
    if (*puVar11 < *puVar16) {
      iVar10 = FUN_0c603ba0(param_3,param_3,param_3,uVar17);
      goto joined_r0x0c605c9e;
    }
  }
LAB_0c605dfc:
  FUN_0c603c10(param_1,param_1,pbVar21,uVar17);
  iVar10 = FUN_0c603ba0(param_3,param_3,param_3,uVar17);
joined_r0x0c605c9e:
  if (iVar10 == 0) {
    iStack_c4 = (int)(short)uStack_c0;
    puVar16 = (uint *)(param_4 + (uVar18 + 2) * 4);
    puVar11 = param_3 + iStack_c4;
    uVar13 = uVar18;
    do {
      puVar16 = puVar16 + -1;
      puVar11 = puVar11 + -1;
      uVar13 = uVar13 - 1;
      if (*puVar11 < *puVar16) goto LAB_0c605cae;
    } while ((*puVar11 <= *puVar16) && (-1 < (int)(uVar13 * 0x1000000)));
  }
  FUN_0c603c10(param_3,param_3,pbVar21,uVar17);
LAB_0c605cae:
  iStack_c4 = (int)(short)uStack_c0;
  iVar10 = FUN_0c603c10(param_3,param_1,param_3,uVar17);
  if (iVar10 != 0) {
    FUN_0c603ba0(param_3,param_3,pbVar21,uVar17);
  }
  uVar19 = 0;
  iVar10 = 0;
  iVar14 = (char)*param_4 + -1;
  iVar20 = 0;
  iVar15 = iVar14 * 4;
LAB_0c605cd2:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605ce0:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar22) *
          (ulonglong)*(uint *)((int)param_3 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605d04;
  goto LAB_0c605d08;
code_r0x0c605d04:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar20 < iVar22) {
LAB_0c605d08:
    *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
    iVar8 = 0;
    iVar20 = iVar20 + 4;
    if (iVar20 != iVar15 && iVar20 + iVar14 * -4 < 0 == SBORROW4(iVar20,iVar15)) {
      if (iVar20 != iVar14 * 8 && iVar20 + iVar14 * -8 < 0 == SBORROW4(iVar20,iVar14 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
        (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
        iVar10 = FUN_0c603ba0(param_3,param_1,param_1,uVar17);
        if (iVar10 != 0) goto LAB_0c605e5e;
        puVar16 = (uint *)(param_4 + (uVar18 + 2) * 4);
        puVar11 = param_3 + iStack_c4;
        uVar13 = uVar18;
        goto LAB_0c605d60;
      }
      iVar22 = iVar20 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar19);
      goto LAB_0c605ce0;
    }
    goto LAB_0c605cd2;
  }
  goto LAB_0c605ce0;
  while ((*puVar11 <= *puVar16 && (-1 < (int)(uVar13 * 0x1000000)))) {
LAB_0c605d60:
    puVar16 = puVar16 + -1;
    puVar11 = puVar11 + -1;
    uVar13 = uVar13 - 1;
    if (*puVar11 < *puVar16) goto LAB_0c605e6a;
  }
LAB_0c605e5e:
  FUN_0c603c10(param_3,param_3,pbVar21,uVar17);
LAB_0c605e6a:
  iVar10 = FUN_0c603ba0(param_1,param_1,param_3,uVar17);
  if (iVar10 == 0) {
    puVar16 = (uint *)(param_4 + (uVar18 + 2) * 4);
    puVar11 = param_1 + iStack_c4;
    uVar13 = uVar18;
    do {
      puVar16 = puVar16 + -1;
      puVar11 = puVar11 + -1;
      uVar13 = uVar13 - 1;
      if (*puVar11 < *puVar16) goto LAB_0c605ec6;
    } while ((*puVar11 <= *puVar16) && (-1 < (int)(uVar13 * 0x1000000)));
  }
  FUN_0c603c10(param_1,param_1,pbVar21,uVar17);
LAB_0c605ec6:
  puVar16 = param_1 + uVar17;
  if ((*param_1 & 1) == 0) {
    if (param_1 < puVar16) {
      uVar13 = 0;
      do {
        puVar16 = puVar16 + -1;
        uVar9 = *puVar16;
        *puVar16 = uVar13 | uVar9 >> 1;
        uVar13 = uVar9 << 0x1f;
      } while (param_1 < puVar16);
    }
  }
  else {
    iVar10 = FUN_0c603ba0(param_1,param_1,pbVar21,uVar17);
    if (param_1 < puVar16) {
      uVar13 = 0;
      do {
        puVar16 = puVar16 + -1;
        uVar9 = *puVar16;
        *puVar16 = uVar13 | uVar9 >> 1;
        uVar13 = uVar9 << 0x1f;
      } while (param_1 < puVar16);
    }
    param_1[uVar17 - 1] = param_1[uVar17 - 1] | iVar10 << 0x1f;
  }
  uVar19 = 0;
  iVar10 = 0;
  iVar14 = (char)*param_4 + -1;
  iVar20 = 0;
  iVar15 = iVar14 * 4;
FUN_0c605f18:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605f26:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar22) *
          (ulonglong)*(uint *)((int)param_1 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605f4a;
  goto LAB_0c605f4e;
code_r0x0c605f4a:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar20 < iVar22) {
LAB_0c605f4e:
    *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
    iVar8 = 0;
    iVar20 = iVar20 + 4;
    if (iVar20 != iVar15 && iVar20 + iVar14 * -4 < 0 == SBORROW4(iVar20,iVar15)) {
      if (iVar20 != iVar14 * 8 && iVar20 + iVar14 * -8 < 0 == SBORROW4(iVar20,iVar14 * 8)) {
        *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
        (**(code **)(param_4 + 0xb0))(param_3,auStack_68);
        iVar10 = FUN_0c603c10(param_3,param_3,auStack_88,uVar17);
        if (iVar10 != 0) {
          FUN_0c603ba0(param_3,param_3,pbVar21,uVar17);
        }
        iVar10 = FUN_0c603c10(param_3,param_3,auStack_88,uVar17);
        if (iVar10 != 0) {
          FUN_0c603ba0(param_3,param_3,pbVar21,uVar17);
        }
        iVar10 = FUN_0c603c10(auStack_88,auStack_88,param_3,uVar17);
        if (iVar10 != 0) {
          FUN_0c603ba0(auStack_88,auStack_88,pbVar21,uVar17);
        }
        uVar19 = 0;
        iVar10 = 0;
        iVar14 = (char)*param_4 + -1;
        iVar20 = 0;
        iVar15 = iVar14 * 4;
        goto LAB_0c605fc4;
      }
      iVar22 = iVar20 + iVar14 * -4;
      lVar7 = CONCAT44(iVar10,uVar19);
      goto LAB_0c605f26;
    }
    goto FUN_0c605f18;
  }
  goto LAB_0c605f26;
LAB_0c605fc4:
  iVar22 = 0;
  iVar8 = 0;
  lVar7 = CONCAT44(iVar10,uVar19);
LAB_0c605fd2:
  uVar13 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)param_1 + iVar22) *
          (ulonglong)*(uint *)((int)auStack_88 + (iVar20 - iVar22));
  uVar9 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar19 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar10 = iVar8 + (uint)(CARRY4(uVar13,uVar9) ||
                         CARRY4(uVar13 + uVar9,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar22 = iVar22 + 4;
  if (iVar22 == iVar15 || iVar22 + iVar14 * -4 < 0 != SBORROW4(iVar22,iVar15))
  goto code_r0x0c605ff6;
  goto LAB_0c605ffa;
code_r0x0c605ff6:
  iVar8 = iVar10;
  lVar7 = lVar6;
  if (iVar22 <= iVar20) goto LAB_0c605fd2;
LAB_0c605ffa:
  *(int *)((int)auStack_68 + iVar20) = (int)lVar6;
  iVar8 = 0;
  iVar20 = iVar20 + 4;
  if (iVar20 == iVar15 || iVar20 + iVar14 * -4 < 0 != SBORROW4(iVar20,iVar15)) goto LAB_0c605fc4;
  if (iVar20 == iVar14 * 8 || iVar20 + iVar14 * -8 < 0 != SBORROW4(iVar20,iVar14 * 8)) {
    iVar22 = iVar20 + iVar14 * -4;
    lVar7 = CONCAT44(iVar10,uVar19);
    goto LAB_0c605fd2;
  }
  *(undefined4 *)((int)auStack_68 + iVar20) = uVar19;
  (**(code **)(param_4 + 0xb0))(param_1,auStack_68);
  iVar10 = FUN_0c603c10(auStack_a8,param_1,auStack_a8,uVar17);
  if (iVar10 != 0) {
    FUN_0c603ba0(auStack_a8,auStack_a8,pbVar21,uVar17);
  }
  if ((uVar18 < 7) || (param_1 == param_3 + 1)) {
    param_1 = param_1 + -1;
    puVar16 = param_3;
    do {
      puVar11 = puVar16 + 1;
      param_1 = param_1 + 1;
      *param_1 = *puVar16;
      puVar16 = puVar11;
    } while (param_3 + uVar17 != puVar11);
    if (6 < uVar18) goto LAB_0c605db8;
  }
  else {
    puVar16 = param_3;
    puVar11 = param_1;
    do {
      uVar18 = puVar16[1];
      *puVar11 = *puVar16;
      puVar11[1] = uVar18;
      puVar11 = puVar11 + 2;
      puVar16 = puVar16 + 2;
    } while (param_1 + (uint)(bVar1 >> 1) * 2 != puVar11);
    if (uVar12 != (uVar17 & 0xfe)) {
      sVar5 = (short)(uVar17 & 0xfe);
      param_1[sVar5] = param_3[sVar5];
    }
LAB_0c605db8:
    if (param_3 != param_2 + 1) {
      puVar16 = param_2;
      puVar11 = param_3;
      do {
        uVar18 = puVar16[1];
        *puVar11 = *puVar16;
        puVar11[1] = uVar18;
        puVar11 = puVar11 + 2;
        puVar16 = puVar16 + 2;
      } while (param_3 + (uint)(bVar1 >> 1) * 2 != puVar11);
      if (uVar12 != (uVar17 & 0xfe)) {
        sVar5 = (short)(uVar17 & 0xfe);
        param_3[sVar5] = param_2[sVar5];
      }
      goto LAB_0c605dde;
    }
  }
  param_3 = param_3 + -1;
  puVar16 = param_2;
  do {
    puVar11 = puVar16 + 1;
    param_3 = param_3 + 1;
    *param_3 = *puVar16;
    puVar16 = puVar11;
  } while (param_2 + uVar17 != puVar11);
LAB_0c605dde:
  func_0x0c4c8db0(param_2,auStack_a8,iStack_c4 << 2);
  return;
}


