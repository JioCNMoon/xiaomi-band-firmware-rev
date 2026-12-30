// FUN_0c605f14 @ 0xc605f14  (thumb)

void FUN_0c605f14(int param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int unaff_r4;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *unaff_r5;
  int iVar14;
  int iVar15;
  int *unaff_r7;
  char *unaff_r9;
  int unaff_r11;
  uint uVar16;
  int iVar17;
  int iVar18;
  
  iVar14 = unaff_r7[6];
  iVar8 = param_3 * 4;
FUN_0c605f18:
  iVar17 = 0;
  lVar4 = CONCAT44(param_2,param_4);
LAB_0c605f26:
  uVar6 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(iVar14 + iVar17) * (ulonglong)*(uint *)(iVar14 + (unaff_r4 - iVar17))
  ;
  uVar16 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar4;
  param_4 = (undefined4)((ulonglong)lVar3 >> 0x20);
  param_2 = param_1 + (uint)(CARRY4(uVar6,uVar16) ||
                            CARRY4(uVar6 + uVar16,(uint)CARRY4((uint)lVar4,(uint)lVar1)));
  iVar17 = iVar17 + 4;
  if (iVar17 == iVar8 || iVar17 + param_3 * -4 < 0 != SBORROW4(iVar17,iVar8)) goto code_r0x0c605f4a;
  goto LAB_0c605f4e;
code_r0x0c605f4a:
  param_1 = param_2;
  lVar4 = lVar3;
  if (unaff_r4 < iVar17) {
LAB_0c605f4e:
    *(int *)(unaff_r11 + unaff_r4) = (int)lVar3;
    param_1 = 0;
    unaff_r4 = unaff_r4 + 4;
    if (unaff_r4 != iVar8 && unaff_r4 + param_3 * -4 < 0 == SBORROW4(unaff_r4,iVar8)) {
      if (unaff_r4 != param_3 * 8 && unaff_r4 + param_3 * -8 < 0 == SBORROW4(unaff_r4,param_3 * 8))
      {
        *(undefined4 *)(unaff_r11 + unaff_r4) = param_4;
        (**(code **)(unaff_r9 + 0xb0))();
        iVar8 = FUN_0c603c10();
        if (iVar8 != 0) {
          FUN_0c603ba0();
        }
        iVar8 = FUN_0c603c10();
        if (iVar8 != 0) {
          FUN_0c603ba0();
        }
        iVar8 = FUN_0c603c10(unaff_r7 + 0x10);
        if (iVar8 != 0) {
          FUN_0c603ba0(unaff_r7 + 0x10,unaff_r7 + 0x10,unaff_r7[3],unaff_r7[7]);
        }
        uVar11 = 0;
        iVar8 = 0;
        iVar14 = *unaff_r9 + -1;
        iVar12 = 0;
        iVar15 = unaff_r7[6];
        iVar17 = iVar14 * 4;
        goto LAB_0c605fc4;
      }
      iVar17 = unaff_r4 + param_3 * -4;
      lVar4 = CONCAT44(param_2,param_4);
      goto LAB_0c605f26;
    }
    goto FUN_0c605f18;
  }
  goto LAB_0c605f26;
LAB_0c605fc4:
  iVar18 = 0;
  iVar5 = 0;
  lVar4 = CONCAT44(iVar8,uVar11);
LAB_0c605fd2:
  uVar6 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(iVar15 + iVar18) *
          (ulonglong)*(uint *)((int)unaff_r7 + (iVar12 - iVar18) + 0x40);
  uVar16 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar4;
  uVar11 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar8 = iVar5 + (uint)(CARRY4(uVar6,uVar16) ||
                        CARRY4(uVar6 + uVar16,(uint)CARRY4((uint)lVar4,(uint)lVar1)));
  iVar18 = iVar18 + 4;
  if (iVar18 == iVar17 || iVar18 + iVar14 * -4 < 0 != SBORROW4(iVar18,iVar17))
  goto code_r0x0c605ff6;
  goto LAB_0c605ffa;
code_r0x0c605ff6:
  iVar5 = iVar8;
  lVar4 = lVar3;
  if (iVar18 <= iVar12) goto LAB_0c605fd2;
LAB_0c605ffa:
  *(int *)(unaff_r11 + iVar12) = (int)lVar3;
  iVar5 = 0;
  iVar12 = iVar12 + 4;
  if (iVar12 == iVar17 || iVar12 + iVar14 * -4 < 0 != SBORROW4(iVar12,iVar17)) goto LAB_0c605fc4;
  if (iVar12 == iVar14 * 8 || iVar12 + iVar14 * -8 < 0 != SBORROW4(iVar12,iVar14 * 8)) {
    iVar18 = iVar12 + iVar14 * -4;
    lVar4 = CONCAT44(iVar8,uVar11);
    goto LAB_0c605fd2;
  }
  *(undefined4 *)(unaff_r11 + iVar12) = uVar11;
  (**(code **)(unaff_r9 + 0xb0))(iVar15);
  iVar8 = FUN_0c603c10(unaff_r7 + 8,iVar15,unaff_r7 + 8,unaff_r7[7]);
  if (iVar8 != 0) {
    FUN_0c603ba0(unaff_r7 + 8,unaff_r7 + 8,unaff_r7[3],unaff_r7[7]);
  }
  if (((uint)unaff_r7[4] < 7) || (puVar13 = (undefined4 *)unaff_r7[6], puVar13 == unaff_r5 + 1)) {
    iVar8 = *unaff_r7;
    puVar13 = (undefined4 *)(unaff_r7[6] + -4);
    iVar14 = unaff_r7[7];
    iVar17 = unaff_r7[5];
    puVar9 = unaff_r5;
    do {
      puVar7 = puVar9 + 1;
      puVar13 = puVar13 + 1;
      *puVar13 = *puVar9;
      puVar9 = puVar7;
    } while ((undefined4 *)(iVar8 + (int)unaff_r5) != puVar7);
    unaff_r7[7] = iVar14;
    unaff_r7[5] = iVar17;
    if (6 < (uint)unaff_r7[4]) goto LAB_0c605db8;
  }
  else {
    uVar6 = unaff_r7[2];
    uVar16 = unaff_r7[7];
    iVar8 = unaff_r7[5];
    puVar9 = unaff_r5;
    puVar7 = puVar13;
    do {
      uVar11 = puVar9[1];
      *puVar7 = *puVar9;
      puVar7[1] = uVar11;
      puVar7 = puVar7 + 2;
      puVar9 = puVar9 + 2;
    } while (puVar13 + (uVar6 & 0xfffffffe) != puVar7);
    uVar6 = uVar16 & 0xfe;
    unaff_r7[7] = uVar16;
    unaff_r7[5] = iVar8;
    if (unaff_r7[2] != uVar6) {
      sVar2 = (short)uVar6;
      puVar13[sVar2] = unaff_r5[sVar2];
    }
LAB_0c605db8:
    puVar13 = (undefined4 *)unaff_r7[5];
    if (unaff_r5 != puVar13 + 1) {
      uVar6 = unaff_r7[2];
      uVar16 = unaff_r7[7];
      puVar9 = puVar13;
      puVar7 = unaff_r5;
      do {
        uVar11 = puVar9[1];
        *puVar7 = *puVar9;
        puVar7[1] = uVar11;
        puVar7 = puVar7 + 2;
        puVar9 = puVar9 + 2;
      } while (unaff_r5 + (uVar6 & 0xfffffffe) != puVar7);
      unaff_r7[7] = uVar16;
      uVar16 = uVar16 & 0xfe;
      unaff_r7[5] = (int)puVar13;
      if (unaff_r7[2] != uVar16) {
        sVar2 = (short)uVar16;
        unaff_r5[sVar2] = puVar13[sVar2];
      }
      goto LAB_0c605dde;
    }
  }
  puVar7 = (undefined4 *)unaff_r7[5];
  iVar8 = *unaff_r7;
  puVar13 = unaff_r5 + -1;
  puVar9 = puVar7;
  do {
    puVar10 = puVar9 + 1;
    puVar13 = puVar13 + 1;
    *puVar13 = *puVar9;
    puVar9 = puVar10;
  } while ((undefined4 *)(iVar8 + (int)puVar7) != puVar10);
  unaff_r7[5] = (int)puVar7;
LAB_0c605dde:
  func_0x0c4c8db0(unaff_r7[5],unaff_r7 + 8,unaff_r7[1] << 2);
  return;
}


