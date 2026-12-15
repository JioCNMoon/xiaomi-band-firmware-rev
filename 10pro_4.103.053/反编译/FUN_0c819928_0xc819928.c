// FUN_0c819928 @ 0xc819928  (thumb)

/* WARNING: Possible PIC construction at 0x0c819cec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c819cf0) */

void FUN_0c819928(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  uint uStack_98;
  uint uStack_94;
  uint uStack_90;
  int iStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    return;
  }
  piVar2 = (int *)FUN_0c81e0f4();
  iVar11 = *piVar2;
  if (iVar11 == 0) {
    uStack_a8 = 0x2cdebdf0;
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
    return;
  }
  uVar12 = *(undefined4 *)(param_1 + 0x34);
  iVar3 = FUN_0ca4ea60(uVar12,0x2ccaeb80);
  if (iVar3 != 0) {
    func_0x0c5972e8(iVar11);
    uVar12 = func_0x0c597170(iVar11);
    iVar3 = FUN_0c81e0f4();
    uVar14 = *(undefined4 *)(iVar3 + 8);
    iVar3 = FUN_0c81e09c();
    pcVar4 = (char *)(**(code **)(iVar3 + 0x70))();
    FUN_0c909364(uVar12,0x20119f74,0x99,0);
    uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
    func_0x0c5966a0(uVar12,uStack_80,0);
    func_0x0c596ca0(uVar12,0);
    func_0x0c5964c0(uVar12,0x144);
    func_0x0c595b38(uVar12,1,0);
    func_0x0c597290(uVar12,2,0,0x18);
    func_0x0c595c20(uVar12,uVar14);
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) {
      uVar14 = func_0x0c597170(iVar11);
      func_0x0c596248(uVar14,0x144,0);
      uStack_a8 = 0xc;
      func_0x0c596ac8(uVar14,uVar12,0xe,0);
      func_0x0c595c20(uVar14,0x2ccef414);
    }
    else {
      uVar14 = func_0x0c597170(iVar11);
      FUN_0c909364(uVar14,0x20119f80,0xff,0);
      uStack_84 = CONCAT13(uStack_84._3_1_,0xffffff);
      func_0x0c5966a0(uVar14,uStack_84,0);
      func_0x0c596ca0(uVar14,0);
      func_0x0c5964c0(uVar14,0x144);
      func_0x0c595b38(uVar14,1,0);
      uStack_a8 = 0xc;
      func_0x0c596ac8(uVar14,uVar12,0xe,0);
      func_0x0c595c20(uVar14,pcVar4);
    }
    uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
    if (*(int *)(param_1 + 0x24) != 0) {
      uVar14 = func_0x0c597170();
      FUN_0c909364(uVar14,0x20119f80,0xff,0);
      uStack_88 = CONCAT13(uStack_88._3_1_,0xffffff);
      func_0x0c5966a0(uVar14,uStack_88,0);
      func_0x0c596ca0(uVar14,0);
      func_0x0c5964c0(uVar14,0x130);
      func_0x0c595b38(uVar14,1,0);
      func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x24));
      uVar5 = func_0x0c596100(uVar14,0,0x5a);
      uStack_30 = uVar5;
      if ((uVar5 != 0) && (iVar3 = *(int *)(uVar5 + 0xc), 0 < iVar3)) {
        uStack_90 = func_0x0c596100(uVar14,0,0x5b);
        uStack_30 = uStack_90;
        uVar6 = func_0x0c596100(uVar14,0,0x5c);
        iStack_8c = iVar3 + uVar6;
        uStack_30 = uVar6;
        if (0 < iStack_8c) {
          uStack_94 = func_0x0c596100(uVar14,0,0x30);
          uStack_30 = uStack_94;
          uVar7 = func_0x0c596100(uVar14,0,0x34);
          uStack_30 = uVar7;
          uStack_30 = func_0x0c596100(uVar14,0);
          uStack_98 = uStack_30;
          if ((uVar7 & 4) != 0) {
            uStack_98 = uStack_30 + uStack_94;
          }
          uStack_30 = func_0x0c596100(uVar14,0);
          uVar8 = uStack_30;
          if ((uVar7 & 8) != 0) {
            uVar8 = uStack_30 + uStack_94;
          }
          iVar13 = 0x130 - (uStack_98 + uVar8);
          if (0 < iVar13) {
            iVar9 = func_0x0c5971a8(uVar14);
            uStack_a0 = 0;
            uStack_a8 = uVar6;
            iStack_a4 = iVar13;
            func_0x0c596f78(&uStack_30,iVar9,uVar5,uStack_90);
            uVar5 = (int)(uVar6 + iStack_2c) / iStack_8c;
            iVar13 = func_0x0c5975d8(iVar9);
            if ((iVar13 != 0) &&
               ((cVar1 = *(char *)(iVar9 + iVar13 + -1), cVar1 == '\n' || (cVar1 == '\r')))) {
              uVar5 = uVar5 - 1;
              iStack_2c = iStack_2c - iStack_8c;
            }
            iVar13 = iStack_2c;
            if ((uVar5 == 0) || (iVar3 = iStack_2c, uVar5 < 3)) {
              func_0x0c596670(uVar12,0x70);
              func_0x0c595d88(uVar12,0);
              func_0x0c597290(uVar14,7,0xc,0);
              iVar13 = iVar3;
            }
            else {
              func_0x0c597290(uVar14,1,0xc,0x10);
            }
            if (0 < iVar13) {
              func_0x0c597128(uVar14,iVar13);
            }
            goto FUN_0c819884;
          }
        }
      }
      func_0x0c597290(uVar14,1,0xc,0x10);
    }
FUN_0c819884:
    iVar3 = FUN_0c81e0f4();
    iVar3 = *(int *)(iVar3 + 4);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x38))(iVar3,1);
    }
    uVar12 = func_0x0c5965a8(iVar11);
    func_0x0c596cf0(uVar12,0x40000);
    func_0x0c5963e8(uVar12,0x2ccaeb24);
    func_0x0c597290(uVar12,5,0,3);
    uVar12 = func_0x0c5965a8(iVar11);
    func_0x0c5963e8(uVar12,0x2ccaeb50);
    iVar11 = FUN_0c81e0f4();
    if (*(char *)(iVar11 + 0x20) == '\0') {
      func_0x0c597290(uVar12,5,0);
    }
    else {
      func_0x0c597290(uVar12,5,0,0xffffffec);
    }
    func_0x0c596cf0(uVar12,2);
    func_0x0c596cf0(uVar12,0x40000);
    (*(code *)0x2c6c0d)(uVar12,0xc819621,7,0);
    return;
  }
  iVar3 = FUN_0ca4ea60(uVar12,0x2ccaeb8c);
  if (iVar3 == 0) {
    iVar3 = FUN_0ca4ea60(uVar12,0x2ccaeb98);
    if (iVar3 != 0) {
      uStack_154 = 0;
      uStack_150 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_144 = 0;
      uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
      if (*(int *)(param_1 + 0x1c) != 0) {
        uVar14 = func_0x0c597170();
        FUN_0c909364(uVar14,0x20119f80,0xff,0);
        func_0x0c5966a0(uVar14,0xffffff,0);
        func_0x0c596868(uVar14,0xff,0);
        func_0x0c596ca0(uVar14,0);
        func_0x0c5964c0(uVar14,0x130);
        func_0x0c595b38(uVar14,1,0);
        func_0x0c597290(uVar14,1,0xc,0x10);
        uStack_118 = 0;
        uStack_114 = 0;
        uStack_110 = 0;
        uStack_10c = 0;
        uStack_108 = 0;
        FUN_0ca46c20(*(int *)(param_1 + 0x1c),0x2ccaeafc,&uStack_118,&uStack_154);
        func_0x0c595c20(uVar14,&uStack_118);
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar11 = func_0x0c596478(uVar12);
        uVar14 = func_0x0c597170(uVar12);
        FUN_0c909364(uVar14,0x20119f5c,0x99,0);
        func_0x0c5966a0(uVar14,0xffffff,0);
        func_0x0c596ca0(uVar14,0);
        func_0x0c5964c0(uVar14,0x130);
        func_0x0c595b38(uVar14,1,0);
        uVar12 = func_0x0c597210(uVar12,iVar11 + -1);
        func_0x0c596ac8(uVar14,uVar12,0xe,0,0);
        uStack_140 = 0;
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        uStack_114 = 0;
        uStack_110 = uStack_110 & 0xffff0000;
        uStack_12c = 0;
        uStack_128 = 0;
        uStack_124 = 0;
        uStack_120 = 0;
        uStack_11c = 0;
        uStack_118 = 0;
        FUN_0ca46c20(*(undefined4 *)(param_1 + 0x20),0x2ccaeb0c,&uStack_118,&uStack_140,&uStack_12c)
        ;
        func_0x0c596e18(&uStack_118,0,0x100);
        FUN_0ca46938(&uStack_118,0x100,0x2cca3d80,&uStack_154,&uStack_140,&uStack_12c);
        func_0x0c595c20(uVar14,&uStack_118);
      }
      return;
    }
    iVar3 = FUN_0ca4ea60(uVar12,0x2ccaeba0);
    if (iVar3 != 0) {
      uStack_a8 = 0x2cdebdf0;
      FUN_0ca4ef40(6,0,0x2ccaeba8,0x2ccc1534);
      return;
    }
    iVar3 = FUN_0ca4ea60(uVar12,0x2ccaebc0);
    if (iVar3 == 0) {
      iVar3 = FUN_0ca4ea60(uVar12,0x2ccaebd0);
      if (iVar3 == 0) {
        iVar3 = FUN_0ca4ea60(uVar12,0x2ccaebd8);
        if (iVar3 != 0) {
          uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
          if (*(int *)(param_1 + 0x1c) != 0) {
            uVar14 = func_0x0c597170();
            FUN_0c909364(uVar14,0x20119f74,0xff,0);
            uStack_4c = CONCAT13(uStack_4c._3_1_,0xffffff);
            func_0x0c5966a0(uVar14,uStack_4c,0);
            func_0x0c596ca0(uVar14,0);
            func_0x0c5964c0(uVar14,0x130);
            func_0x0c597290(uVar14,1,0xc,0x10);
            func_0x0c595b38(uVar14,1,0);
            func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x1c));
            uVar10 = func_0x0c595bb0(uVar12);
            FUN_0c9092e4();
            func_0x0c596248(uVar10,0x130,1);
            uStack_50 = CONCAT13(uStack_50._3_1_,0xffffff);
            func_0x0c5964d0(uVar10,uStack_50,0);
            func_0x0c596f60(uVar10,0x26,0);
            uStack_a8 = 0x14;
            func_0x0c596ac8(uVar10,uVar14,0xe,0);
          }
          if (*(int *)(param_1 + 0x24) == 0) {
            return;
          }
          uVar14 = func_0x0c597170(uVar12);
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_54 = CONCAT13(uStack_54._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_54,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          iVar3 = 1;
          goto LAB_0c81a0be;
        }
        iVar3 = FUN_0ca4ea60(uVar12,0x2ccaebe4);
        if (iVar3 == 0) {
          func_0x0c5972e8(iVar11);
          uVar12 = func_0x0c597170(iVar11);
          iVar3 = FUN_0c81e0f4();
          uVar14 = *(undefined4 *)(iVar3 + 8);
          FUN_0c909364(uVar12,0x20119f74,0x99,0);
          uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
          func_0x0c5966a0(uVar12,uStack_30,0);
          func_0x0c596ca0(uVar12,0);
          func_0x0c5964c0(uVar12,0x144);
          func_0x0c595b38(uVar12,1,0);
          func_0x0c597290(uVar12,2,0,0x18);
          func_0x0c595c20(uVar12,uVar14);
          uVar14 = func_0x0c597170(iVar11);
          func_0x0c596248(uVar14,0x144,0);
          uStack_a8 = 0xc;
          func_0x0c596ac8(uVar14,uVar12,0xe,0);
          func_0x0c595c20(uVar14,0x2ccef414);
          uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
          if (*(int *)(param_1 + 0x1c) != 0) {
            uVar14 = func_0x0c597170();
            FUN_0c909364(uVar14,0x20119f74,0xff,0);
            uStack_34 = CONCAT13(uStack_34._3_1_,0xffffff);
            func_0x0c5966a0(uVar14,uStack_34,0);
            func_0x0c596ca0(uVar14,0);
            func_0x0c5964c0(uVar14,0x130);
            func_0x0c597290(uVar14,1,0xc,0x10);
            func_0x0c595b38(uVar14,1,0);
            func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x1c));
            uVar10 = func_0x0c595bb0(uVar12);
            FUN_0c9092e4();
            func_0x0c596248(uVar10,0x130,1);
            uStack_38 = CONCAT13(uStack_38._3_1_,0xffffff);
            func_0x0c5964d0(uVar10,uStack_38,0);
            func_0x0c596f60(uVar10,0x26,0);
            uStack_a8 = 0x14;
            func_0x0c596ac8(uVar10,uVar14,0xe,0);
          }
          if (*(int *)(param_1 + 0x24) == 0) goto FUN_0c819884;
          iVar3 = func_0x0c596478(uVar12);
          uVar14 = func_0x0c597170(uVar12);
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
          uVar10 = uStack_3c;
          goto LAB_0c819f1e;
        }
        uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
        if (*(int *)(param_1 + 0x1c) != 0) {
          uVar14 = func_0x0c597170();
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_40 = CONCAT13(uStack_40._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_40,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c597290(uVar14,1,0xc,0x10);
          func_0x0c595b38(uVar14,1,0);
          func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x1c));
          uVar10 = func_0x0c595bb0(uVar12);
          FUN_0c9092e4();
          func_0x0c596248(uVar10,0x130,1);
          uStack_44 = CONCAT13(uStack_44._3_1_,0xffffff);
          func_0x0c5964d0(uVar10,uStack_44,0);
          func_0x0c596f60(uVar10,0x26,0);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar10,uVar14,0xe,0);
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar3 = func_0x0c596478(uVar12);
          uVar14 = func_0x0c597170(uVar12);
          FUN_0c909364(uVar14,0x20119f5c,0xff,0);
          uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_48,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          uVar10 = func_0x0c597210(uVar12,iVar3 + -1);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar14,uVar10,0xe,0);
          func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x24));
          FUN_0c81dfe8(uVar14);
        }
      }
      else {
        uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
        if (*(int *)(param_1 + 0x1c) != 0) {
          uVar14 = func_0x0c597170();
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_58 = CONCAT13(uStack_58._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_58,0);
          func_0x0c596868(uVar14,0xff,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          func_0x0c597290(uVar14,1,0xc,0x10);
          func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x1c));
          uVar10 = func_0x0c595bb0(uVar12);
          FUN_0c9092e4();
          func_0x0c596248(uVar10,0x130,1);
          uStack_5c = CONCAT13(uStack_5c._3_1_,0xffffff);
          func_0x0c5964d0(uVar10,uStack_5c,0);
          func_0x0c596f60(uVar10,0x26,0);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar10,uVar14,0xe,0);
        }
        if ((*(char **)(param_1 + 0x20) != (char *)0x0) && (**(char **)(param_1 + 0x20) != '\0')) {
          iVar3 = func_0x0c596478(uVar12);
          uVar14 = func_0x0c597170(uVar12);
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_60 = CONCAT13(uStack_60._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_60,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          uVar10 = func_0x0c597210(uVar12,iVar3 + -1);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar14,uVar10,0xe,0);
          func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x20));
        }
        if (*(int *)(param_1 + 0x24) == 0) {
          return;
        }
        iVar3 = func_0x0c596478(uVar12);
        uVar14 = func_0x0c597170(uVar12);
        FUN_0c909364(uVar14,0x20119f74,0xff,0);
        uStack_64 = CONCAT13(uStack_64._3_1_,0xffffff);
        func_0x0c5966a0(uVar14,uStack_64,0);
        func_0x0c596ca0(uVar14,0);
        func_0x0c5964c0(uVar14,0x130);
        func_0x0c595b38(uVar14,1,0);
        iVar3 = iVar3 + -1;
LAB_0c81a0be:
        uVar10 = func_0x0c597210(uVar12,iVar3);
        uStack_a8 = 0x14;
        func_0x0c596ac8(uVar14,uVar10,0xe,0);
        func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x24));
        FUN_0c81dfe8(uVar14);
      }
      uVar12 = FUN_0c81de6c(iVar11,uVar12);
      goto SUB_0c5973a8;
    }
    func_0x0c5972e8(iVar11);
    uVar12 = func_0x0c597170(iVar11);
    iVar3 = FUN_0c81e0f4();
    uVar14 = *(undefined4 *)(iVar3 + 8);
    FUN_0c909364(uVar12,0x20119f74,0x99,0);
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
    func_0x0c5966a0(uVar12,uStack_68,0);
    func_0x0c596ca0(uVar12,0);
    func_0x0c5964c0(uVar12,0x144);
    func_0x0c595b38(uVar12,1,0);
    func_0x0c597290(uVar12,2,0,0x18);
    func_0x0c595c20(uVar12,uVar14);
    uVar14 = func_0x0c597170(iVar11);
    func_0x0c596248(uVar14,0x144,0);
    uStack_a8 = 0xc;
    func_0x0c596ac8(uVar14,uVar12,0xe,0);
    func_0x0c595c20(uVar14,0x2ccef414);
    uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
    if (*(int *)(param_1 + 0x1c) != 0) {
      uVar14 = func_0x0c597170();
      FUN_0c909364(uVar14,0x20119f74,0xff,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0xffffff);
      func_0x0c5966a0(uVar14,uStack_6c,0);
      func_0x0c596868(uVar14,0xff,0);
      func_0x0c596ca0(uVar14,0);
      func_0x0c5964c0(uVar14,0x130);
      func_0x0c595b38(uVar14,1,0);
      func_0x0c597290(uVar14,2,0,0x10);
      func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x1c));
      uVar10 = func_0x0c595bb0(uVar12);
      FUN_0c9092e4();
      func_0x0c596248(uVar10,0x130,1);
      uStack_70 = CONCAT13(uStack_70._3_1_,0xffffff);
      func_0x0c5964d0(uVar10,uStack_70,0);
      func_0x0c596f60(uVar10,0x26,0);
      uStack_a8 = 0x14;
      func_0x0c596ac8(uVar10,uVar14,0xe,0);
    }
    if (*(int *)(param_1 + 0x24) == 0) goto FUN_0c819884;
    iVar3 = func_0x0c596478(uVar12);
    uVar14 = func_0x0c597170(uVar12);
    FUN_0c909364(uVar14,0x20119f74,0xff,0);
    uStack_74 = CONCAT13(uStack_74._3_1_,0xffffff);
    uVar10 = uStack_74;
LAB_0c819f1e:
    func_0x0c5966a0(uVar14,uVar10,0);
    func_0x0c596ca0(uVar14,0);
    func_0x0c5964c0(uVar14,0x130);
    func_0x0c595b38(uVar14,1,0);
    uVar10 = func_0x0c597210(uVar12,iVar3 + -1);
    uStack_a8 = 0x14;
    func_0x0c596ac8(uVar14,uVar10,0xe,0);
  }
  else {
    func_0x0c5972e8(iVar11);
    uVar12 = func_0x0c597170(iVar11);
    FUN_0c909364(uVar12,0x20119f80,0xff,0);
    uStack_78 = CONCAT13(uStack_78._3_1_,0xffffff);
    func_0x0c5966a0(uVar12,uStack_78,0);
    func_0x0c596ca0(uVar12,0);
    func_0x0c5964c0(uVar12,0x144);
    func_0x0c595b38(uVar12,2,0);
    func_0x0c597290(uVar12,2,0,100);
    if (*(int *)(param_1 + 0x1c) != 0) {
      func_0x0c595c20(uVar12);
    }
    uVar12 = FUN_0c819640(iVar11,0x148,0x200007d1);
    uVar14 = func_0x0c597210(iVar11,0);
    uStack_a8 = 0xc;
    func_0x0c596ac8(uVar12,uVar14,0xe,0);
    if (*(int *)(param_1 + 0x24) == 0) goto FUN_0c819884;
    uVar14 = func_0x0c597170(uVar12);
    FUN_0c909364(uVar14,0x20119f80,0xff,0);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0xffffff);
    func_0x0c5966a0(uVar14,uStack_7c,0);
    func_0x0c596ca0(uVar14,0);
    func_0x0c5964c0(uVar14,0x130);
    func_0x0c595b38(uVar14,1,0);
    func_0x0c597290(uVar14,1,0xc,0x10);
  }
  func_0x0c595c20(uVar14,*(undefined4 *)(param_1 + 0x24));
  FUN_0c81dfe8(uVar14);
  uVar12 = FUN_0c81de6c(iVar11,uVar12);
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(uVar12,0);
  return;
}


