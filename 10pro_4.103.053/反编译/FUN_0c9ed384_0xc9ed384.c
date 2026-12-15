// FUN_0c9ed384 @ 0xc9ed384  (thumb)

int ** FUN_0c9ed384(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  int **ppiVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int unaff_r6;
  int iVar14;
  uint uVar15;
  int **ppiVar16;
  int iVar17;
  code *pcVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined8 uVar23;
  longlong lVar24;
  int iStack_8c;
  int iStack_88;
  uint uStack_84;
  int iStack_78;
  int *piStack_74;
  uint uStack_70;
  int **ppiStack_6c;
  int iStack_3c;
  int *piStack_38;
  int iStack_34;
  int *piStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int **ppiStack_24;
  int iStack_20;
  
  iVar13 = *(int *)(param_1 + 0x20);
  if (iVar13 != 0) {
    *(undefined1 *)(iVar13 + 0x78) = 1;
    if (*(short *)(iVar13 + 0x76) == 0) {
      if (*(int *)(iVar13 + 0x7c) != 0) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(iVar13);
    }
    return (int **)0x0;
  }
  uVar23 = FUN_0ca3dfe4(0x2ccf7170,0x432,0);
  uStack_28 = (undefined4)((ulonglong)uVar23 >> 0x20);
  *(char *)(unaff_r6 + 5) = (char)uVar23;
  piVar11 = *(int **)((int)uVar23 + 0x20);
  iStack_20 = iVar13;
  if (piVar11 != (int *)0x0) {
    if (*(code **)(*piVar11 + 0x10) == (code *)0x0) {
      ppiVar3 = (int **)0xffffffda;
    }
    else {
      ppiVar3 = (int **)(**(code **)(*piVar11 + 0x10))();
      if ((-1 < (int)ppiVar3) || (ppiVar3 == (int **)0xffffffe7)) {
        return ppiVar3;
      }
    }
    ppiStack_24 = ppiVar3;
    FUN_0ca4ef40(0xa03,0,0x2ccf7190,0x2ce2567c);
    return ppiVar3;
  }
  uVar21 = 0xc9ed40b;
  piStack_74 = piVar11;
  uVar23 = FUN_0ca3dfe4(0x2ccf7170,0x40d);
  iStack_34 = (int)*(char *)((int)&iStack_20 + (int)((ulonglong)uVar23 >> 0x20));
  *(char *)((int)piVar11 + 6) = (char)uVar23;
  *(char *)(unaff_r6 + 5) = (char)uVar23;
  iVar13 = *(int *)((int)uVar23 + 0x20);
  piStack_38 = piStack_74;
  piStack_30 = &iStack_20;
  uStack_2c = uVar21;
  if (iVar13 != 0) {
    sVar10 = *(short *)(iVar13 + 0x76) + -1;
    *(short *)(iVar13 + 0x76) = sVar10;
    if ((sVar10 == 0) && (*(char *)(iVar13 + 0x78) != '\0')) {
      if (*(int *)(iVar13 + 0x7c) != 0) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(iVar13);
    }
    return (int **)0x0;
  }
  iStack_3c = 0xc9ed451;
  iVar13 = FUN_0ca3dfe4(0x2ccf7170,0xf9,0);
  *(char *)(unaff_r6 + 5) = (char)iVar13;
  uStack_70 = *(uint *)(iVar13 + 0x20);
  if (uStack_70 != 0) {
    *(short *)(uStack_70 + 0x76) = *(short *)(uStack_70 + 0x76) + 1;
    return (int **)0x0;
  }
  piVar11 = (int *)FUN_0ca3dfe4(0x2ccf7170,0xe8);
  *(char *)(unaff_r6 + 5) = (char)piVar11;
  uVar7 = (uint)*(ushort *)(piVar11 + 0x1d);
  uVar19 = uVar7 - 1;
  if (piVar11[0x21] == 0) {
    if (*(code **)(*piVar11 + 4) == (code *)0x0) {
      ppiVar3 = (int **)0xffffffda;
    }
    else {
      ppiVar3 = (int **)(**(code **)(*piVar11 + 4))();
    }
    if (&piStack_38 != ppiVar3) {
      FUN_0ca4ef40(0xa03,0,0x2ccf71b8,0x2ce25628,&piStack_38);
    }
  }
  else {
    ppiVar3 = &piStack_38;
    ppiStack_6c = &piStack_38;
    if (&piStack_38 != (int **)0x0) {
      while( true ) {
        lVar24 = FUN_0ca9dcb8(uStack_70,piStack_74,uVar7,0);
        iVar13 = (int)((ulonglong)lVar24 >> 0x20);
        uVar4 = (uint)lVar24;
        uStack_84 = piVar11[0x22];
        iStack_88 = piVar11[0x23];
        if ((int)((iVar13 - iStack_88) - (uint)(uVar4 < uStack_84)) < 0 ==
            (SBORROW4(iVar13,iStack_88) != SBORROW4(iVar13 - iStack_88,(uint)(uVar4 < uStack_84))))
        break;
        uVar5 = uStack_70 & uVar19;
        uVar8 = (int)uVar19 >> 0x1f & (uint)piStack_74;
        uVar6 = FUN_0ca9dcb8((int)ppiStack_6c + uVar5 + uVar19,
                             ((int)uVar19 >> 0x1f) +
                             uVar8 + CARRY4((uint)ppiStack_6c,uVar5) +
                             (uint)CARRY4((int)ppiStack_6c + uVar5,uVar19),uVar7,0);
        iVar14 = (iStack_88 - iVar13) - (uint)(uStack_84 < uVar4);
        uVar20 = (uint)(uStack_84 - uVar4 < uVar6);
        if (iVar14 < (int)uVar20) {
          uVar6 = uStack_84 - uVar4;
        }
        iVar17 = 0;
        if (iVar14 < (int)uVar20) {
          iVar17 = iVar14;
        }
        iStack_78 = piVar11[0x21];
        lVar1 = lVar24 + CONCAT44(iVar17,uVar6) + -1;
        iVar14 = (int)((ulonglong)lVar1 >> 0x20);
        bVar22 = uVar4 < (uint)lVar1;
        if ((int)((iVar13 - iVar14) - (uint)bVar22) < 0 ==
            (SBORROW4(iVar13,iVar14) != SBORROW4(iVar13 - iVar14,(uint)bVar22))) {
          iStack_8c = uVar4 << 3;
        }
        else {
          puVar12 = (uint *)(iStack_78 + uVar4 * 8);
          iStack_8c = uVar4 * 8;
          uVar20 = *(uint *)(iStack_78 + iStack_8c);
          uVar15 = puVar12[1];
          do {
            uVar9 = puVar12[2];
            if (uVar9 - uVar20 != 1 || puVar12[3] - uVar15 != (uint)(uVar9 < uVar20)) {
              uVar6 = (1 - uVar4) + (int)lVar24;
              break;
            }
            lVar2 = lVar24 + 1;
            lVar24 = lVar24 + 1;
            uVar20 = uVar9;
            uVar15 = puVar12[3];
            puVar12 = puVar12 + 2;
          } while (lVar1 != lVar2);
        }
        ppiVar16 = (int **)(uVar6 * uVar7 - uVar5);
        if ((int)-(-uVar8 - (uint)(uVar6 * uVar7 < uVar5)) < (int)(uint)(ppiStack_6c < ppiVar16)) {
          ppiVar16 = ppiStack_6c;
        }
        pcVar18 = *(code **)(*piVar11 + 4);
        if (pcVar18 == (code *)0x0) {
          if (ppiVar16 != (int **)0xffffffda) {
            ppiVar3 = (int **)0xffffffda;
            goto LAB_0c9ed62a;
          }
        }
        else {
          lVar24 = (ulonglong)uVar7 * (ulonglong)*(uint *)(iStack_78 + iStack_8c);
          uVar20 = (uint)lVar24;
          ppiVar3 = (int **)(*pcVar18)(*piVar11,uVar8,uVar20 + uVar5,
                                       uVar7 * *(int *)(iStack_78 + iStack_8c + 4) +
                                       (int)((ulonglong)lVar24 >> 0x20) +
                                       uVar8 + CARRY4(uVar20,uVar5),ppiVar16,iStack_3c);
          if ((ppiVar3 != ppiVar16) && (ppiVar3 != (int **)0xffffff8b)) {
            uStack_84 = piVar11[0x22];
            iStack_88 = piVar11[0x23];
            if ((int)((iVar13 - iStack_88) - (uint)(uVar4 < uStack_84)) < 0 ==
                (SBORROW4(iVar13,iStack_88) !=
                SBORROW4(iVar13 - iStack_88,(uint)(uVar4 < uStack_84)))) {
              FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
              return &piStack_38;
            }
            iStack_78 = piVar11[0x21];
LAB_0c9ed62a:
            piVar11[0x22] = uStack_84 - 1;
            piVar11[0x23] = iStack_88 + -1 + (uint)(uStack_84 != 0);
            func_0x0cbbb490(iStack_8c + iStack_78,iStack_78 + (uVar4 + 1) * 8,
                            ((uStack_84 - 1) - uVar4) * 8);
            goto LAB_0c9ed64e;
          }
        }
        bVar22 = CARRY4((uint)ppiVar16,uStack_70);
        uStack_70 = (int)ppiVar16 + uStack_70;
        iStack_3c = piVar11[1] * (int)ppiVar16 + iStack_3c;
        piStack_74 = (int *)((int)piStack_74 + (uint)bVar22);
        ppiStack_6c = (int **)((int)ppiStack_6c - (int)ppiVar16);
        if (ppiStack_6c == (int **)0x0) goto LAB_0c9ed662;
        uVar7 = (uint)*(ushort *)(piVar11 + 0x1d);
      }
      ppiVar3 = (int **)0xffffffe4;
LAB_0c9ed64e:
      if (&piStack_38 != ppiStack_6c) {
LAB_0c9ed662:
        return (int **)((int)&piStack_38 - (int)ppiStack_6c);
      }
    }
  }
  return ppiVar3;
}


