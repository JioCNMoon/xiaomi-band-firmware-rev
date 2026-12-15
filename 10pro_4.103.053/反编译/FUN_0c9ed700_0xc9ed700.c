// FUN_0c9ed700 @ 0xc9ed700  (thumb)

uint FUN_0c9ed700(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  longlong lVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar8;
  code *pcVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int unaff_r6;
  uint uVar16;
  int iVar17;
  bool bVar18;
  undefined1 uStack_49;
  undefined8 uStack_48;
  
  uVar3 = *(uint *)(param_1 + 0x20);
  if (uVar3 != 0) {
    uVar3 = FUN_0c9ed478();
    return uVar3;
  }
  piVar4 = (int *)FUN_0ca3dfe4(0x2ccf7170,0x291);
  *(char *)(unaff_r6 + 5) = (char)piVar4;
  iVar5 = FUN_0ca57fd4(piVar4[1]);
  if (iVar5 == 0) {
    return 0xfffffff4;
  }
  uVar12 = piVar4[0x22] - 1;
  iVar14 = piVar4[0x23] + -1 + (uint)(piVar4[0x22] != 0);
  if ((int)((param_4 - iVar14) - (uint)(uVar3 < uVar12)) < 0 !=
      (SBORROW4(param_4,iVar14) != SBORROW4(param_4 - iVar14,(uint)(uVar3 < uVar12)))) {
    do {
      uStack_48 = 0xffffffffffffffff;
      pcVar9 = *(code **)(*piVar4 + 0x10);
      if ((pcVar9 != (code *)0x0) && (iVar6 = (*pcVar9)(*piVar4,0x60a,&uStack_49), -1 < iVar6)) {
        func_0x0cbbb510(&uStack_48,uStack_49,8);
      }
      uVar10 = (uint)*(ushort *)(piVar4 + 0x1d);
      if (uVar10 != 0) {
        uVar16 = 0;
        do {
          iVar6 = (int)((ulonglong)uVar10 * (ulonglong)uVar12 >> 0x20);
          iVar6 = FUN_0c9ed478(piVar4,iVar6,(int)((ulonglong)uVar10 * (ulonglong)uVar12),
                               uVar10 * iVar14 + iVar6,1,iVar5);
          if (iVar6 != 1) {
            FUN_0ca4ef40(0xa03,0,0x2ccf71f8,0x2ce25638,uVar12,iVar14,iVar6);
LAB_0c9ed7e0:
            if ((int)((param_4 - iVar14) - (uint)(uVar3 < uVar12)) < 0 ==
                (SBORROW4(param_4,iVar14) != SBORROW4(param_4 - iVar14,(uint)(uVar3 < uVar12))))
            goto LAB_0c9ed82e;
            iVar6 = piVar4[0x23] + -1 + (uint)(piVar4[0x22] != 0);
            bVar18 = uVar12 < piVar4[0x22] - 1U;
            if ((int)((iVar14 - iVar6) - (uint)bVar18) < 0 !=
                (SBORROW4(iVar14,iVar6) != SBORROW4(iVar14 - iVar6,(uint)bVar18))) {
              FUN_0ca4ef40(0xa04,0,0x2ccf7220,0x2ce2564c,uVar3,param_4,uVar12,iVar14);
              iVar14 = iVar14 + (uint)(0xfffffffe < uVar12);
              uVar10 = uVar12 + 1;
              goto LAB_0c9ed880;
            }
            uVar12 = 0xffffffe4;
            goto LAB_0c9ed832;
          }
          if ((uint)piVar4[1] >> 3 != 0) {
            piVar11 = (int *)(iVar5 + -8);
            do {
              piVar1 = piVar11 + 2;
              if (piVar11[3] != uStack_48._4_4_ || *piVar1 != (int)uStack_48) goto LAB_0c9ed7e0;
              piVar11 = piVar1;
            } while (piVar1 != (int *)(iVar5 + ((uint)piVar4[1] >> 3) * 8 + -8));
          }
          uVar10 = (uint)*(ushort *)(piVar4 + 0x1d);
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar10);
      }
      bVar18 = uVar12 == 0;
      uVar12 = uVar12 - 1;
      iVar14 = iVar14 - (uint)bVar18;
      FUN_0ca545cc(0);
    } while (param_4 != iVar14 || uVar3 != uVar12);
  }
LAB_0c9ed82e:
  uVar12 = 0;
  goto LAB_0c9ed832;
LAB_0c9ed880:
  do {
    uVar16 = uVar10 - 1;
    iVar6 = iVar14 + -1 + (uint)(uVar10 != 0);
    FUN_0ca4ef40(0xa04,0,0x2ccf7248,0x2ce2564c,uVar16,iVar6,uVar10,iVar14);
    uVar12 = FUN_0c9ed9ec(piVar4,extraout_r1,uVar10,iVar14);
    if ((int)uVar12 < 0) goto LAB_0c9ed832;
    uVar8 = (uint)*(ushort *)(piVar4 + 0x1d);
    if (uVar8 != 0) {
      uVar13 = 0;
      iVar15 = 0;
      iVar17 = uVar10 * 8;
      do {
        uVar12 = (uint)((ulonglong)uVar8 * (ulonglong)uVar16);
        uVar12 = FUN_0c9ed478(piVar4,uVar12,uVar12 + uVar13,
                              uVar8 * iVar6 + (int)((ulonglong)uVar8 * (ulonglong)uVar16 >> 0x20) +
                              iVar15 + (uint)CARRY4(uVar12,uVar13),1,iVar5);
        if ((int)uVar12 < 0) goto LAB_0c9ed832;
        iVar7 = *piVar4;
        pcVar9 = *(code **)(iVar7 + 8);
        if (pcVar9 == (code *)0x0) {
LAB_0c9ed956:
          pcVar9 = *(code **)(iVar7 + 0x18);
          if (pcVar9 != (code *)0x0) {
            (*pcVar9)(iVar7,pcVar9,*(undefined4 *)(piVar4[0x21] + iVar17),
                      ((undefined4 *)(piVar4[0x21] + iVar17))[1]);
          }
          uVar12 = piVar4[0x22];
          iVar7 = piVar4[0x23];
          if ((int)((iVar14 - iVar7) - (uint)(uVar10 < uVar12)) < 0 ==
              (SBORROW4(iVar14,iVar7) != SBORROW4(iVar14 - iVar7,(uint)(uVar10 < uVar12)))) {
            FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
            goto LAB_0c9ed9ac;
          }
          piVar4[0x22] = uVar12 - 1;
          piVar4[0x23] = iVar7 + -1 + (uint)(uVar12 != 0);
          func_0x0cbbb490(piVar4[0x21] + iVar17,piVar4[0x21] + iVar17 + 8,
                          ((uVar12 - 1) - uVar10) * 8);
          uVar12 = FUN_0c9ed728(piVar4,extraout_r1_00,uVar10,iVar14);
          if ((int)uVar12 < 0) goto LAB_0c9ed832;
        }
        else {
          lVar2 = (ulonglong)*(uint *)(piVar4[0x21] + iVar17) *
                  (ulonglong)(uint)*(ushort *)(piVar4 + 0x1d);
          uVar12 = (uint)lVar2;
          uVar12 = (*pcVar9)(iVar7,pcVar9,uVar12 + uVar13,
                             (uint)*(ushort *)(piVar4 + 0x1d) * *(int *)(piVar4[0x21] + iVar17 + 4)
                             + (int)((ulonglong)lVar2 >> 0x20) +
                             iVar15 + (uint)CARRY4(uVar12,uVar13),1,iVar5);
          if ((int)uVar12 < 0) {
            iVar7 = *piVar4;
            goto LAB_0c9ed956;
          }
        }
        uVar8 = (uint)*(ushort *)(piVar4 + 0x1d);
        bVar18 = 0xfffffffe < uVar13;
        uVar13 = uVar13 + 1;
        iVar15 = iVar15 + (uint)bVar18;
      } while (uVar13 < uVar8);
    }
    FUN_0ca545cc(0);
    iVar15 = iVar14 + -1 + (uint)(1 < uVar10);
    bVar18 = uVar10 - 2 < uVar3;
    iVar14 = iVar6;
    uVar10 = uVar16;
  } while ((int)((iVar15 - param_4) - (uint)bVar18) < 0 ==
           (SBORROW4(iVar15,param_4) != SBORROW4(iVar15 - param_4,(uint)bVar18)));
LAB_0c9ed9ac:
  FUN_0ca4ef40(0xa04,0,0x2ccf726c,0x2ce2564c);
LAB_0c9ed832:
  FUN_0ca57f88(iVar5);
  return uVar12;
}


