// FUN_0c9ed418 @ 0xc9ed418  (thumb)

uint * FUN_0c9ed418(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  uint *puVar11;
  int iVar12;
  int unaff_r6;
  int iVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  code *pcVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  longlong lVar21;
  int iStack_64;
  int iStack_60;
  uint uStack_5c;
  int iStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint *puStack_44;
  int iStack_14;
  uint uStack_10;
  
  iVar12 = *(int *)(param_1 + 0x20);
  uStack_10 = param_4;
  if (iVar12 != 0) {
    sVar10 = *(short *)(iVar12 + 0x76) + -1;
    *(short *)(iVar12 + 0x76) = sVar10;
    if ((sVar10 == 0) && (*(char *)(iVar12 + 0x78) != '\0')) {
      if (*(int *)(iVar12 + 0x7c) != 0) {
        FUN_0ca57f88();
      }
      FUN_0ca57f88(iVar12);
    }
    return (uint *)0x0;
  }
  iStack_14 = 0xc9ed451;
  iVar12 = FUN_0ca3dfe4(0x2ccf7170,0xf9,0);
  *(char *)(unaff_r6 + 5) = (char)iVar12;
  uStack_48 = *(uint *)(iVar12 + 0x20);
  if (uStack_48 != 0) {
    *(short *)(uStack_48 + 0x76) = *(short *)(uStack_48 + 0x76) + 1;
    return (uint *)0x0;
  }
  piVar3 = (int *)FUN_0ca3dfe4(0x2ccf7170,0xe8);
  *(char *)(unaff_r6 + 5) = (char)piVar3;
  uVar7 = (uint)*(ushort *)(piVar3 + 0x1d);
  uVar18 = uVar7 - 1;
  if (piVar3[0x21] == 0) {
    if (*(code **)(*piVar3 + 4) == (code *)0x0) {
      puVar11 = (uint *)0xffffffda;
    }
    else {
      puVar11 = (uint *)(**(code **)(*piVar3 + 4))();
    }
    if (&uStack_10 != puVar11) {
      FUN_0ca4ef40(0xa03,0,0x2ccf71b8,0x2ce25628,&uStack_10);
    }
  }
  else {
    puVar11 = &uStack_10;
    uStack_4c = param_4;
    puStack_44 = &uStack_10;
    if (&uStack_10 != (uint *)0x0) {
      while( true ) {
        lVar21 = FUN_0ca9dcb8(uStack_48,uStack_4c,uVar7,0);
        iVar12 = (int)((ulonglong)lVar21 >> 0x20);
        uVar4 = (uint)lVar21;
        uStack_5c = piVar3[0x22];
        iStack_60 = piVar3[0x23];
        if ((int)((iVar12 - iStack_60) - (uint)(uVar4 < uStack_5c)) < 0 ==
            (SBORROW4(iVar12,iStack_60) != SBORROW4(iVar12 - iStack_60,(uint)(uVar4 < uStack_5c))))
        break;
        uVar5 = uStack_48 & uVar18;
        uVar8 = (int)uVar18 >> 0x1f & uStack_4c;
        uVar6 = FUN_0ca9dcb8((int)puStack_44 + uVar5 + uVar18,
                             ((int)uVar18 >> 0x1f) +
                             uVar8 + CARRY4((uint)puStack_44,uVar5) +
                             (uint)CARRY4((int)puStack_44 + uVar5,uVar18),uVar7,0);
        iVar13 = (iStack_60 - iVar12) - (uint)(uStack_5c < uVar4);
        uVar19 = (uint)(uStack_5c - uVar4 < uVar6);
        if (iVar13 < (int)uVar19) {
          uVar6 = uStack_5c - uVar4;
        }
        iVar16 = 0;
        if (iVar13 < (int)uVar19) {
          iVar16 = iVar13;
        }
        iStack_50 = piVar3[0x21];
        lVar1 = lVar21 + CONCAT44(iVar16,uVar6) + -1;
        iVar13 = (int)((ulonglong)lVar1 >> 0x20);
        bVar20 = uVar4 < (uint)lVar1;
        if ((int)((iVar12 - iVar13) - (uint)bVar20) < 0 ==
            (SBORROW4(iVar12,iVar13) != SBORROW4(iVar12 - iVar13,(uint)bVar20))) {
          iStack_64 = uVar4 << 3;
        }
        else {
          puVar11 = (uint *)(iStack_50 + uVar4 * 8);
          iStack_64 = uVar4 * 8;
          uVar19 = *(uint *)(iStack_50 + iStack_64);
          uVar14 = puVar11[1];
          do {
            uVar9 = puVar11[2];
            if (uVar9 - uVar19 != 1 || puVar11[3] - uVar14 != (uint)(uVar9 < uVar19)) {
              uVar6 = (1 - uVar4) + (int)lVar21;
              break;
            }
            lVar2 = lVar21 + 1;
            lVar21 = lVar21 + 1;
            uVar19 = uVar9;
            uVar14 = puVar11[3];
            puVar11 = puVar11 + 2;
          } while (lVar1 != lVar2);
        }
        puVar15 = (uint *)(uVar6 * uVar7 - uVar5);
        if ((int)-(-uVar8 - (uint)(uVar6 * uVar7 < uVar5)) < (int)(uint)(puStack_44 < puVar15)) {
          puVar15 = puStack_44;
        }
        pcVar17 = *(code **)(*piVar3 + 4);
        if (pcVar17 == (code *)0x0) {
          if (puVar15 != (uint *)0xffffffda) {
            puVar11 = (uint *)0xffffffda;
            goto LAB_0c9ed62a;
          }
        }
        else {
          lVar21 = (ulonglong)uVar7 * (ulonglong)*(uint *)(iStack_50 + iStack_64);
          uVar19 = (uint)lVar21;
          puVar11 = (uint *)(*pcVar17)(*piVar3,uVar8,uVar19 + uVar5,
                                       uVar7 * *(int *)(iStack_50 + iStack_64 + 4) +
                                       (int)((ulonglong)lVar21 >> 0x20) +
                                       uVar8 + CARRY4(uVar19,uVar5),puVar15,iStack_14);
          if ((puVar11 != puVar15) && (puVar11 != (uint *)0xffffff8b)) {
            uStack_5c = piVar3[0x22];
            iStack_60 = piVar3[0x23];
            if ((int)((iVar12 - iStack_60) - (uint)(uVar4 < uStack_5c)) < 0 ==
                (SBORROW4(iVar12,iStack_60) !=
                SBORROW4(iVar12 - iStack_60,(uint)(uVar4 < uStack_5c)))) {
              FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
              return &uStack_10;
            }
            iStack_50 = piVar3[0x21];
LAB_0c9ed62a:
            piVar3[0x22] = uStack_5c - 1;
            piVar3[0x23] = iStack_60 + -1 + (uint)(uStack_5c != 0);
            func_0x0cbbb490(iStack_64 + iStack_50,iStack_50 + (uVar4 + 1) * 8,
                            ((uStack_5c - 1) - uVar4) * 8);
            goto LAB_0c9ed64e;
          }
        }
        bVar20 = CARRY4((uint)puVar15,uStack_48);
        uStack_48 = (int)puVar15 + uStack_48;
        iStack_14 = piVar3[1] * (int)puVar15 + iStack_14;
        uStack_4c = uStack_4c + bVar20;
        puStack_44 = (uint *)((int)puStack_44 - (int)puVar15);
        if (puStack_44 == (uint *)0x0) goto LAB_0c9ed662;
        uVar7 = (uint)*(ushort *)(piVar3 + 0x1d);
      }
      puVar11 = (uint *)0xffffffe4;
LAB_0c9ed64e:
      if (&uStack_10 != puStack_44) {
LAB_0c9ed662:
        return (uint *)((int)&uStack_10 - (int)puStack_44);
      }
    }
  }
  return puVar11;
}


