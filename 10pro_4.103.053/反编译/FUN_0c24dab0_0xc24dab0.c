// FUN_0c24dab0 @ 0xc24dab0  (thumb)

int * FUN_0c24dab0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6,int param_7)

{
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  uint extraout_r1_09;
  uint extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  undefined4 uStack_98;
  int *piStack_94;
  undefined8 *puStack_8c;
  int iStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  iVar11 = param_6[2];
  uVar13 = *param_6;
  iVar12 = param_6[1];
  iVar8 = param_6[3];
  if (param_4 - 2U < 2) {
    piVar2 = (int *)FUN_0c226198(param_1,4,0x2cbe2378);
    return piVar2;
  }
  if (1 < iVar12 - 2U) {
    iVar14 = iVar8;
    if (param_7 != 0) {
      uVar15 = FUN_0c228014(param_1,iVar8,uVar13,iVar12);
      iVar14 = (int)((ulonglong)uVar15 >> 0x20);
      if ((int)uVar15 < 0) {
        return (int *)0x0;
      }
    }
    uVar21 = 0;
    uVar15 = FUN_0c223e3c(param_1,iVar14,uVar13,iVar12,0xcb);
    iVar14 = (int)((ulonglong)uVar15 >> 0x20);
    if (iVar14 == 6) {
      return (int *)0x0;
    }
    if (1 < iVar14 - 2U) {
      uStack_58._0_4_ = param_3;
      uStack_58._4_4_ = param_4;
      uStack_50._0_4_ = iVar11;
      uStack_50._4_4_ = iVar8;
      piVar2 = (int *)FUN_0c2211e8(param_1,2,(int)uVar15,iVar14,uVar13,iVar12,2,&uStack_58,uVar21);
      return piVar2;
    }
  }
  uStack_68 = 0;
  uStack_60 = 0;
  iStack_70 = param_1;
  lVar16 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4,0x11);
  uVar10 = (uint)((ulonglong)lVar16 >> 0x20);
  puVar3 = (undefined4 *)lVar16;
  if (puVar3 == (undefined4 *)0x0) {
    iVar14 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar14 + 0x88) == '\0') {
      *(undefined1 *)(iVar14 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar14 + 0x88) = 0;
      uVar10 = extraout_r1_09;
      if (*(code **)(iVar14 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar14 + 0xdc))(param_1);
        uVar10 = extraout_r1_10;
      }
    }
    lVar16 = (ulonglong)uVar10 << 0x20;
    uStack_60 = CONCAT44(0xffffffff,(undefined4)uStack_60);
  }
  else {
    puVar3[2] = 0;
    puVar3[3] = 0;
    *puVar3 = 1;
    puVar3[1] = 0;
  }
  uStack_6c = (undefined4)lVar16;
  uVar17 = FUN_0c21a550(param_1,(int)((ulonglong)lVar16 >> 0x20),param_3,param_4,0);
  iVar14 = (int)(uVar17 >> 0x20);
  piVar2 = (int *)uVar17;
  if (iVar14 != 6) {
    uVar18 = FUN_0c21a550(param_1,iVar14,uVar13,iVar12,0);
    iVar12 = (int)(uVar18 >> 0x20);
    piVar4 = (int *)uVar18;
    if (iVar12 != 6) {
      if (iVar8 != -1) goto LAB_0c24dbb8;
      uVar10 = (uint)*(ushort *)(iVar11 + 6);
      if (uVar10 == 0xd) {
LAB_0c24ddaa:
        cVar1 = '\x01';
        uVar19 = 0x300000000;
LAB_0c24dbd4:
        uStack_98 = (undefined4)(uVar19 >> 0x20);
        piStack_94 = (int *)uVar19;
        uStack_58 = uVar18;
        if (param_7 != 0) {
          if ((piVar4[1] & 0x7fffffffU) == 0) {
            uStack_50._4_4_ = 0;
            uVar10 = 0;
            uVar5 = 0;
            goto LAB_0c24dc90;
          }
          uVar5 = FUN_0c20f9bc(piVar2,piVar4,0);
          if ((int)uVar5 < 0) {
LAB_0c24dfd8:
            (**(code **)(*(int *)(iStack_70 + 0x10) + 4))
                      (*(int *)(iStack_70 + 0x10) + 0x10,uStack_6c);
            FUN_0c214a60(param_1,extraout_r1_13,piVar4,iVar12);
            FUN_0c214a60(param_1,extraout_r1_14,piStack_94,uStack_98);
            return piVar2;
          }
          uVar10 = 0;
          do {
            while( true ) {
              uStack_50._4_4_ = (int)uVar5 >> 0x1f;
LAB_0c24dc90:
              puStack_8c = &uStack_58;
              if (cVar1 == '\0') {
                uStack_40 = 0;
                uStack_3c = 3;
                uStack_38 = 0;
                uStack_34 = 3;
                uStack_48._0_4_ = uVar5;
                uStack_48._4_4_ = uStack_50._4_4_;
                uStack_30 = uVar19;
                uStack_50 = uVar17;
                uStack_58 = uVar18;
                uVar15 = FUN_0c235968(param_1,puStack_8c);
                uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
              else {
                uStack_50._0_4_ = uVar5;
                uStack_48 = uVar17;
                uStack_58 = uVar18;
                uVar20 = FUN_0c21b9d8(param_1,uVar5,iVar11,iVar8,0x300000000,0x300000000,3,
                                      puStack_8c,2);
                uVar13 = (undefined4)(uVar20 >> 0x20);
                piVar7 = (int *)uVar20;
                uVar15 = FUN_0c21a550(param_1,uVar13,piVar7,uVar13,0);
                uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
                uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
                if ((0xfffffff4ffffffff < uVar20) &&
                   (iVar9 = *piVar7, *piVar7 = iVar9 + -1,
                   uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50), iVar9 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar13,piVar7);
                  uVar13 = extraout_r1_00;
                  uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
                }
              }
              iVar6 = (int)((ulonglong)uVar15 >> 0x20);
              iVar9 = iStack_70;
              if (iVar6 == 6) goto LAB_0c24dd06;
              if (uVar10 < uVar5) {
                if (*(char *)((int)piVar2 + 7) < '\0') {
                  FUN_0c22e7bc(&iStack_70,piVar2,uVar10,uVar5);
                  uVar13 = extraout_r1_02;
                }
                else {
                  FUN_0c22e870(&iStack_70,(int)(piVar2 + 4) + uVar10,uVar5 - uVar10);
                  uVar13 = extraout_r1;
                }
              }
              FUN_0c22e8f8(&iStack_70,uVar13,(int)uVar15,iVar6);
              uVar10 = (piVar4[1] & 0x7fffffffU) + uVar5;
              if ((piVar4[1] & 0x7fffffffU) != 0) break;
              uVar5 = piVar2[1];
              if ((int)(uVar5 & 0x7fffffff) <= (int)uVar10) goto LAB_0c24de98;
              uVar5 = uVar10 + 1;
            }
            uVar5 = FUN_0c20f9bc(piVar2,piVar4,uVar10);
          } while (-1 < (int)uVar5);
LAB_0c24de96:
          uVar5 = piVar2[1];
LAB_0c24de98:
          FUN_0c22ea78(&iStack_70,piVar2,uVar10,uVar5 & 0x7fffffff);
          uVar13 = extraout_r1_07;
          if ((0xfffffff4ffffffff < uVar18) &&
             (iVar8 = *piVar4, *piVar4 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_07,piVar4,iVar12);
            uVar13 = extraout_r1_12;
          }
          if ((0xfffffff4ffffffff < uVar19) &&
             (iVar8 = *piStack_94, *piStack_94 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar13,piStack_94,uStack_98);
            uVar13 = extraout_r1_11;
          }
          if ((0xfffffff4ffffffff < uVar17) &&
             (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar13,piVar2,iVar14);
          }
          piVar2 = (int *)FUN_0c212220(&iStack_70);
          return piVar2;
        }
        if ((piVar4[1] & 0x7fffffffU) == 0) {
          uStack_50._4_4_ = 0;
          iVar6 = 0;
        }
        else {
          iVar6 = FUN_0c20f9bc(piVar2,piVar4,0);
          if (iVar6 < 0) goto LAB_0c24dfd8;
          uStack_50._4_4_ = iVar6 >> 0x1f;
        }
        if (cVar1 == '\0') {
          uStack_40 = 0;
          uStack_3c = 3;
          uStack_38 = 0;
          uStack_34 = 3;
          uStack_48._0_4_ = iVar6;
          uStack_48._4_4_ = uStack_50._4_4_;
          uStack_50 = uVar17;
          uStack_30 = uVar19;
          uVar15 = FUN_0c235968(param_1,&uStack_58);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        }
        else {
          uStack_50._0_4_ = iVar6;
          uStack_48 = uVar17;
          uVar20 = FUN_0c21b9d8(param_1,&uStack_58,iVar11,iVar8,0x300000000,0x300000000,3,&uStack_58
                                ,2);
          uVar13 = (undefined4)(uVar20 >> 0x20);
          piVar7 = (int *)uVar20;
          uVar15 = FUN_0c21a550(param_1,uVar13,piVar7,uVar13,0);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
          uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30);
          if ((0xfffffff4ffffffff < uVar20) &&
             (iVar11 = *piVar7, *piVar7 = iVar11 + -1,
             uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50),
             uStack_30 = CONCAT44(uStack_30._4_4_,(undefined4)uStack_30), iVar11 + -1 < 1)) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar7);
            uVar15 = CONCAT44(extraout_r1_08,(int)uVar15);
          }
        }
        uVar13 = (undefined4)((ulonglong)uVar15 >> 0x20);
        iVar9 = iStack_70;
        if (iVar8 != 6) {
          if (iVar6 != 0) {
            if (*(char *)((int)piVar2 + 7) < '\0') {
              FUN_0c22e7bc(&iStack_70,piVar2,0,iVar6);
              uVar13 = extraout_r1_15;
            }
            else {
              FUN_0c22e870(&iStack_70,piVar2 + 4,iVar6);
              uVar13 = extraout_r1_06;
            }
          }
          FUN_0c22e8f8(&iStack_70,uVar13,(int)uVar15,iVar8);
          uVar10 = (piVar4[1] & 0x7fffffffU) + iVar6;
          goto LAB_0c24de96;
        }
      }
      else {
        if (uVar10 == 0x29) {
          cVar1 = *(char *)(*(int *)(iVar11 + 0x20) + 0x10);
          if (cVar1 != '\0') {
            uVar19 = 0x300000000;
            goto LAB_0c24dbd4;
          }
        }
        else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar10 * 0x18 + 0x10) != 0)
        goto LAB_0c24ddaa;
LAB_0c24dbb8:
        uVar19 = FUN_0c21a550(param_1,iVar12,iVar11,iVar8,0);
        iVar9 = param_1;
        if ((int)(uVar19 >> 0x20) != 6) {
          cVar1 = '\0';
          goto LAB_0c24dbd4;
        }
      }
LAB_0c24dd06:
      uStack_98 = (undefined4)(uVar19 >> 0x20);
      piStack_94 = (int *)uVar19;
      (**(code **)(*(int *)(iVar9 + 0x10) + 4))(*(int *)(iVar9 + 0x10) + 0x10,uStack_6c);
      uVar13 = extraout_r1_01;
      if ((0xfffffff4ffffffff < uVar18) && (iVar8 = *piVar4, *piVar4 = iVar8 + -1, iVar8 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1_01,piVar4,iVar12);
        uVar13 = extraout_r1_03;
      }
      if ((0xfffffff4ffffffff < uVar19) &&
         (iVar8 = *piStack_94, *piStack_94 = iVar8 + -1, iVar8 + -1 < 1)) {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar13,piStack_94,uStack_98);
        uVar13 = extraout_r1_04;
      }
      goto LAB_0c24dd36;
    }
  }
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,uStack_6c);
  uVar13 = extraout_r1_05;
LAB_0c24dd36:
  if ((0xfffffff4ffffffff < uVar17) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar13,piVar2,iVar14);
  }
  return (int *)0x0;
}


