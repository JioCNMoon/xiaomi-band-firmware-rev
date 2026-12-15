// FUN_0c92790c @ 0xc92790c  (thumb)

void FUN_0c92790c(int param_1,int param_2,uint *param_3,short param_4,byte *param_5)

{
  byte bVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  int iVar17;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  bool bVar25;
  int iStack_130;
  undefined4 *puStack_118;
  uint *puStack_10c;
  uint auStack_108 [8];
  uint auStack_e8 [8];
  undefined1 auStack_c8 [32];
  uint auStack_a8 [8];
  undefined1 auStack_88 [32];
  undefined4 auStack_68 [17];
  
  bVar1 = *param_5;
  uVar12 = (uint)(char)bVar1;
  iVar16 = uVar12 * 4;
  if ((int)uVar12 < 1) {
    auStack_68[0] = 1;
  }
  else {
    iVar13 = (uint)bVar1 << 2;
    func_0x0c595e30(auStack_c8,param_2,iVar13);
    func_0x0c595e30(auStack_88,param_2 + iVar16,iVar13);
    func_0x0c596e18(auStack_68,0,iVar13);
    auStack_68[0] = 1;
    func_0x0c595c58(auStack_e8,auStack_c8,iVar13);
    func_0x0c595c58(auStack_a8,auStack_88,iVar13);
  }
  puStack_10c = auStack_a8;
  puStack_118 = auStack_68;
  iStack_130 = param_2 + iVar16;
  FUN_0c926de4(auStack_c8,auStack_88,puStack_118,param_5);
  (**(code **)(param_5 + 0xa4))(auStack_c8,auStack_88,puStack_118,param_5);
  uVar14 = (uint)(short)(param_4 + -2);
  FUN_0c926de4(auStack_e8,puStack_10c,puStack_118,param_5);
  if (0 < (int)uVar14) {
    do {
      bVar25 = (1 << (uVar14 & 0x1f) & param_3[(int)uVar14 >> 5]) != 0;
      uVar20 = (uint)bVar25;
      uVar19 = (uint)!bVar25;
      puVar21 = auStack_e8 + uVar20 * 8;
      puVar18 = auStack_e8 + uVar19 * 8;
      FUN_0c927360(puVar21,puStack_10c + uVar20 * 8,puVar18,puStack_10c + uVar19 * 8,param_5);
      sVar5 = (short)uVar14 + -1;
      FUN_0c926fbc(puVar18,puStack_10c + uVar19 * 8,puVar21,puStack_10c + uVar20 * 8,param_5);
      uVar14 = (uint)sVar5;
    } while (sVar5 != 0);
  }
  uVar14 = *param_3 & 1;
  puVar21 = puStack_10c + uVar14 * 8;
  puVar18 = auStack_e8 + uVar14 * 8;
  puVar15 = auStack_e8 + (uVar14 ^ 1) * 8;
  FUN_0c927360(puVar18,puVar21,puVar15,puStack_10c + (uVar14 ^ 1) * 8,param_5);
  iVar13 = FUN_0c925fe0(auStack_108,auStack_c8,auStack_e8,uVar12);
  if (iVar13 != 0) {
    FUN_0c925f70(auStack_108,auStack_108,param_5 + 4,uVar12);
  }
  uVar9 = 0;
  iVar17 = 0;
  iVar13 = (char)*param_5 + -1;
  iVar23 = 0;
  iVar8 = iVar13 * 4;
LAB_0c927a82:
  iVar24 = 0;
  iVar22 = 0;
  lVar7 = CONCAT44(iVar17,uVar9);
LAB_0c927a90:
  uVar20 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_108 + iVar24) *
          (ulonglong)*(uint *)((int)puVar21 + (iVar23 - iVar24));
  uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar9 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar17 = iVar22 + (uint)(CARRY4(uVar20,uVar19) ||
                          CARRY4(uVar20 + uVar19,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar24 = iVar24 + 4;
  if (iVar24 == iVar8 || iVar24 + iVar13 * -4 < 0 != SBORROW4(iVar24,iVar8)) goto code_r0x0c927ab4;
  goto LAB_0c927ab8;
code_r0x0c927ab4:
  iVar22 = iVar17;
  lVar7 = lVar6;
  if (iVar23 < iVar24) {
LAB_0c927ab8:
    *(int *)((int)puStack_118 + iVar23) = (int)lVar6;
    iVar22 = 0;
    iVar23 = iVar23 + 4;
    if (iVar23 != iVar8 && iVar23 + iVar13 * -4 < 0 == SBORROW4(iVar23,iVar8)) {
      if (iVar23 != iVar13 * 8 && iVar23 + iVar13 * -8 < 0 == SBORROW4(iVar23,iVar13 * 8)) {
        *(undefined4 *)((int)puStack_118 + iVar23) = uVar9;
        (**(code **)(param_5 + 0xb0))(auStack_108);
        uVar9 = 0;
        iVar23 = 0;
        iVar13 = (char)*param_5 + -1;
        iVar17 = 0;
        iVar8 = iVar13 * 4;
        goto LAB_0c927af4;
      }
      iVar24 = iVar23 + iVar13 * -4;
      lVar7 = CONCAT44(iVar17,uVar9);
      goto LAB_0c927a90;
    }
    goto LAB_0c927a82;
  }
  goto LAB_0c927a90;
LAB_0c927af4:
  iVar24 = 0;
  iVar22 = 0;
  lVar7 = CONCAT44(iVar23,uVar9);
LAB_0c927b02:
  uVar19 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_108 + iVar24) *
          (ulonglong)*(uint *)(param_2 + (iVar17 - iVar24));
  uVar20 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar9 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar23 = iVar22 + (uint)(CARRY4(uVar19,uVar20) ||
                          CARRY4(uVar19 + uVar20,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar24 = iVar24 + 4;
  if (iVar24 == iVar8 || iVar24 + iVar13 * -4 < 0 != SBORROW4(iVar24,iVar8)) goto code_r0x0c927b26;
  goto LAB_0c927b2a;
code_r0x0c927b26:
  iVar22 = iVar23;
  lVar7 = lVar6;
  if (iVar24 <= iVar17) goto LAB_0c927b02;
LAB_0c927b2a:
  *(int *)((int)puStack_118 + iVar17) = (int)lVar6;
  iVar22 = 0;
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar8 || iVar17 + iVar13 * -4 < 0 != SBORROW4(iVar17,iVar8)) goto LAB_0c927af4;
  if (iVar17 == iVar13 * 8 || iVar17 + iVar13 * -8 < 0 != SBORROW4(iVar17,iVar13 * 8)) {
    iVar24 = iVar17 + iVar13 * -4;
    lVar7 = CONCAT44(iVar23,uVar9);
    goto LAB_0c927b02;
  }
  *(undefined4 *)((int)puStack_118 + iVar17) = uVar9;
  (**(code **)(param_5 + 0xb0))(auStack_108);
  if ((int)uVar12 < 1) goto LAB_0c927be4;
  if (bVar1 - 1 < 3) {
    uVar19 = 0;
    uVar20 = uVar19;
    goto LAB_0c927b90;
  }
  uVar20 = 0;
  uVar19 = 0;
  puVar10 = auStack_108;
  do {
    puVar11 = puVar10 + 2;
    uVar20 = uVar20 | *puVar10;
    uVar19 = uVar19 | puVar10[1];
    puVar10 = puVar11;
  } while (puVar11 != auStack_108 + (uint)(bVar1 >> 1) * 2);
  uVar19 = uVar19 | uVar20;
  if ((int)(uVar12 << 0x1f) < 0) {
    uVar20 = uVar12 & 0xfffffffe;
LAB_0c927b90:
    uVar19 = uVar19 | auStack_108[uVar20];
    bVar3 = (char)uVar20 + 1;
    if ((int)(char)bVar3 < (int)uVar12) {
      bVar4 = (char)uVar20 + 2;
      uVar19 = uVar19 | auStack_108[bVar3];
      if ((int)(char)bVar4 < (int)uVar12) {
        uVar19 = uVar19 | auStack_108[bVar4];
      }
    }
  }
  if (uVar19 == 0) {
    func_0x0c596e18(auStack_108,0,(uint)bVar1 << 2);
  }
  else {
    FUN_0c9266f8(auStack_108,auStack_108,param_5 + 4,uVar12);
  }
LAB_0c927be4:
  uVar9 = 0;
  iVar23 = 0;
  iVar13 = (char)*param_5 + -1;
  iVar17 = 0;
  iVar8 = iVar13 * 4;
LAB_0c927bf8:
  iVar24 = 0;
  iVar22 = 0;
  lVar7 = CONCAT44(iVar23,uVar9);
LAB_0c927c06:
  uVar19 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_108 + iVar24) *
          (ulonglong)*(uint *)(iStack_130 + (iVar17 - iVar24));
  uVar20 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar9 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar23 = iVar22 + (uint)(CARRY4(uVar19,uVar20) ||
                          CARRY4(uVar19 + uVar20,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar24 = iVar24 + 4;
  if (iVar24 == iVar8 || iVar24 + iVar13 * -4 < 0 != SBORROW4(iVar24,iVar8)) goto code_r0x0c927c2a;
  goto LAB_0c927c2e;
code_r0x0c927c2a:
  iVar22 = iVar23;
  lVar7 = lVar6;
  if (iVar17 < iVar24) {
LAB_0c927c2e:
    *(int *)((int)puStack_118 + iVar17) = (int)lVar6;
    iVar22 = 0;
    iVar17 = iVar17 + 4;
    if (iVar17 != iVar8 && iVar17 + iVar13 * -4 < 0 == SBORROW4(iVar17,iVar8)) {
      if (iVar17 != iVar13 * 8 && iVar17 + iVar13 * -8 < 0 == SBORROW4(iVar17,iVar13 * 8)) {
        *(undefined4 *)((int)puStack_118 + iVar17) = uVar9;
        uVar9 = 0;
        (**(code **)(param_5 + 0xb0))(auStack_108);
        iVar13 = 0;
        iVar8 = (char)*param_5 + -1;
        iVar23 = 0;
        iVar17 = iVar8 * 4;
        goto LAB_0c927c64;
      }
      iVar24 = iVar17 + iVar13 * -4;
      lVar7 = CONCAT44(iVar23,uVar9);
      goto LAB_0c927c06;
    }
    goto LAB_0c927bf8;
  }
  goto LAB_0c927c06;
LAB_0c927c64:
  iVar24 = 0;
  iVar22 = 0;
  lVar7 = CONCAT44(iVar13,uVar9);
LAB_0c927c72:
  uVar20 = (uint)((ulonglong)lVar7 >> 0x20);
  lVar2 = (ulonglong)*(uint *)((int)auStack_108 + iVar24) *
          (ulonglong)*(uint *)((int)puVar18 + (iVar23 - iVar24));
  uVar19 = (uint)((ulonglong)lVar2 >> 0x20);
  lVar6 = lVar2 + lVar7;
  uVar9 = (undefined4)((ulonglong)lVar6 >> 0x20);
  iVar13 = iVar22 + (uint)(CARRY4(uVar20,uVar19) ||
                          CARRY4(uVar20 + uVar19,(uint)CARRY4((uint)lVar7,(uint)lVar2)));
  iVar24 = iVar24 + 4;
  if (iVar24 == iVar17 || iVar24 + iVar8 * -4 < 0 != SBORROW4(iVar24,iVar17)) goto code_r0x0c927c96;
  goto LAB_0c927c9a;
code_r0x0c927c96:
  iVar22 = iVar13;
  lVar7 = lVar6;
  if (iVar23 < iVar24) {
LAB_0c927c9a:
    *(int *)((int)puStack_118 + iVar23) = (int)lVar6;
    iVar22 = 0;
    iVar23 = iVar23 + 4;
    if (iVar23 != iVar17 && iVar23 + iVar8 * -4 < 0 == SBORROW4(iVar23,iVar17)) {
      if (iVar23 != iVar8 * 8 && iVar23 + iVar8 * -8 < 0 == SBORROW4(iVar23,iVar8 * 8)) {
        *(undefined4 *)((int)puStack_118 + iVar23) = uVar9;
        (**(code **)(param_5 + 0xb0))(auStack_108);
        FUN_0c926fbc(puVar15,puStack_10c + (uVar14 ^ 1) * 8,puVar18,puVar21,param_5);
        FUN_0c926de4(auStack_e8,puStack_10c,auStack_108,param_5);
        if (0 < (int)uVar12) {
          func_0x0c595e30(param_1,auStack_e8,(uint)bVar1 << 2);
          func_0x0c595e30(param_1 + iVar16,puStack_10c,(uint)bVar1 << 2);
        }
        return;
      }
      iVar24 = iVar23 + iVar8 * -4;
      lVar7 = CONCAT44(iVar13,uVar9);
      goto LAB_0c927c72;
    }
    goto LAB_0c927c64;
  }
  goto LAB_0c927c72;
}


