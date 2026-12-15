// FUN_0c8183dc @ 0xc8183dc  (thumb)

/* WARNING: Possible PIC construction at 0x0c819cec: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c819cf0) */

void FUN_0c8183dc(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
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
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 0x18) == '\0') {
    return;
  }
  if (*(int *)(iVar2 + 0x34) == 0) {
    return;
  }
  piVar3 = (int *)FUN_0c81e0f4();
  iVar12 = *piVar3;
  if (iVar12 == 0) {
    uStack_a8 = 0x2cdebdf0;
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
    return;
  }
  uVar13 = *(undefined4 *)(iVar2 + 0x34);
  iVar4 = FUN_0ca4ea60(uVar13,0x2ccaeb80);
  if (iVar4 != 0) {
    func_0x0c5972e8(iVar12);
    uVar13 = func_0x0c597170(iVar12);
    iVar4 = FUN_0c81e0f4();
    uVar14 = *(undefined4 *)(iVar4 + 8);
    iVar4 = FUN_0c81e09c();
    pcVar5 = (char *)(**(code **)(iVar4 + 0x70))();
    FUN_0c909364(uVar13,0x20119f74,0x99,0);
    uStack_80 = CONCAT13(uStack_80._3_1_,0xffffff);
    func_0x0c5966a0(uVar13,uStack_80,0);
    func_0x0c596ca0(uVar13,0);
    func_0x0c5964c0(uVar13,0x144);
    func_0x0c595b38(uVar13,1,0);
    func_0x0c597290(uVar13,2,0,0x18);
    func_0x0c595c20(uVar13,uVar14);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      uVar14 = func_0x0c597170(iVar12);
      func_0x0c596248(uVar14,0x144,0);
      uStack_a8 = 0xc;
      func_0x0c596ac8(uVar14,uVar13,0xe,0);
      func_0x0c595c20(uVar14,0x2ccef414);
    }
    else {
      uVar14 = func_0x0c597170(iVar12);
      FUN_0c909364(uVar14,0x20119f80,0xff,0);
      uStack_84 = CONCAT13(uStack_84._3_1_,0xffffff);
      func_0x0c5966a0(uVar14,uStack_84,0);
      func_0x0c596ca0(uVar14,0);
      func_0x0c5964c0(uVar14,0x144);
      func_0x0c595b38(uVar14,1,0);
      uStack_a8 = 0xc;
      func_0x0c596ac8(uVar14,uVar13,0xe,0);
      func_0x0c595c20(uVar14,pcVar5);
    }
    uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
    if (*(int *)(iVar2 + 0x24) != 0) {
      uVar14 = func_0x0c597170();
      FUN_0c909364(uVar14,0x20119f80,0xff,0);
      uStack_88 = CONCAT13(uStack_88._3_1_,0xffffff);
      func_0x0c5966a0(uVar14,uStack_88,0);
      func_0x0c596ca0(uVar14,0);
      func_0x0c5964c0(uVar14,0x130);
      func_0x0c595b38(uVar14,1,0);
      func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x24));
      uVar6 = func_0x0c596100(uVar14,0,0x5a);
      uStack_30 = uVar6;
      if ((uVar6 != 0) && (iVar2 = *(int *)(uVar6 + 0xc), 0 < iVar2)) {
        uStack_90 = func_0x0c596100(uVar14,0,0x5b);
        uStack_30 = uStack_90;
        uVar7 = func_0x0c596100(uVar14,0,0x5c);
        iStack_8c = iVar2 + uVar7;
        uStack_30 = uVar7;
        if (0 < iStack_8c) {
          uStack_94 = func_0x0c596100(uVar14,0,0x30);
          uStack_30 = uStack_94;
          uVar8 = func_0x0c596100(uVar14,0,0x34);
          uStack_30 = uVar8;
          uStack_30 = func_0x0c596100(uVar14,0);
          uStack_98 = uStack_30;
          if ((uVar8 & 4) != 0) {
            uStack_98 = uStack_30 + uStack_94;
          }
          uStack_30 = func_0x0c596100(uVar14,0);
          uVar9 = uStack_30;
          if ((uVar8 & 8) != 0) {
            uVar9 = uStack_30 + uStack_94;
          }
          iVar4 = 0x130 - (uStack_98 + uVar9);
          if (0 < iVar4) {
            iVar10 = func_0x0c5971a8(uVar14);
            uStack_a0 = 0;
            uStack_a8 = uVar7;
            iStack_a4 = iVar4;
            func_0x0c596f78(&uStack_30,iVar10,uVar6,uStack_90);
            uVar6 = (int)(uVar7 + iStack_2c) / iStack_8c;
            iVar4 = func_0x0c5975d8(iVar10);
            if ((iVar4 != 0) &&
               ((cVar1 = *(char *)(iVar10 + iVar4 + -1), cVar1 == '\n' || (cVar1 == '\r')))) {
              uVar6 = uVar6 - 1;
              iStack_2c = iStack_2c - iStack_8c;
            }
            iVar4 = iStack_2c;
            if ((uVar6 == 0) || (iVar2 = iStack_2c, uVar6 < 3)) {
              func_0x0c596670(uVar13,0x70);
              func_0x0c595d88(uVar13,0);
              func_0x0c597290(uVar14,7,0xc,0);
              iVar4 = iVar2;
            }
            else {
              func_0x0c597290(uVar14,1,0xc,0x10);
            }
            if (0 < iVar4) {
              func_0x0c597128(uVar14,iVar4);
            }
            goto FUN_0c819884;
          }
        }
      }
      func_0x0c597290(uVar14,1,0xc,0x10);
    }
FUN_0c819884:
    iVar2 = FUN_0c81e0f4();
    iVar2 = *(int *)(iVar2 + 4);
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x38))(iVar2,1);
    }
    uVar13 = func_0x0c5965a8(iVar12);
    func_0x0c596cf0(uVar13,0x40000);
    func_0x0c5963e8(uVar13,0x2ccaeb24);
    func_0x0c597290(uVar13,5,0,3);
    uVar13 = func_0x0c5965a8(iVar12);
    func_0x0c5963e8(uVar13,0x2ccaeb50);
    iVar2 = FUN_0c81e0f4();
    if (*(char *)(iVar2 + 0x20) == '\0') {
      func_0x0c597290(uVar13,5,0);
    }
    else {
      func_0x0c597290(uVar13,5,0,0xffffffec);
    }
    func_0x0c596cf0(uVar13,2);
    func_0x0c596cf0(uVar13,0x40000);
    (*(code *)0x2c6c0d)(uVar13,&UNK_0c819621,7,0);
    return;
  }
  iVar4 = FUN_0ca4ea60(uVar13,0x2ccaeb8c);
  if (iVar4 == 0) {
    iVar4 = FUN_0ca4ea60(uVar13,0x2ccaeb98);
    if (iVar4 != 0) {
      uStack_154 = 0;
      uStack_150 = 0;
      uStack_14c = 0;
      uStack_148 = 0;
      uStack_144 = 0;
      uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
      if (*(int *)(iVar2 + 0x1c) != 0) {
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
        FUN_0ca46c20(*(int *)(iVar2 + 0x1c),0x2ccaeafc,&uStack_118,&uStack_154);
        func_0x0c595c20(uVar14,&uStack_118);
      }
      if (*(int *)(iVar2 + 0x20) != 0) {
        iVar12 = func_0x0c596478(uVar13);
        uVar14 = func_0x0c597170(uVar13);
        FUN_0c909364(uVar14,0x20119f5c,0x99,0);
        func_0x0c5966a0(uVar14,0xffffff,0);
        func_0x0c596ca0(uVar14,0);
        func_0x0c5964c0(uVar14,0x130);
        func_0x0c595b38(uVar14,1,0);
        uVar13 = func_0x0c597210(uVar13,iVar12 + -1);
        func_0x0c596ac8(uVar14,uVar13,0xe,0,0);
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
        FUN_0ca46c20(*(undefined4 *)(iVar2 + 0x20),0x2ccaeb0c,&uStack_118,&uStack_140,&uStack_12c);
        func_0x0c596e18(&uStack_118,0,0x100);
        FUN_0ca46938(&uStack_118,0x100,0x2cca3d80,&uStack_154,&uStack_140,&uStack_12c);
        func_0x0c595c20(uVar14,&uStack_118);
      }
      return;
    }
    iVar4 = FUN_0ca4ea60(uVar13,0x2ccaeba0);
    if (iVar4 != 0) {
      uStack_a8 = 0x2cdebdf0;
      FUN_0ca4ef40(6,0,0x2ccaeba8,0x2ccc1534);
      return;
    }
    iVar4 = FUN_0ca4ea60(uVar13,0x2ccaebc0);
    if (iVar4 == 0) {
      iVar4 = FUN_0ca4ea60(uVar13,0x2ccaebd0);
      if (iVar4 == 0) {
        iVar4 = FUN_0ca4ea60(uVar13,0x2ccaebd8);
        if (iVar4 != 0) {
          uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
          if (*(int *)(iVar2 + 0x1c) != 0) {
            uVar14 = func_0x0c597170();
            FUN_0c909364(uVar14,0x20119f74,0xff,0);
            uStack_4c = CONCAT13(uStack_4c._3_1_,0xffffff);
            func_0x0c5966a0(uVar14,uStack_4c,0);
            func_0x0c596ca0(uVar14,0);
            func_0x0c5964c0(uVar14,0x130);
            func_0x0c597290(uVar14,1,0xc,0x10);
            func_0x0c595b38(uVar14,1,0);
            func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x1c));
            uVar11 = func_0x0c595bb0(uVar13);
            FUN_0c9092e4();
            func_0x0c596248(uVar11,0x130,1);
            uStack_50 = CONCAT13(uStack_50._3_1_,0xffffff);
            func_0x0c5964d0(uVar11,uStack_50,0);
            func_0x0c596f60(uVar11,0x26,0);
            uStack_a8 = 0x14;
            func_0x0c596ac8(uVar11,uVar14,0xe,0);
          }
          if (*(int *)(iVar2 + 0x24) == 0) {
            return;
          }
          uVar14 = func_0x0c597170(uVar13);
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_54 = CONCAT13(uStack_54._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_54,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          iVar4 = 1;
          goto LAB_0c81a0be;
        }
        iVar4 = FUN_0ca4ea60(uVar13,0x2ccaebe4);
        if (iVar4 == 0) {
          func_0x0c5972e8(iVar12);
          uVar13 = func_0x0c597170(iVar12);
          iVar4 = FUN_0c81e0f4();
          uVar14 = *(undefined4 *)(iVar4 + 8);
          FUN_0c909364(uVar13,0x20119f74,0x99,0);
          uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
          func_0x0c5966a0(uVar13,uStack_30,0);
          func_0x0c596ca0(uVar13,0);
          func_0x0c5964c0(uVar13,0x144);
          func_0x0c595b38(uVar13,1,0);
          func_0x0c597290(uVar13,2,0,0x18);
          func_0x0c595c20(uVar13,uVar14);
          uVar14 = func_0x0c597170(iVar12);
          func_0x0c596248(uVar14,0x144,0);
          uStack_a8 = 0xc;
          func_0x0c596ac8(uVar14,uVar13,0xe,0);
          func_0x0c595c20(uVar14,0x2ccef414);
          uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
          if (*(int *)(iVar2 + 0x1c) != 0) {
            uVar14 = func_0x0c597170();
            FUN_0c909364(uVar14,0x20119f74,0xff,0);
            uStack_34 = CONCAT13(uStack_34._3_1_,0xffffff);
            func_0x0c5966a0(uVar14,uStack_34,0);
            func_0x0c596ca0(uVar14,0);
            func_0x0c5964c0(uVar14,0x130);
            func_0x0c597290(uVar14,1,0xc,0x10);
            func_0x0c595b38(uVar14,1,0);
            func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x1c));
            uVar11 = func_0x0c595bb0(uVar13);
            FUN_0c9092e4();
            func_0x0c596248(uVar11,0x130,1);
            uStack_38 = CONCAT13(uStack_38._3_1_,0xffffff);
            func_0x0c5964d0(uVar11,uStack_38,0);
            func_0x0c596f60(uVar11,0x26,0);
            uStack_a8 = 0x14;
            func_0x0c596ac8(uVar11,uVar14,0xe,0);
          }
          if (*(int *)(iVar2 + 0x24) == 0) goto FUN_0c819884;
          iVar4 = func_0x0c596478(uVar13);
          uVar14 = func_0x0c597170(uVar13);
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_3c = CONCAT13(uStack_3c._3_1_,0xffffff);
          uVar11 = uStack_3c;
          goto LAB_0c819f1e;
        }
        uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
        if (*(int *)(iVar2 + 0x1c) != 0) {
          uVar14 = func_0x0c597170();
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_40 = CONCAT13(uStack_40._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_40,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c597290(uVar14,1,0xc,0x10);
          func_0x0c595b38(uVar14,1,0);
          func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x1c));
          uVar11 = func_0x0c595bb0(uVar13);
          FUN_0c9092e4();
          func_0x0c596248(uVar11,0x130,1);
          uStack_44 = CONCAT13(uStack_44._3_1_,0xffffff);
          func_0x0c5964d0(uVar11,uStack_44,0);
          func_0x0c596f60(uVar11,0x26,0);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar11,uVar14,0xe,0);
        }
        if (*(int *)(iVar2 + 0x24) != 0) {
          iVar4 = func_0x0c596478(uVar13);
          uVar14 = func_0x0c597170(uVar13);
          FUN_0c909364(uVar14,0x20119f5c,0xff,0);
          uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_48,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          uVar11 = func_0x0c597210(uVar13,iVar4 + -1);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar14,uVar11,0xe,0);
          func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x24));
          FUN_0c81dfe8(uVar14);
        }
      }
      else {
        uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
        if (*(int *)(iVar2 + 0x1c) != 0) {
          uVar14 = func_0x0c597170();
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_58 = CONCAT13(uStack_58._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_58,0);
          func_0x0c596868(uVar14,0xff,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          func_0x0c597290(uVar14,1,0xc,0x10);
          func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x1c));
          uVar11 = func_0x0c595bb0(uVar13);
          FUN_0c9092e4();
          func_0x0c596248(uVar11,0x130,1);
          uStack_5c = CONCAT13(uStack_5c._3_1_,0xffffff);
          func_0x0c5964d0(uVar11,uStack_5c,0);
          func_0x0c596f60(uVar11,0x26,0);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar11,uVar14,0xe,0);
        }
        if ((*(char **)(iVar2 + 0x20) != (char *)0x0) && (**(char **)(iVar2 + 0x20) != '\0')) {
          iVar4 = func_0x0c596478(uVar13);
          uVar14 = func_0x0c597170(uVar13);
          FUN_0c909364(uVar14,0x20119f74,0xff,0);
          uStack_60 = CONCAT13(uStack_60._3_1_,0xffffff);
          func_0x0c5966a0(uVar14,uStack_60,0);
          func_0x0c596ca0(uVar14,0);
          func_0x0c5964c0(uVar14,0x130);
          func_0x0c595b38(uVar14,1,0);
          uVar11 = func_0x0c597210(uVar13,iVar4 + -1);
          uStack_a8 = 0x14;
          func_0x0c596ac8(uVar14,uVar11,0xe,0);
          func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x20));
        }
        if (*(int *)(iVar2 + 0x24) == 0) {
          return;
        }
        iVar4 = func_0x0c596478(uVar13);
        uVar14 = func_0x0c597170(uVar13);
        FUN_0c909364(uVar14,0x20119f74,0xff,0);
        uStack_64 = CONCAT13(uStack_64._3_1_,0xffffff);
        func_0x0c5966a0(uVar14,uStack_64,0);
        func_0x0c596ca0(uVar14,0);
        func_0x0c5964c0(uVar14,0x130);
        func_0x0c595b38(uVar14,1,0);
        iVar4 = iVar4 + -1;
LAB_0c81a0be:
        uVar11 = func_0x0c597210(uVar13,iVar4);
        uStack_a8 = 0x14;
        func_0x0c596ac8(uVar14,uVar11,0xe,0);
        func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x24));
        FUN_0c81dfe8(uVar14);
      }
      uVar13 = FUN_0c81de6c(iVar12,uVar13);
      goto SUB_0c5973a8;
    }
    func_0x0c5972e8(iVar12);
    uVar13 = func_0x0c597170(iVar12);
    iVar4 = FUN_0c81e0f4();
    uVar14 = *(undefined4 *)(iVar4 + 8);
    FUN_0c909364(uVar13,0x20119f74,0x99,0);
    uStack_68 = CONCAT13(uStack_68._3_1_,0xffffff);
    func_0x0c5966a0(uVar13,uStack_68,0);
    func_0x0c596ca0(uVar13,0);
    func_0x0c5964c0(uVar13,0x144);
    func_0x0c595b38(uVar13,1,0);
    func_0x0c597290(uVar13,2,0,0x18);
    func_0x0c595c20(uVar13,uVar14);
    uVar14 = func_0x0c597170(iVar12);
    func_0x0c596248(uVar14,0x144,0);
    uStack_a8 = 0xc;
    func_0x0c596ac8(uVar14,uVar13,0xe,0);
    func_0x0c595c20(uVar14,0x2ccef414);
    uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
    if (*(int *)(iVar2 + 0x1c) != 0) {
      uVar14 = func_0x0c597170();
      FUN_0c909364(uVar14,0x20119f74,0xff,0);
      uStack_6c = CONCAT13(uStack_6c._3_1_,0xffffff);
      func_0x0c5966a0(uVar14,uStack_6c,0);
      func_0x0c596868(uVar14,0xff,0);
      func_0x0c596ca0(uVar14,0);
      func_0x0c5964c0(uVar14,0x130);
      func_0x0c595b38(uVar14,1,0);
      func_0x0c597290(uVar14,2,0,0x10);
      func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x1c));
      uVar11 = func_0x0c595bb0(uVar13);
      FUN_0c9092e4();
      func_0x0c596248(uVar11,0x130,1);
      uStack_70 = CONCAT13(uStack_70._3_1_,0xffffff);
      func_0x0c5964d0(uVar11,uStack_70,0);
      func_0x0c596f60(uVar11,0x26,0);
      uStack_a8 = 0x14;
      func_0x0c596ac8(uVar11,uVar14,0xe,0);
    }
    if (*(int *)(iVar2 + 0x24) == 0) goto FUN_0c819884;
    iVar4 = func_0x0c596478(uVar13);
    uVar14 = func_0x0c597170(uVar13);
    FUN_0c909364(uVar14,0x20119f74,0xff,0);
    uStack_74 = CONCAT13(uStack_74._3_1_,0xffffff);
    uVar11 = uStack_74;
LAB_0c819f1e:
    func_0x0c5966a0(uVar14,uVar11,0);
    func_0x0c596ca0(uVar14,0);
    func_0x0c5964c0(uVar14,0x130);
    func_0x0c595b38(uVar14,1,0);
    uVar11 = func_0x0c597210(uVar13,iVar4 + -1);
    uStack_a8 = 0x14;
    func_0x0c596ac8(uVar14,uVar11,0xe,0);
  }
  else {
    func_0x0c5972e8(iVar12);
    uVar13 = func_0x0c597170(iVar12);
    FUN_0c909364(uVar13,0x20119f80,0xff,0);
    uStack_78 = CONCAT13(uStack_78._3_1_,0xffffff);
    func_0x0c5966a0(uVar13,uStack_78,0);
    func_0x0c596ca0(uVar13,0);
    func_0x0c5964c0(uVar13,0x144);
    func_0x0c595b38(uVar13,2,0);
    func_0x0c597290(uVar13,2,0,100);
    if (*(int *)(iVar2 + 0x1c) != 0) {
      func_0x0c595c20(uVar13);
    }
    uVar13 = FUN_0c819640(iVar12,0x148,0x200007d1);
    uVar14 = func_0x0c597210(iVar12,0);
    uStack_a8 = 0xc;
    func_0x0c596ac8(uVar13,uVar14,0xe,0);
    if (*(int *)(iVar2 + 0x24) == 0) goto FUN_0c819884;
    uVar14 = func_0x0c597170(uVar13);
    FUN_0c909364(uVar14,0x20119f80,0xff,0);
    uStack_7c = CONCAT13(uStack_7c._3_1_,0xffffff);
    func_0x0c5966a0(uVar14,uStack_7c,0);
    func_0x0c596ca0(uVar14,0);
    func_0x0c5964c0(uVar14,0x130);
    func_0x0c595b38(uVar14,1,0);
    func_0x0c597290(uVar14,1,0xc,0x10);
  }
  func_0x0c595c20(uVar14,*(undefined4 *)(iVar2 + 0x24));
  FUN_0c81dfe8(uVar14);
  uVar13 = FUN_0c81de6c(iVar12,uVar13);
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(uVar13,0);
  return;
}


