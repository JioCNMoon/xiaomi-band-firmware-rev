// FUN_0c9ed728 @ 0xc9ed728  (thumb)

uint FUN_0c9ed728(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
  undefined1 uStack_39;
  undefined8 uStack_38;
  
  iVar3 = FUN_0ca57fd4(param_1[1]);
  if (iVar3 == 0) {
    return 0xfffffff4;
  }
  uVar10 = param_1[0x22] - 1;
  iVar12 = param_1[0x23] + -1 + (uint)(param_1[0x22] != 0);
  if ((int)((param_4 - iVar12) - (uint)(param_3 < uVar10)) < 0 !=
      (SBORROW4(param_4,iVar12) != SBORROW4(param_4 - iVar12,(uint)(param_3 < uVar10)))) {
    do {
      uStack_38 = 0xffffffffffffffff;
      pcVar7 = *(code **)(*param_1 + 0x10);
      if ((pcVar7 != (code *)0x0) && (iVar4 = (*pcVar7)(*param_1,0x60a,&uStack_39), -1 < iVar4)) {
        func_0x0cbbb510(&uStack_38,uStack_39,8);
      }
      uVar8 = (uint)*(ushort *)(param_1 + 0x1d);
      if (uVar8 != 0) {
        uVar14 = 0;
        do {
          iVar4 = (int)((ulonglong)uVar8 * (ulonglong)uVar10 >> 0x20);
          iVar4 = FUN_0c9ed478(param_1,iVar4,(int)((ulonglong)uVar8 * (ulonglong)uVar10),
                               uVar8 * iVar12 + iVar4,1,iVar3);
          if (iVar4 != 1) {
            FUN_0ca4ef40(0xa03,0,0x2ccf71f8,0x2ce25638,uVar10,iVar12,iVar4);
LAB_0c9ed7e0:
            if ((int)((param_4 - iVar12) - (uint)(param_3 < uVar10)) < 0 ==
                (SBORROW4(param_4,iVar12) != SBORROW4(param_4 - iVar12,(uint)(param_3 < uVar10))))
            goto LAB_0c9ed82e;
            iVar4 = param_1[0x23] + -1 + (uint)(param_1[0x22] != 0);
            bVar16 = uVar10 < param_1[0x22] - 1U;
            if ((int)((iVar12 - iVar4) - (uint)bVar16) < 0 !=
                (SBORROW4(iVar12,iVar4) != SBORROW4(iVar12 - iVar4,(uint)bVar16))) {
              FUN_0ca4ef40(0xa04,0,0x2ccf7220,0x2ce2564c,param_3,param_4,uVar10,iVar12);
              iVar12 = iVar12 + (uint)(0xfffffffe < uVar10);
              uVar8 = uVar10 + 1;
              goto LAB_0c9ed880;
            }
            uVar10 = 0xffffffe4;
            goto LAB_0c9ed832;
          }
          if ((uint)param_1[1] >> 3 != 0) {
            piVar9 = (int *)(iVar3 + -8);
            do {
              piVar1 = piVar9 + 2;
              if (piVar9[3] != uStack_38._4_4_ || *piVar1 != (int)uStack_38) goto LAB_0c9ed7e0;
              piVar9 = piVar1;
            } while (piVar1 != (int *)(iVar3 + ((uint)param_1[1] >> 3) * 8 + -8));
          }
          uVar8 = (uint)*(ushort *)(param_1 + 0x1d);
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar8);
      }
      bVar16 = uVar10 == 0;
      uVar10 = uVar10 - 1;
      iVar12 = iVar12 - (uint)bVar16;
      FUN_0ca545cc(0);
    } while (param_4 != iVar12 || param_3 != uVar10);
  }
LAB_0c9ed82e:
  uVar10 = 0;
  goto LAB_0c9ed832;
LAB_0c9ed880:
  do {
    uVar14 = uVar8 - 1;
    iVar4 = iVar12 + -1 + (uint)(uVar8 != 0);
    FUN_0ca4ef40(0xa04,0,0x2ccf7248,0x2ce2564c,uVar14,iVar4,uVar8,iVar12);
    uVar10 = FUN_0c9ed9ec(param_1,extraout_r1,uVar8,iVar12);
    if ((int)uVar10 < 0) goto LAB_0c9ed832;
    uVar6 = (uint)*(ushort *)(param_1 + 0x1d);
    if (uVar6 != 0) {
      uVar11 = 0;
      iVar13 = 0;
      iVar15 = uVar8 * 8;
      do {
        uVar10 = (uint)((ulonglong)uVar6 * (ulonglong)uVar14);
        uVar10 = FUN_0c9ed478(param_1,uVar10,uVar10 + uVar11,
                              uVar6 * iVar4 + (int)((ulonglong)uVar6 * (ulonglong)uVar14 >> 0x20) +
                              iVar13 + (uint)CARRY4(uVar10,uVar11),1,iVar3);
        if ((int)uVar10 < 0) goto LAB_0c9ed832;
        iVar5 = *param_1;
        pcVar7 = *(code **)(iVar5 + 8);
        if (pcVar7 == (code *)0x0) {
LAB_0c9ed956:
          pcVar7 = *(code **)(iVar5 + 0x18);
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(iVar5,pcVar7,*(undefined4 *)(param_1[0x21] + iVar15),
                      ((undefined4 *)(param_1[0x21] + iVar15))[1]);
          }
          uVar10 = param_1[0x22];
          iVar5 = param_1[0x23];
          if ((int)((iVar12 - iVar5) - (uint)(uVar8 < uVar10)) < 0 ==
              (SBORROW4(iVar12,iVar5) != SBORROW4(iVar12 - iVar5,(uint)(uVar8 < uVar10)))) {
            FUN_0ca3dfe4(0x2ccf7170,0xbf,0);
            goto LAB_0c9ed9ac;
          }
          param_1[0x22] = uVar10 - 1;
          param_1[0x23] = iVar5 + -1 + (uint)(uVar10 != 0);
          func_0x0cbbb490(param_1[0x21] + iVar15,param_1[0x21] + iVar15 + 8,
                          ((uVar10 - 1) - uVar8) * 8);
          uVar10 = FUN_0c9ed728(param_1,extraout_r1_00,uVar8,iVar12);
          if ((int)uVar10 < 0) goto LAB_0c9ed832;
        }
        else {
          lVar2 = (ulonglong)*(uint *)(param_1[0x21] + iVar15) *
                  (ulonglong)(uint)*(ushort *)(param_1 + 0x1d);
          uVar10 = (uint)lVar2;
          uVar10 = (*pcVar7)(iVar5,pcVar7,uVar10 + uVar11,
                             (uint)*(ushort *)(param_1 + 0x1d) *
                             *(int *)(param_1[0x21] + iVar15 + 4) + (int)((ulonglong)lVar2 >> 0x20)
                             + iVar13 + (uint)CARRY4(uVar10,uVar11),1,iVar3);
          if ((int)uVar10 < 0) {
            iVar5 = *param_1;
            goto LAB_0c9ed956;
          }
        }
        uVar6 = (uint)*(ushort *)(param_1 + 0x1d);
        bVar16 = 0xfffffffe < uVar11;
        uVar11 = uVar11 + 1;
        iVar13 = iVar13 + (uint)bVar16;
      } while (uVar11 < uVar6);
    }
    FUN_0ca545cc(0);
    iVar13 = iVar12 + -1 + (uint)(1 < uVar8);
    bVar16 = uVar8 - 2 < param_3;
    iVar12 = iVar4;
    uVar8 = uVar14;
  } while ((int)((iVar13 - param_4) - (uint)bVar16) < 0 ==
           (SBORROW4(iVar13,param_4) != SBORROW4(iVar13 - param_4,(uint)bVar16)));
LAB_0c9ed9ac:
  FUN_0ca4ef40(0xa04,0,0x2ccf726c,0x2ce2564c);
LAB_0c9ed832:
  FUN_0ca57f88(iVar3);
  return uVar10;
}


