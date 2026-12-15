// FUN_0c9ed3bc @ 0xc9ed3bc  (thumb)

int ** FUN_0c9ed3bc(int param_1,undefined4 param_2)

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
  int iStack_7c;
  int iStack_78;
  uint uStack_74;
  int iStack_68;
  int *piStack_64;
  uint uStack_60;
  int **ppiStack_5c;
  int iStack_2c;
  int *piStack_28;
  int iStack_24;
  undefined1 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int **ppiStack_14;
  
  piVar11 = *(int **)(param_1 + 0x20);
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
    uStack_18 = param_2;
    ppiStack_14 = ppiVar3;
    FUN_0ca4ef40(0xa03,0,0x2ccf7190,0x2ce2567c);
    return ppiVar3;
  }
  uVar21 = 0xc9ed40b;
  piStack_64 = piVar11;
  uVar23 = FUN_0ca3dfe4(0x2ccf7170,0x40d);
  iStack_24 = (int)(char)(&stack0xfffffff0)[(int)((ulonglong)uVar23 >> 0x20)];
  *(char *)((int)piVar11 + 6) = (char)uVar23;
  *(char *)(unaff_r6 + 5) = (char)uVar23;
  iVar13 = *(int *)((int)uVar23 + 0x20);
  piStack_28 = piStack_64;
  puStack_20 = &stack0xfffffff0;
  uStack_1c = uVar21;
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
  iStack_2c = 0xc9ed451;
  iVar13 = FUN_0ca3dfe4(0x2ccf7170,0xf9,0);
  *(char *)(unaff_r6 + 5) = (char)iVar13;
  uStack_60 = *(uint *)(iVar13 + 0x20);
  if (uStack_60 != 0) {
    *(short *)(uStack_60 + 0x76) = *(short *)(uStack_60 + 0x76) + 1;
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
    if (&piStack_28 != ppiVar3) {
      FUN_0ca4ef40(0xa03,0,0x2ccf71b8,0x2ce25628,&piStack_28);
    }
  }
  else {
    ppiVar3 = &piStack_28;
    ppiStack_5c = &piStack_28;
    if (&piStack_28 != (int **)0x0) {
      while( true ) {
        lVar24 = FUN_0ca9dcb8(uStack_60,piStack_64,uVar7,0);
        iVar13 = (int)((ulonglong)lVar24 >> 0x20);
        uVar4 = (uint)lVar24;
        uStack_74 = piVar11[0x22];
        iStack_78 = piVar11[0x23];
        if ((int)((iVar13 - iStack_78) - (uint)(uVar4 < uStack_74)) < 0 ==
            (SBORROW4(iVar13,iStack_78) != SBORROW4(iVar13 - iStack_78,(uint)(uVar4 < uStack_74))))
        break;
        uVar5 = uStack_60 & uVar19;
        uVar8 = (int)uVar19 >> 0x1f & (uint)piStack_64;
        uVar6 = FUN_0ca9dcb8((int)ppiStack_5c + uVar5 + uVar19,
                             ((int)uVar19 >> 0x1f) +
                             uVar8 + CARRY4((uint)ppiStack_5c,uVar5) +
                             (uint)CARRY4((int)ppiStack_5c + uVar5,uVar19),uVar7,0);
        iVar14 = (iStack_78 - iVar13) - (uint)(uStack_74 < uVar4);
        uVar20 = (uint)(uStack_74 - uVar4 < uVar6);
        if (iVar14 < (int)uVar20) {
          uVar6 = uStack_74 - uVar4;
        }
        iVar17 = 0;
        if (iVar14 < (int)uVar20) {
          iVar17 = iVar14;
        }
        iStack_68 = piVar11[0x21];
        lVar1 = lVar24 + CONCAT44(iVar17,uVar6) + -1;
        iVar14 = (int)((ulonglong)lVar1 >> 0x20);
        bVar22 = uVar4 < (uint)lVar1;
        if ((int)((iVar13 - iVar14) - (uint)bVar22) < 0 ==
            (SBORROW4(iVar13,iVar14) != SBORROW4(iVar13 - iVar14,(uint)bVar22))) {
          iStack_7c = uVar4 << 3;
        }
        else {
          puVar12 = (uint *)(iStack_68 + uVar4 * 8);
          iStack_7c = uVar4 * 8;
          uVar20 = *(uint *)(iStack_68 + iStack_7c);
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
        if ((int)-(-uVar8 - (uint)(uVar6 * uVar7 < uVar5)) < (int)(uint)(ppiStack_5c < ppiVar16)) {
          ppiVar16 = ppiStack_5c;
        }
        pcVar18 = *(code **)(*piVar11 + 4);
        if (pcVar18 == (code *)0x0) {
          if (ppiVar16 != (int **)0xffffffda) {
            ppiVar3 = (int **)0xffffffda;
            goto LAB_0c9ed62a;
          }
        }
        else {
          lVar24 = (ulonglong)uVar7 * (ulonglong)*(uint *)(iStack_68 + iStack_7c);
          uVar20 = (uint)lVar24;
          ppiVar3 = (int **)(*pcVar18)(*piVar11,uVar8,uVar20 + uVar5,
                                       uVar7 * *(int *)(iStack_68 + iStack_7c + 4) +
                                       (int)((ulonglong)lVar24 >> 0x20) +
                                       uVar8 + CARRY4(uVar20,uVar5),ppiVar16,iStack_2c);
          if ((ppiVar3 != ppiVar16) && (ppiVar3 != (int **)0xffffff8b)) {
            uStack_74 = piVar11[0x22];
            iStack_78 = piVar11[0x23];
            if ((int)((iVar13 - iStack_78) - (uint)(uVar4 < uStack_74)) < 0 ==
                (SBORROW4(iVar13,iStack_78) !=
                SBORROW4(iVar13 - iStack_78,(uint)(uVar4 < uStack_74)))) {
              FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
              return &piStack_28;
            }
            iStack_68 = piVar11[0x21];
LAB_0c9ed62a:
            piVar11[0x22] = uStack_74 - 1;
            piVar11[0x23] = iStack_78 + -1 + (uint)(uStack_74 != 0);
            func_0x0cbbb490(iStack_7c + iStack_68,iStack_68 + (uVar4 + 1) * 8,
                            ((uStack_74 - 1) - uVar4) * 8);
            goto LAB_0c9ed64e;
          }
        }
        bVar22 = CARRY4((uint)ppiVar16,uStack_60);
        uStack_60 = (int)ppiVar16 + uStack_60;
        iStack_2c = piVar11[1] * (int)ppiVar16 + iStack_2c;
        piStack_64 = (int *)((int)piStack_64 + (uint)bVar22);
        ppiStack_5c = (int **)((int)ppiStack_5c - (int)ppiVar16);
        if (ppiStack_5c == (int **)0x0) goto LAB_0c9ed662;
        uVar7 = (uint)*(ushort *)(piVar11 + 0x1d);
      }
      ppiVar3 = (int **)0xffffffe4;
LAB_0c9ed64e:
      if (&piStack_28 != ppiStack_5c) {
LAB_0c9ed662:
        return (int **)((int)&piStack_28 - (int)ppiStack_5c);
      }
    }
  }
  return ppiVar3;
}


