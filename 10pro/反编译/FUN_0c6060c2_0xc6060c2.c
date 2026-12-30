// FUN_0c6060c2 @ 0xc6060c2  (thumb)

void FUN_0c6060c2(int param_1)

{
  longlong lVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  uint *puVar15;
  undefined4 *unaff_r5;
  int iVar16;
  int iVar17;
  int *unaff_r7;
  uint *unaff_r8;
  char *unaff_r9;
  int iVar18;
  int unaff_r11;
  int iVar19;
  char in_CY;
  
  if (in_CY == '\0') {
    puVar15 = (uint *)unaff_r7[6];
    iVar17 = unaff_r7[7];
    uVar12 = 0;
    iVar18 = unaff_r7[5];
    do {
      unaff_r8 = unaff_r8 + -1;
      uVar9 = *unaff_r8;
      *unaff_r8 = uVar12 | uVar9 >> 1;
      uVar12 = uVar9 << 0x1f;
    } while (puVar15 < unaff_r8);
    unaff_r7[6] = (int)puVar15;
    unaff_r7[7] = iVar17;
    unaff_r7[5] = iVar18;
  }
  *(uint *)(unaff_r7[6] + *unaff_r7 + -4) =
       *(uint *)(unaff_r7[6] + *unaff_r7 + -4) | param_1 << 0x1f;
  uVar11 = 0;
  iVar17 = 0;
  iVar18 = *unaff_r9 + -1;
  iVar13 = 0;
  iVar16 = unaff_r7[6];
  iVar7 = iVar18 * 4;
FUN_0c605f18:
  iVar19 = 0;
  iVar5 = 0;
  lVar4 = CONCAT44(iVar17,uVar11);
LAB_0c605f26:
  uVar12 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(iVar16 + iVar19) * (ulonglong)*(uint *)(iVar16 + (iVar13 - iVar19));
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar4;
  uVar11 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar17 = iVar5 + (uint)(CARRY4(uVar12,uVar9) ||
                         CARRY4(uVar12 + uVar9,(uint)CARRY4((uint)lVar4,(uint)lVar1)));
  iVar19 = iVar19 + 4;
  if (iVar19 == iVar7 || iVar19 + iVar18 * -4 < 0 != SBORROW4(iVar19,iVar7)) goto code_r0x0c605f4a;
  goto LAB_0c605f4e;
code_r0x0c605f4a:
  iVar5 = iVar17;
  lVar4 = lVar3;
  if (iVar13 < iVar19) {
LAB_0c605f4e:
    *(int *)(unaff_r11 + iVar13) = (int)lVar3;
    iVar5 = 0;
    iVar13 = iVar13 + 4;
    if (iVar13 != iVar7 && iVar13 + iVar18 * -4 < 0 == SBORROW4(iVar13,iVar7)) {
      if (iVar13 != iVar18 * 8 && iVar13 + iVar18 * -8 < 0 == SBORROW4(iVar13,iVar18 * 8)) {
        *(undefined4 *)(unaff_r11 + iVar13) = uVar11;
        (**(code **)(unaff_r9 + 0xb0))();
        iVar17 = FUN_0c603c10();
        if (iVar17 != 0) {
          FUN_0c603ba0();
        }
        iVar17 = FUN_0c603c10();
        if (iVar17 != 0) {
          FUN_0c603ba0();
        }
        iVar17 = FUN_0c603c10(unaff_r7 + 0x10);
        if (iVar17 != 0) {
          FUN_0c603ba0(unaff_r7 + 0x10,unaff_r7 + 0x10,unaff_r7[3],unaff_r7[7]);
        }
        uVar11 = 0;
        iVar17 = 0;
        iVar18 = *unaff_r9 + -1;
        iVar13 = 0;
        iVar16 = unaff_r7[6];
        iVar7 = iVar18 * 4;
        goto LAB_0c605fc4;
      }
      iVar19 = iVar13 + iVar18 * -4;
      lVar4 = CONCAT44(iVar17,uVar11);
      goto LAB_0c605f26;
    }
    goto FUN_0c605f18;
  }
  goto LAB_0c605f26;
LAB_0c605fc4:
  iVar19 = 0;
  iVar5 = 0;
  lVar4 = CONCAT44(iVar17,uVar11);
LAB_0c605fd2:
  uVar12 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(iVar16 + iVar19) *
          (ulonglong)*(uint *)((int)unaff_r7 + (iVar13 - iVar19) + 0x40);
  uVar9 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar4;
  uVar11 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar17 = iVar5 + (uint)(CARRY4(uVar12,uVar9) ||
                         CARRY4(uVar12 + uVar9,(uint)CARRY4((uint)lVar4,(uint)lVar1)));
  iVar19 = iVar19 + 4;
  if (iVar19 == iVar7 || iVar19 + iVar18 * -4 < 0 != SBORROW4(iVar19,iVar7)) goto code_r0x0c605ff6;
  goto LAB_0c605ffa;
code_r0x0c605ff6:
  iVar5 = iVar17;
  lVar4 = lVar3;
  if (iVar19 <= iVar13) goto LAB_0c605fd2;
LAB_0c605ffa:
  *(int *)(unaff_r11 + iVar13) = (int)lVar3;
  iVar5 = 0;
  iVar13 = iVar13 + 4;
  if (iVar13 == iVar7 || iVar13 + iVar18 * -4 < 0 != SBORROW4(iVar13,iVar7)) goto LAB_0c605fc4;
  if (iVar13 == iVar18 * 8 || iVar13 + iVar18 * -8 < 0 != SBORROW4(iVar13,iVar18 * 8)) {
    iVar19 = iVar13 + iVar18 * -4;
    lVar4 = CONCAT44(iVar17,uVar11);
    goto LAB_0c605fd2;
  }
  *(undefined4 *)(unaff_r11 + iVar13) = uVar11;
  (**(code **)(unaff_r9 + 0xb0))(iVar16);
  iVar17 = FUN_0c603c10(unaff_r7 + 8,iVar16,unaff_r7 + 8,unaff_r7[7]);
  if (iVar17 != 0) {
    FUN_0c603ba0(unaff_r7 + 8,unaff_r7 + 8,unaff_r7[3],unaff_r7[7]);
  }
  if (((uint)unaff_r7[4] < 7) || (puVar14 = (undefined4 *)unaff_r7[6], puVar14 == unaff_r5 + 1)) {
    iVar17 = *unaff_r7;
    puVar14 = (undefined4 *)(unaff_r7[6] + -4);
    iVar18 = unaff_r7[7];
    iVar7 = unaff_r7[5];
    puVar8 = unaff_r5;
    do {
      puVar6 = puVar8 + 1;
      puVar14 = puVar14 + 1;
      *puVar14 = *puVar8;
      puVar8 = puVar6;
    } while ((undefined4 *)(iVar17 + (int)unaff_r5) != puVar6);
    unaff_r7[7] = iVar18;
    unaff_r7[5] = iVar7;
    if (6 < (uint)unaff_r7[4]) goto LAB_0c605db8;
  }
  else {
    uVar12 = unaff_r7[2];
    uVar9 = unaff_r7[7];
    iVar17 = unaff_r7[5];
    puVar8 = unaff_r5;
    puVar6 = puVar14;
    do {
      uVar11 = puVar8[1];
      *puVar6 = *puVar8;
      puVar6[1] = uVar11;
      puVar6 = puVar6 + 2;
      puVar8 = puVar8 + 2;
    } while (puVar14 + (uVar12 & 0xfffffffe) != puVar6);
    uVar12 = uVar9 & 0xfe;
    unaff_r7[7] = uVar9;
    unaff_r7[5] = iVar17;
    if (unaff_r7[2] != uVar12) {
      sVar2 = (short)uVar12;
      puVar14[sVar2] = unaff_r5[sVar2];
    }
LAB_0c605db8:
    puVar14 = (undefined4 *)unaff_r7[5];
    if (unaff_r5 != puVar14 + 1) {
      uVar12 = unaff_r7[2];
      uVar9 = unaff_r7[7];
      puVar8 = puVar14;
      puVar6 = unaff_r5;
      do {
        uVar11 = puVar8[1];
        *puVar6 = *puVar8;
        puVar6[1] = uVar11;
        puVar6 = puVar6 + 2;
        puVar8 = puVar8 + 2;
      } while (unaff_r5 + (uVar12 & 0xfffffffe) != puVar6);
      unaff_r7[7] = uVar9;
      uVar9 = uVar9 & 0xfe;
      unaff_r7[5] = (int)puVar14;
      if (unaff_r7[2] != uVar9) {
        sVar2 = (short)uVar9;
        unaff_r5[sVar2] = puVar14[sVar2];
      }
      goto LAB_0c605dde;
    }
  }
  puVar6 = (undefined4 *)unaff_r7[5];
  iVar17 = *unaff_r7;
  puVar14 = unaff_r5 + -1;
  puVar8 = puVar6;
  do {
    puVar10 = puVar8 + 1;
    puVar14 = puVar14 + 1;
    *puVar14 = *puVar8;
    puVar8 = puVar10;
  } while ((undefined4 *)(iVar17 + (int)puVar6) != puVar10);
  unaff_r7[5] = (int)puVar6;
LAB_0c605dde:
  func_0x0c4c8db0(unaff_r7[5],unaff_r7 + 8,unaff_r7[1] << 2);
  return;
}


