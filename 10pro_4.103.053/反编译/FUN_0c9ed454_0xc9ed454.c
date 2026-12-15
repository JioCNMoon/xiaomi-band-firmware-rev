// FUN_0c9ed454 @ 0xc9ed454  (thumb)

uint FUN_0c9ed454(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  int unaff_r6;
  int iVar12;
  uint uVar13;
  uint unaff_r7;
  int iVar14;
  code *pcVar15;
  uint uVar16;
  uint uVar17;
  int in_lr;
  bool bVar18;
  longlong lVar19;
  int iStack_54;
  int iStack_50;
  uint uStack_4c;
  int iStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int iStack_4;
  
  uStack_38 = *(uint *)(param_1 + 0x20);
  if (uStack_38 != 0) {
    *(short *)(uStack_38 + 0x76) = *(short *)(uStack_38 + 0x76) + 1;
    return 0;
  }
  piVar3 = (int *)FUN_0ca3dfe4(0x2ccf7170,0xe8);
  *(char *)(unaff_r6 + 5) = (char)piVar3;
  uVar7 = (uint)*(ushort *)(piVar3 + 0x1d);
  uVar16 = uVar7 - 1;
  if (piVar3[0x21] == 0) {
    if (*(code **)(*piVar3 + 4) == (code *)0x0) {
      uVar17 = 0xffffffda;
    }
    else {
      uVar17 = (**(code **)(*piVar3 + 4))();
    }
    if (unaff_r7 != uVar17) {
      FUN_0ca4ef40(0xa03,0,0x2ccf71b8,0x2ce25628,unaff_r7);
    }
  }
  else {
    uVar17 = unaff_r7;
    uStack_3c = param_4;
    uStack_34 = unaff_r7;
    iStack_4 = in_lr;
    if (unaff_r7 != 0) {
      while( true ) {
        lVar19 = FUN_0ca9dcb8(uStack_38,uStack_3c,uVar7,0);
        iVar8 = (int)((ulonglong)lVar19 >> 0x20);
        uVar4 = (uint)lVar19;
        uStack_4c = piVar3[0x22];
        iStack_50 = piVar3[0x23];
        if ((int)((iVar8 - iStack_50) - (uint)(uVar4 < uStack_4c)) < 0 ==
            (SBORROW4(iVar8,iStack_50) != SBORROW4(iVar8 - iStack_50,(uint)(uVar4 < uStack_4c))))
        break;
        uVar5 = uStack_38 & uVar16;
        uVar9 = (int)uVar16 >> 0x1f & uStack_3c;
        uVar6 = FUN_0ca9dcb8(uStack_34 + uVar5 + uVar16,
                             ((int)uVar16 >> 0x1f) +
                             uVar9 + CARRY4(uStack_34,uVar5) +
                             (uint)CARRY4(uStack_34 + uVar5,uVar16),uVar7,0);
        iVar12 = (iStack_50 - iVar8) - (uint)(uStack_4c < uVar4);
        uVar17 = (uint)(uStack_4c - uVar4 < uVar6);
        if (iVar12 < (int)uVar17) {
          uVar6 = uStack_4c - uVar4;
        }
        iVar14 = 0;
        if (iVar12 < (int)uVar17) {
          iVar14 = iVar12;
        }
        iStack_40 = piVar3[0x21];
        lVar1 = lVar19 + CONCAT44(iVar14,uVar6) + -1;
        iVar12 = (int)((ulonglong)lVar1 >> 0x20);
        bVar18 = uVar4 < (uint)lVar1;
        if ((int)((iVar8 - iVar12) - (uint)bVar18) < 0 ==
            (SBORROW4(iVar8,iVar12) != SBORROW4(iVar8 - iVar12,(uint)bVar18))) {
          iStack_54 = uVar4 << 3;
        }
        else {
          puVar11 = (uint *)(iStack_40 + uVar4 * 8);
          iStack_54 = uVar4 * 8;
          uVar17 = *(uint *)(iStack_40 + iStack_54);
          uVar13 = puVar11[1];
          do {
            uVar10 = puVar11[2];
            if (uVar10 - uVar17 != 1 || puVar11[3] - uVar13 != (uint)(uVar10 < uVar17)) {
              uVar6 = (1 - uVar4) + (int)lVar19;
              break;
            }
            lVar2 = lVar19 + 1;
            lVar19 = lVar19 + 1;
            uVar17 = uVar10;
            uVar13 = puVar11[3];
            puVar11 = puVar11 + 2;
          } while (lVar1 != lVar2);
        }
        uVar13 = uVar6 * uVar7 - uVar5;
        if ((int)-(-uVar9 - (uint)(uVar6 * uVar7 < uVar5)) < (int)(uint)(uStack_34 < uVar13)) {
          uVar13 = uStack_34;
        }
        pcVar15 = *(code **)(*piVar3 + 4);
        if (pcVar15 == (code *)0x0) {
          if (uVar13 != 0xffffffda) {
            uVar17 = 0xffffffda;
            goto LAB_0c9ed62a;
          }
        }
        else {
          lVar19 = (ulonglong)uVar7 * (ulonglong)*(uint *)(iStack_40 + iStack_54);
          uVar17 = (uint)lVar19;
          uVar17 = (*pcVar15)(*piVar3,uVar9,uVar17 + uVar5,
                              uVar7 * *(int *)(iStack_40 + iStack_54 + 4) +
                              (int)((ulonglong)lVar19 >> 0x20) + uVar9 + CARRY4(uVar17,uVar5),uVar13
                              ,iStack_4);
          if ((uVar17 != uVar13) && (uVar17 != 0xffffff8b)) {
            uStack_4c = piVar3[0x22];
            iStack_50 = piVar3[0x23];
            if ((int)((iVar8 - iStack_50) - (uint)(uVar4 < uStack_4c)) < 0 ==
                (SBORROW4(iVar8,iStack_50) != SBORROW4(iVar8 - iStack_50,(uint)(uVar4 < uStack_4c)))
               ) {
              FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
              return unaff_r7;
            }
            iStack_40 = piVar3[0x21];
LAB_0c9ed62a:
            piVar3[0x22] = uStack_4c - 1;
            piVar3[0x23] = iStack_50 + -1 + (uint)(uStack_4c != 0);
            func_0x0cbbb490(iStack_54 + iStack_40,iStack_40 + (uVar4 + 1) * 8,
                            ((uStack_4c - 1) - uVar4) * 8);
            goto LAB_0c9ed64e;
          }
        }
        bVar18 = CARRY4(uVar13,uStack_38);
        uStack_38 = uVar13 + uStack_38;
        iStack_4 = piVar3[1] * uVar13 + iStack_4;
        uStack_3c = uStack_3c + bVar18;
        uStack_34 = uStack_34 - uVar13;
        if (uStack_34 == 0) goto LAB_0c9ed662;
        uVar7 = (uint)*(ushort *)(piVar3 + 0x1d);
      }
      uVar17 = 0xffffffe4;
LAB_0c9ed64e:
      if (unaff_r7 != uStack_34) {
LAB_0c9ed662:
        return unaff_r7 - uStack_34;
      }
    }
  }
  return uVar17;
}


