// FUN_0c57a7a8 @ 0xc57a7a8  (thumb)

undefined4 FUN_0c57a7a8(undefined2 *param_1,undefined1 *param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  longlong lVar16;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  
  if (param_1 == (undefined2 *)0x0) {
LAB_0c57ab54:
    FUN_0c130d20(4,0x2cbdd4c8,0x2cbde740,0x2cd3872c);
    return 0;
  }
  uVar5 = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  if (param_2 == (undefined1 *)0x0) goto LAB_0c57ab54;
  if ((*(int *)(param_2 + 0x5a0) == 0) || (puVar1 = (ushort *)(param_2 + 0x5a4), *puVar1 == 0)) {
    FUN_0c130d20(4,0x2cbdd4e8,0x2cbde740,0x2cd3872c);
    return 0;
  }
  iVar13 = 0;
  uVar11 = 0;
  iVar12 = 0;
  uVar9 = 0;
  iVar10 = 0;
  iVar8 = 0;
  uVar14 = 0;
  puVar3 = param_2 + *(int *)(param_2 + 0x5a0) * 0xc;
  do {
    switch(*param_2) {
    case 0:
      bVar15 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar5);
      uVar5 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar5;
      iVar13 = iVar13 + (uint)bVar15;
      break;
    case 1:
      bVar15 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar9);
      uVar9 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar9;
      iVar10 = iVar10 + (uint)bVar15;
      break;
    case 2:
      bVar15 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar14);
      uVar14 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar14;
      iVar8 = iVar8 + (uint)bVar15;
      break;
    case 3:
      bVar15 = CARRY4(*(int *)(param_2 + 8) - *(int *)(param_2 + 4),uVar11);
      uVar11 = (*(int *)(param_2 + 8) - *(int *)(param_2 + 4)) + uVar11;
      iVar12 = iVar12 + (uint)bVar15;
    }
    param_2 = param_2 + 0xc;
  } while (param_2 != puVar3);
  uVar4 = (uint)*puVar1 * 0x3c;
  iVar6 = uVar4 - uVar5;
  iVar13 = -(uint)(uVar4 < uVar5) - iVar13;
  iVar2 = iVar8 * 3 + (uint)CARRY4(uVar14,uVar14) + (uint)CARRY4(uVar14 * 2,uVar14);
  iStack_38 = FUN_0c67e758(uVar14 * 100,
                           iVar8 + iVar2 + (iVar2 * 0x20 | uVar14 * 3 >> 0x1b) +
                                           (uint)CARRY4(uVar14 * 3,uVar14 * 0x60) +
                                   (uint)CARRY4(uVar14 * 99,uVar14),iVar6,iVar13);
  iVar2 = iVar10 * 3 + (uint)CARRY4(uVar9,uVar9) + (uint)CARRY4(uVar9 * 2,uVar9);
  iStack_34 = FUN_0c67e758(uVar9 * 100,
                           iVar10 + iVar2 + (iVar2 * 0x20 | uVar9 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar9 * 3,uVar9 * 0x60) +
                                    (uint)CARRY4(uVar9 * 99,uVar9),iVar6,iVar13);
  iVar2 = iVar12 * 3 + (uint)CARRY4(uVar11,uVar11) + (uint)CARRY4(uVar11 * 2,uVar11);
  iStack_3c = FUN_0c67e758(uVar11 * 100,
                           iVar12 + iVar2 + (iVar2 * 0x20 | uVar11 * 3 >> 0x1b) +
                                            (uint)CARRY4(uVar11 * 3,uVar11 * 0x60) +
                                    (uint)CARRY4(uVar11 * 99,uVar11),iVar6,iVar13);
  lVar16 = FUN_0c67e758(uVar14 * 10000,
                        (iVar8 + (((((iVar8 + (iVar8 << 2 | uVar14 >> 0x1e) +
                                              (uint)CARRY4(uVar14 * 4,uVar14)) * 8 |
                                    uVar14 * 5 >> 0x1d) - iVar8) - (uint)(uVar14 * 0x28 < uVar14)) *
                                  0x10 | uVar14 * 0x27 >> 0x1c) +
                                 (uint)CARRY4(uVar14 * 0x270,uVar14)) * 0x10 |
                        uVar14 * 0x271 >> 0x1c,iVar6,iVar13);
  uVar5 = (uint)(lVar16 + 5);
  uVar4 = (uint)((ulonglong)(lVar16 + 5) >> 0x20);
  uVar14 = (uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar4 * 0x10 & 0xfffffff) + (uVar4 >> 0x18) +
           ((int)uVar4 >> 0x1f & 3U);
  uVar7 = (uVar14 - (((uint)((ulonglong)uVar14 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar14 / 5)) +
          ((int)uVar4 >> 0x1f & 0xfffffffcU);
  lVar16 = (ulonglong)(uVar5 - uVar7) * 0xcccccccd;
  uVar14 = (uint)lVar16;
  iVar8 = (int)((ulonglong)lVar16 >> 0x20) +
          ((uVar4 - ((int)uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7)) * -0x33333333 +
          (uVar5 - uVar7) * -0x33333334;
  uVar5 = -(iVar8 >> 0x1f);
  uVar4 = (uVar5 + uVar14 >> 1 | (iVar8 + (uint)CARRY4(uVar5,uVar14)) * -0x80000000) +
          iStack_38 * -10;
  lVar16 = FUN_0c67e758(uVar9 * 10000,
                        (iVar10 + (((((iVar10 + (iVar10 << 2 | uVar9 >> 0x1e) +
                                                (uint)CARRY4(uVar9 * 4,uVar9)) * 8 |
                                     uVar9 * 5 >> 0x1d) - iVar10) - (uint)(uVar9 * 0x28 < uVar9)) *
                                   0x10 | uVar9 * 0x27 >> 0x1c) + (uint)CARRY4(uVar9 * 0x270,uVar9))
                        * 0x10 | uVar9 * 0x271 >> 0x1c,iVar6,iVar13);
  uVar5 = (uint)(lVar16 + 5);
  uVar9 = (uint)((ulonglong)(lVar16 + 5) >> 0x20);
  uVar14 = (uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar9 * 0x10 & 0xfffffff) + (uVar9 >> 0x18) +
           ((int)uVar9 >> 0x1f & 3U);
  uVar7 = (uVar14 - (((uint)((ulonglong)uVar14 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar14 / 5)) +
          ((int)uVar9 >> 0x1f & 0xfffffffcU);
  lVar16 = (ulonglong)(uVar5 - uVar7) * 0xcccccccd;
  uVar14 = (uint)lVar16;
  iVar8 = (int)((ulonglong)lVar16 >> 0x20) +
          ((uVar9 - ((int)uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7)) * -0x33333333 +
          (uVar5 - uVar7) * -0x33333334;
  uVar5 = -(iVar8 >> 0x1f);
  uVar7 = (uVar5 + uVar14 >> 1 | (iVar8 + (uint)CARRY4(uVar5,uVar14)) * -0x80000000) +
          iStack_34 * -10;
  lVar16 = FUN_0c67e758(uVar11 * 10000,
                        (iVar12 + (((((iVar12 + (iVar12 << 2 | uVar11 >> 0x1e) +
                                                (uint)CARRY4(uVar11 * 4,uVar11)) * 8 |
                                     uVar11 * 5 >> 0x1d) - iVar12) - (uint)(uVar11 * 0x28 < uVar11))
                                   * 0x10 | uVar11 * 0x27 >> 0x1c) +
                                  (uint)CARRY4(uVar11 * 0x270,uVar11)) * 0x10 |
                        uVar11 * 0x271 >> 0x1c,iVar6,iVar13);
  uVar5 = (uint)(lVar16 + 5);
  uVar14 = (uint)((ulonglong)(lVar16 + 5) >> 0x20);
  uVar11 = (uVar5 & 0xfffffff) + (uVar5 >> 0x1c | uVar14 * 0x10 & 0xfffffff) + (uVar14 >> 0x18) +
           ((int)uVar14 >> 0x1f & 3U);
  uVar9 = (uVar11 - (((uint)((ulonglong)uVar11 * 0xcccccccd >> 0x20) & 0xfffffffc) + uVar11 / 5)) +
          ((int)uVar14 >> 0x1f & 0xfffffffcU);
  lVar16 = (ulonglong)(uVar5 - uVar9) * 0xcccccccd;
  uVar11 = (uint)lVar16;
  iVar8 = (int)((ulonglong)lVar16 >> 0x20) +
          ((uVar14 - ((int)uVar9 >> 0x1f)) - (uint)(uVar5 < uVar9)) * -0x33333333 +
          (uVar5 - uVar9) * -0x33333334;
  uVar5 = -(iVar8 >> 0x1f);
  iVar13 = (100 - (iStack_38 + iStack_34)) - iStack_3c;
  uVar5 = (uVar5 + uVar11 >> 1 | (iVar8 + (uint)CARRY4(uVar5,uVar11)) * -0x80000000) +
          iStack_3c * -10;
  if (iVar13 == 1) {
    if (uVar4 < uVar5) {
      if (uVar7 <= uVar5) {
        iStack_3c = iStack_3c + 1;
        goto LAB_0c57aae0;
      }
    }
    else if (uVar7 <= uVar4) {
      iStack_38 = iStack_38 + 1;
      goto LAB_0c57aae0;
    }
LAB_0c57ab78:
    iStack_34 = iStack_34 + 1;
    goto LAB_0c57aae0;
  }
  if (iVar13 == 2) {
    if (uVar4 < uVar5) {
      if (uVar4 < uVar7) goto LAB_0c57ab86;
      iStack_38 = iStack_38 + 1;
    }
    else {
      iStack_38 = iStack_38 + 1;
      if (uVar5 < uVar7) goto LAB_0c57ab78;
    }
  }
  else {
    if (iVar13 != 3) goto LAB_0c57aae0;
    iStack_38 = iStack_38 + 1;
LAB_0c57ab86:
    iStack_34 = iStack_34 + 1;
  }
  iStack_3c = iStack_3c + 1;
LAB_0c57aae0:
  *(char *)param_1 = (char)iStack_3c;
  *(char *)((int)param_1 + 1) = (char)iStack_34;
  *(char *)(param_1 + 1) = (char)iStack_38;
  return 1;
}


