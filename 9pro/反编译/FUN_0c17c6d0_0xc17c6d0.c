//  @ 0xc17c6d0  (thumb)

undefined8
FUN_0c17c6d0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1_03;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  int iStack_74;
  int iStack_64;
  uint uStack_60;
  int iStack_5c;
  int *piStack_58;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  uint uStack_40;
  undefined4 uStack_3c;
  
  piVar9 = (int *)*param_6;
  uVar11 = param_6[1];
  piStack_58 = (int *)0x0;
  uStack_54 = 3;
  uStack_50 = 0;
  uStack_4c = 3;
  if (param_5 < 2) {
    uVar8 = 0;
    bVar1 = false;
    uStack_80 = 3;
    uStack_7c = 0;
    iStack_74 = 3;
LAB_0c17c74e:
    uVar15 = func_0x0c14ec14(param_1,param_2,piVar9,uVar11,200);
    param_2 = (uint)((ulonglong)uVar15 >> 0x20);
    if (param_2 == 6) goto LAB_0c17c71c;
    if (param_2 == 3) {
      lVar17 = func_0x0c16ae94(param_1,3,piVar9,uVar11);
      iVar12 = (int)((ulonglong)lVar17 >> 0x20);
      uVar15 = 0x300000000;
      lVar16 = lVar17;
      if (iVar12 != 6) {
LAB_0c17c836:
        iVar12 = (int)((ulonglong)lVar16 >> 0x20);
        uVar14 = (undefined4)lVar16;
        uVar15 = func_0x0c16cb1c(param_1,&uStack_60,uVar14,iVar12);
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        lVar17 = CONCAT44(iVar5,uVar14);
        if ((int)uVar15 < 0) goto LAB_0c17c998;
        if (iStack_5c == (int)uStack_60 >> 0x1f) {
          iVar10 = 0;
          uVar11 = uStack_60;
        }
        else {
          uVar15 = func_0x0c48607c(uStack_60,iStack_5c);
          uVar4 = (uint)((ulonglong)uVar15 >> 0x20);
          uVar11 = (uint)uVar15;
          uVar2 = uVar4 & 0x7fffffff;
          iVar5 = (0x7ff00000 - uVar2) - (uint)(uVar11 != 0);
          if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(uVar11 == 0)) {
            iVar10 = uVar4 + 0x8007fff4;
          }
          else {
            iVar10 = -0xc;
            uVar11 = 0;
          }
        }
        uStack_48._0_4_ = uVar11;
        uStack_48._4_4_ = iVar10;
        uVar15 = FUN_0c17c64c(param_1,iVar5,param_3,param_4,1,&uStack_48);
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        func_0x0c14c0d0(param_1,iVar5,uVar11,iVar10);
        lVar17 = CONCAT44(extraout_r1_00,uVar14);
        if (iVar5 != 6) {
          uVar11 = 0;
          uVar3 = extraout_r1_00;
          for (iVar10 = 0;
              (int)((iVar10 - iStack_5c) - (uint)(uVar11 < uStack_60)) < 0 !=
              (SBORROW4(iVar10,iStack_5c) != SBORROW4(iVar10 - iStack_5c,(uint)(uVar11 < uStack_60))
              ); iVar10 = iVar10 + (uint)bVar13) {
            uVar18 = func_0x0c1550e8(param_1,uVar3,uVar14,iVar12,uVar11,iVar10);
            iVar6 = (int)((ulonglong)uVar18 >> 0x20);
            lVar17 = CONCAT44(iVar6,uVar14);
            uVar3 = (undefined4)uVar18;
            if (iVar6 == 6) goto LAB_0c17c728;
            if (bVar1) {
              uStack_3c = 0;
              uStack_40 = uVar11;
              uStack_48 = uVar18;
              uVar18 = func_0x0c15e46c(param_1,iVar6,uVar8,iStack_74,uStack_7c,uStack_80,2,
                                       &uStack_48);
              iVar7 = (int)((ulonglong)uVar18 >> 0x20);
              lVar17 = CONCAT44(iVar7,uVar14);
              func_0x0c14c0d0(param_1,iVar7,uVar3,iVar6);
              if (iVar7 == 6) goto LAB_0c17c728;
            }
            uVar18 = func_0x0c155398(param_1,(int)((ulonglong)uVar18 >> 0x20),(int)uVar15,iVar5,
                                     uVar11,iVar10,uVar18);
            uVar3 = (undefined4)((ulonglong)uVar18 >> 0x20);
            lVar17 = CONCAT44(uVar3,uVar14);
            if ((int)uVar18 < 0) goto LAB_0c17c728;
            bVar13 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
          }
          goto LAB_0c17c8a0;
        }
      }
    }
    else {
      func_0x0c14c0d0(param_1,param_2,(int)uVar15);
      lVar16 = func_0x0c14dd98(param_1);
      iVar12 = (int)((ulonglong)lVar16 >> 0x20);
      uVar14 = (undefined4)lVar16;
      lVar17 = lVar16;
      if (iVar12 != 6) {
        if (0xfffffff4 < uVar11) {
          *piVar9 = *piVar9 + 1;
        }
        piStack_58 = piVar9;
        uStack_54 = uVar11;
        uVar15 = func_0x0c15316e(param_1,&uStack_50,0);
        iVar5 = (int)((ulonglong)uVar15 >> 0x20);
        lVar17 = CONCAT44(iVar5,uVar14);
        if ((int)uVar15 == 0) {
          uVar11 = 0;
          iVar10 = 0;
          while( true ) {
            uVar2 = uStack_54;
            piVar9 = piStack_58;
            uVar15 = func_0x0c441f5c(param_1,iVar5,piStack_58,uStack_54,uStack_50,uStack_4c,
                                     &iStack_64);
            iVar5 = (int)((ulonglong)uVar15 >> 0x20);
            if (iVar5 == 6) break;
            if (iStack_64 != 0) goto LAB_0c17c836;
            uVar15 = func_0x0c441bc0(param_1,iVar5,uVar14,iVar12,uVar11,iVar10,uVar15);
            iVar5 = (int)((ulonglong)uVar15 >> 0x20);
            if ((int)uVar15 < 0) break;
            bVar13 = 0xfffffffe < uVar11;
            uVar11 = uVar11 + 1;
            iVar10 = iVar10 + (uint)bVar13;
          }
          lVar17 = CONCAT44(iVar5,uVar14);
          if (uVar2 == 3) {
            uVar15 = 0x300000000;
            goto LAB_0c17c728;
          }
          func_0x0c1530bc(param_1,iVar5,piVar9,uVar2,1);
          lVar17 = CONCAT44(extraout_r1_03,uVar14);
        }
      }
LAB_0c17c998:
      uVar15 = 0x300000000;
    }
  }
  else {
    uVar8 = param_6[2];
    iStack_74 = param_6[3];
    if (iStack_74 == 3) {
      bVar1 = false;
LAB_0c17c814:
      uStack_80 = 3;
      uStack_7c = 0;
      goto LAB_0c17c74e;
    }
    uVar15 = func_0x0c16aa6c();
    param_2 = (uint)((ulonglong)uVar15 >> 0x20);
    if ((int)uVar15 == 0) {
      if (param_5 != 2) {
        uStack_7c = param_6[4];
        uStack_80 = param_6[5];
        bVar1 = true;
        goto LAB_0c17c74e;
      }
      bVar1 = true;
      goto LAB_0c17c814;
    }
LAB_0c17c71c:
    uVar15 = 0x300000000;
    lVar17 = (ulonglong)param_2 << 0x20;
    iVar12 = 3;
  }
LAB_0c17c728:
  lVar16 = CONCAT44(iVar12,(int)lVar17);
  func_0x0c14c0d0(param_1,(int)((ulonglong)lVar17 >> 0x20),(int)uVar15,
                  (int)((ulonglong)uVar15 >> 0x20));
  uVar15 = 0x600000000;
  uVar3 = extraout_r1;
LAB_0c17c8a0:
  func_0x0c14c0d0(param_1,uVar3,(int)lVar16,(int)((ulonglong)lVar16 >> 0x20));
  func_0x0c14c0d0(param_1,extraout_r1_01,piStack_58,uStack_54);
  func_0x0c14c0d0(param_1,extraout_r1_02,uStack_50,uStack_4c);
  return uVar15;
}


