// FUN_0c605f1c @ 0xc605f1c  (thumb)

void FUN_0c605f1c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int unaff_r4;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *unaff_r5;
  int unaff_r6;
  int iVar16;
  int *unaff_r7;
  char *unaff_r9;
  int unaff_r11;
  uint uVar17;
  int in_lr;
  int iVar18;
  
code_r0x0c605f1c:
  lVar4 = CONCAT44(param_2,param_4);
LAB_0c605f26:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(unaff_r6 + in_lr) *
          (ulonglong)*(uint *)(unaff_r6 + (unaff_r4 - in_lr));
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar4;
  param_4 = (undefined4)((ulonglong)lVar3 >> 0x20);
  param_2 = param_1 + (uint)(CARRY4(uVar7,uVar17) ||
                            CARRY4(uVar7 + uVar17,(uint)CARRY4((uint)lVar4,(uint)lVar1)));
  in_lr = in_lr + 4;
  if (in_lr <= param_3) goto code_r0x0c605f4a;
  goto LAB_0c605f4e;
code_r0x0c605f4a:
  param_1 = param_2;
  lVar4 = lVar3;
  if (in_lr <= unaff_r4) goto LAB_0c605f26;
LAB_0c605f4e:
  *(int *)(unaff_r11 + unaff_r4) = (int)lVar3;
  param_1 = 0;
  unaff_r4 = unaff_r4 + 4;
  if (param_3 < unaff_r4) {
    if (unaff_r4 != param_3 * 2 && unaff_r4 + param_3 * -2 < 0 == SBORROW4(unaff_r4,param_3 * 2)) {
      *(undefined4 *)(unaff_r11 + unaff_r4) = param_4;
      (**(code **)(unaff_r9 + 0xb0))();
      iVar5 = FUN_0c603c10();
      if (iVar5 != 0) {
        FUN_0c603ba0();
      }
      iVar5 = FUN_0c603c10();
      if (iVar5 != 0) {
        FUN_0c603ba0();
      }
      iVar5 = FUN_0c603c10(unaff_r7 + 0x10);
      if (iVar5 != 0) {
        FUN_0c603ba0(unaff_r7 + 0x10,unaff_r7 + 0x10,unaff_r7[3],unaff_r7[7]);
      }
      uVar13 = 0;
      iVar5 = 0;
      iVar9 = *unaff_r9 + -1;
      iVar14 = 0;
      iVar16 = unaff_r7[6];
      iVar10 = iVar9 * 4;
      goto LAB_0c605fc4;
    }
    in_lr = unaff_r4 - param_3;
    lVar4 = CONCAT44(param_2,param_4);
    goto LAB_0c605f26;
  }
  in_lr = 0;
  goto code_r0x0c605f1c;
LAB_0c605fc4:
  iVar18 = 0;
  iVar6 = 0;
  lVar4 = CONCAT44(iVar5,uVar13);
LAB_0c605fd2:
  uVar7 = (uint)((ulonglong)lVar4 >> 0x20);
  lVar1 = (ulonglong)*(uint *)(iVar16 + iVar18) *
          (ulonglong)*(uint *)((int)unaff_r7 + (iVar14 - iVar18) + 0x40);
  uVar17 = (uint)((ulonglong)lVar1 >> 0x20);
  lVar3 = lVar1 + lVar4;
  uVar13 = (undefined4)((ulonglong)lVar3 >> 0x20);
  iVar5 = iVar6 + (uint)(CARRY4(uVar7,uVar17) ||
                        CARRY4(uVar7 + uVar17,(uint)CARRY4((uint)lVar4,(uint)lVar1)));
  iVar18 = iVar18 + 4;
  if (iVar18 == iVar10 || iVar18 + iVar9 * -4 < 0 != SBORROW4(iVar18,iVar10)) goto code_r0x0c605ff6;
  goto LAB_0c605ffa;
code_r0x0c605ff6:
  iVar6 = iVar5;
  lVar4 = lVar3;
  if (iVar18 <= iVar14) goto LAB_0c605fd2;
LAB_0c605ffa:
  *(int *)(unaff_r11 + iVar14) = (int)lVar3;
  iVar6 = 0;
  iVar14 = iVar14 + 4;
  if (iVar14 == iVar10 || iVar14 + iVar9 * -4 < 0 != SBORROW4(iVar14,iVar10)) goto LAB_0c605fc4;
  if (iVar14 == iVar9 * 8 || iVar14 + iVar9 * -8 < 0 != SBORROW4(iVar14,iVar9 * 8)) {
    iVar18 = iVar14 + iVar9 * -4;
    lVar4 = CONCAT44(iVar5,uVar13);
    goto LAB_0c605fd2;
  }
  *(undefined4 *)(unaff_r11 + iVar14) = uVar13;
  (**(code **)(unaff_r9 + 0xb0))(iVar16);
  iVar5 = FUN_0c603c10(unaff_r7 + 8,iVar16,unaff_r7 + 8,unaff_r7[7]);
  if (iVar5 != 0) {
    FUN_0c603ba0(unaff_r7 + 8,unaff_r7 + 8,unaff_r7[3],unaff_r7[7]);
  }
  if (((uint)unaff_r7[4] < 7) || (puVar15 = (undefined4 *)unaff_r7[6], puVar15 == unaff_r5 + 1)) {
    iVar5 = *unaff_r7;
    puVar15 = (undefined4 *)(unaff_r7[6] + -4);
    iVar9 = unaff_r7[7];
    iVar10 = unaff_r7[5];
    puVar11 = unaff_r5;
    do {
      puVar8 = puVar11 + 1;
      puVar15 = puVar15 + 1;
      *puVar15 = *puVar11;
      puVar11 = puVar8;
    } while ((undefined4 *)(iVar5 + (int)unaff_r5) != puVar8);
    unaff_r7[7] = iVar9;
    unaff_r7[5] = iVar10;
    if (6 < (uint)unaff_r7[4]) goto LAB_0c605db8;
  }
  else {
    uVar7 = unaff_r7[2];
    uVar17 = unaff_r7[7];
    iVar5 = unaff_r7[5];
    puVar11 = unaff_r5;
    puVar8 = puVar15;
    do {
      uVar13 = puVar11[1];
      *puVar8 = *puVar11;
      puVar8[1] = uVar13;
      puVar8 = puVar8 + 2;
      puVar11 = puVar11 + 2;
    } while (puVar15 + (uVar7 & 0xfffffffe) != puVar8);
    uVar7 = uVar17 & 0xfe;
    unaff_r7[7] = uVar17;
    unaff_r7[5] = iVar5;
    if (unaff_r7[2] != uVar7) {
      sVar2 = (short)uVar7;
      puVar15[sVar2] = unaff_r5[sVar2];
    }
LAB_0c605db8:
    puVar15 = (undefined4 *)unaff_r7[5];
    if (unaff_r5 != puVar15 + 1) {
      uVar7 = unaff_r7[2];
      uVar17 = unaff_r7[7];
      puVar11 = puVar15;
      puVar8 = unaff_r5;
      do {
        uVar13 = puVar11[1];
        *puVar8 = *puVar11;
        puVar8[1] = uVar13;
        puVar8 = puVar8 + 2;
        puVar11 = puVar11 + 2;
      } while (unaff_r5 + (uVar7 & 0xfffffffe) != puVar8);
      unaff_r7[7] = uVar17;
      uVar17 = uVar17 & 0xfe;
      unaff_r7[5] = (int)puVar15;
      if (unaff_r7[2] != uVar17) {
        sVar2 = (short)uVar17;
        unaff_r5[sVar2] = puVar15[sVar2];
      }
      goto LAB_0c605dde;
    }
  }
  puVar8 = (undefined4 *)unaff_r7[5];
  iVar5 = *unaff_r7;
  puVar15 = unaff_r5 + -1;
  puVar11 = puVar8;
  do {
    puVar12 = puVar11 + 1;
    puVar15 = puVar15 + 1;
    *puVar15 = *puVar11;
    puVar11 = puVar12;
  } while ((undefined4 *)(iVar5 + (int)puVar8) != puVar12);
  unaff_r7[5] = (int)puVar8;
LAB_0c605dde:
  func_0x0c4c8db0(unaff_r7[5],unaff_r7 + 8,unaff_r7[1] << 2);
  return;
}


