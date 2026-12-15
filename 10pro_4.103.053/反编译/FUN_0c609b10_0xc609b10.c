// FUN_0c609b10 @ 0xc609b10  (thumb)

void FUN_0c609b10(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  undefined4 uStack_5c;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  piVar1 = (int *)FUN_0c5fa648();
  if (*piVar1 == 0) {
    uVar8 = 0x2cdc5c9c;
    goto LAB_0c60a06e;
  }
  uVar10 = 0xc93;
  iVar12 = *(int *)(param_1 + 4);
  if (iVar12 == 0xc93) {
    iVar12 = 0;
    uVar15 = 0;
LAB_0c609b50:
    iVar2 = func_0x0c596478(param_2);
    iVar14 = iVar12;
    uVar16 = uVar15;
    if (iVar2 == 0) goto LAB_0c609b5e;
LAB_0c60a00a:
    iVar3 = func_0x0c597210(param_2,0);
    iVar4 = func_0x0c597210(param_2,1);
    iVar5 = func_0x0c597210(param_2,2);
    iVar6 = func_0x0c597210(param_2,3);
    iVar7 = func_0x0c597210(param_2,4);
    iVar14 = iVar12;
    uVar16 = uVar15;
  }
  else {
    uVar10 = 0xc95;
    if (iVar12 != 0xc95) {
      uVar10 = 0xc92;
      if (iVar12 != 0xc92) {
        return;
      }
      iVar12 = 0x68;
      uVar15 = 1;
      goto LAB_0c609b50;
    }
    iVar2 = func_0x0c596478(param_2);
    iVar14 = 0x138;
    iVar12 = 0x138;
    uVar16 = 3;
    uVar15 = 3;
    if (iVar2 != 0) goto LAB_0c60a00a;
LAB_0c609b5e:
    uStack_5c = CONCAT13(uStack_5c._3_1_,0x220000);
    uStack_5c = CONCAT22(uStack_5c._2_2_,0x2224);
    func_0x0c5964d0(param_2,uStack_5c,iVar2);
    func_0x0c596f60(param_2,0xff,iVar2);
    func_0x0c597288(param_2,iVar2,iVar2);
    func_0x0c596248(param_2,0x150,0x9c);
    func_0x0c597238(param_2,iVar2,iVar2);
    auStack_58[2] = (char)iVar2;
    auStack_58._0_2_ = (short)iVar2;
    func_0x0c5964d0(param_2,auStack_58._0_3_,iVar2);
    iVar3 = func_0x0c5965a8(param_2);
    iVar4 = func_0x0c597170(param_2);
    iVar5 = func_0x0c597170(param_2);
    iVar6 = func_0x0c597170(param_2);
    iVar7 = FUN_0c878a2c(param_2);
    FUN_0c878eac(iVar7,0x15);
    func_0x0c5964b8(iVar7,2);
    func_0x0c596248(iVar7,0x148,0x46);
    func_0x0c597180(iVar7,iVar2,0x50000);
    func_0x0c597288(iVar7,iVar2,iVar2);
    func_0x0c5975c0(iVar7,iVar2,iVar2);
    func_0x0c595bc8(iVar7,iVar2,iVar2);
    func_0x0c596568(iVar7,iVar2,iVar2);
    func_0x0c595d88(iVar7,iVar2,iVar2);
    func_0x0c596248(iVar7,0x14c,0x46);
    FUN_0c878b38(iVar7,0x30);
    func_0x0c597238(iVar7,0xff,0x80000);
    func_0x0c597238(iVar7,0xff,0x50000);
    func_0x0c597180(iVar7,2,iVar2);
    FUN_0c878a48(iVar7,2);
    FUN_0c878d7c(iVar7,iVar2,iVar2);
    FUN_0c878c2c(iVar7,2,iVar2,0x17);
    uVar8 = FUN_0c609a0c(uVar16);
    FUN_0c878c2c(iVar7,iVar2,iVar2,uVar8);
    uVar8 = FUN_0c609a0c(uVar16);
    FUN_0c878c2c(iVar7,1,iVar2,uVar8);
    if (uVar16 == 3) {
      func_0x0c596f60(iVar7,0x24,0x80000);
      uVar17 = 0x42;
      uStack_40 = CONCAT13(uStack_40._3_1_,0x420000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0xd0ff);
      func_0x0c5964d0(iVar7,uStack_40,0x80000);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x420000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0xd0ff);
      uVar8 = FUN_0c87c204(iVar7,uStack_44,1);
      *(undefined4 *)(iVar7 + 0x18) = uVar8;
      func_0x0c5963e8(iVar3,0x2cc47efc);
      func_0x0c5966a0(iVar4,0xffffff,iVar2);
      func_0x0c5966a0(iVar6,0xffffff,iVar2);
      FUN_0c909364(iVar6,0x2011a07c,0x99,iVar2);
      func_0x0c597290(iVar6,3,0xfffffffc,0x10);
      FUN_0c909364(iVar4,0x2011a100,0xff,iVar2);
      FUN_0c909364(iVar5,0x2011a0a0,0xff,iVar2);
      func_0x0c597290(iVar7,2,1,0x3c);
      uVar9 = 0xff;
      uVar11 = 0xd0;
    }
    else if (uVar16 == 1) {
      func_0x0c596f60(iVar7,0x24,0x80000);
      uVar17 = 0xaa;
      uStack_38 = CONCAT13(uStack_38._3_1_,0xaa0000);
      uStack_38 = CONCAT22(uStack_38._2_2_,0xff33);
      func_0x0c5964d0(iVar7,uStack_38,0x80000);
      iStack_3c = CONCAT13(iStack_3c._3_1_,0xaa0000);
      iStack_3c = CONCAT22(iStack_3c._2_2_,0xff33);
      uVar8 = FUN_0c87c204(iVar7,iStack_3c,1);
      *(undefined4 *)(iVar7 + 0x18) = uVar8;
      func_0x0c5963e8(iVar3,0x2cc47e98);
      func_0x0c5966a0(iVar4,0xffffff,iVar2);
      func_0x0c5966a0(iVar6,0xffffff,iVar2);
      FUN_0c909364(iVar6,0x2011a07c,0x99,iVar2);
      func_0x0c597290(iVar6,3,0xfffffffc,0x10);
      FUN_0c909364(iVar4,0x2011a100,0xff,iVar2);
      FUN_0c909364(iVar5,0x2011a0a0,0xff,iVar2);
      func_0x0c597290(iVar7,2,1,0x3c);
      uVar9 = 0x33;
      uVar11 = 0xff;
    }
    else {
      func_0x0c596f60(iVar7,0x24,0x80000);
      uVar17 = 0xff;
      uStack_30 = CONCAT13(uStack_30._3_1_,0xff0000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x640a);
      func_0x0c5964d0(iVar7,uStack_30,0x80000);
      uStack_34 = CONCAT13(uStack_34._3_1_,0xff0000);
      uStack_34 = CONCAT22(uStack_34._2_2_,0x640a);
      uVar8 = FUN_0c87c204(iVar7,uStack_34,1);
      *(undefined4 *)(iVar7 + 0x18) = uVar8;
      func_0x0c5963e8(iVar3,0x2cc47e60);
      uStack_54 = CONCAT13(uStack_54._3_1_,0xff0000);
      uStack_54 = CONCAT22(uStack_54._2_2_,0xffff);
      func_0x0c5966a0(iVar4,uStack_54,iVar2);
      func_0x0c5966a0(iVar6,0xffffff,iVar2);
      FUN_0c909364(iVar6,0x2011a07c,0x99,iVar2);
      func_0x0c597290(iVar6,3,0xfffffffc,0x10);
      FUN_0c909364(iVar4,0x2011a100,0xff,iVar2);
      FUN_0c909364(iVar5,0x2011a0a0,0xff,iVar2);
      func_0x0c597290(iVar7,2,1,0x3c);
      uVar9 = 10;
      uVar11 = 100;
    }
    uStack_2c._0_3_ = CONCAT12(uVar17,CONCAT11(uVar11,uVar9));
    uVar8 = func_0x0c597170(param_2);
    FUN_0c909364(uVar8,0x2011a07c,0x66,0);
    func_0x0c5966a0(uVar8,uStack_2c,0);
    func_0x0c595b38(uVar8,1,0);
    func_0x0c595c20(uVar8,0x2cc47d78);
    func_0x0c597290(uVar8,1,4,0x84);
    uVar8 = func_0x0c597170(param_2);
    FUN_0c909364(uVar8,0x2011a07c,0x66,0);
    func_0x0c5966a0(uVar8,uStack_2c,0);
    func_0x0c595b38(uVar8,2,0);
    func_0x0c595c20(uVar8,0x2cc48104);
    func_0x0c597290(uVar8,2,0,0x84);
    uVar8 = func_0x0c597170(param_2);
    FUN_0c909364(uVar8,0x2011a07c,0x66,0);
    func_0x0c5966a0(uVar8,uStack_2c,0);
    func_0x0c595b38(uVar8,3,0);
    func_0x0c595c20(uVar8,0x2cc47d80);
    uVar10 = 0xfffffffc;
    func_0x0c597290(uVar8,3,0xfffffffc,0x84);
  }
  if (iVar6 != 0) {
    uVar8 = FUN_0c6093f4(uVar16);
    uVar8 = FUN_0ca41990(0x2cc48124,0x2cc4810c,uVar8);
    uVar10 = FUN_0c6093f4(uVar16);
    func_0x0c5973b8(iVar6,uVar8);
  }
  if (iVar4 != 0) {
    piVar1 = (int *)FUN_0c5fa648();
    if ((*piVar1 == 0) || (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) == 0)) {
LAB_0c60a24a:
      iVar12 = 0x2cdc5cfc;
    }
    else {
      piVar1 = (int *)FUN_0c5fa648();
      iVar12 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
      if (iVar12 == 0) goto LAB_0c60a24a;
    }
    if (1 < uVar16) {
      uVar10 = 999;
    }
    uVar15 = *(uint *)(iVar12 + iVar14 + 4);
    if (uVar16 < 2) {
      uVar10 = 99999;
    }
    if (uVar15 <= uVar10) {
      uVar10 = uVar15;
    }
    if (uVar10 == 0) {
      func_0x0c595c20(iVar4,0x2cd1a488);
    }
    else {
      func_0x0c5973b8(iVar4,0x2cc355d4);
    }
    func_0x0c597290(iVar4,1,4,0xfffffff9);
  }
  if (iVar5 != 0) {
    piVar1 = (int *)FUN_0c5fa648();
    if (*piVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,0x2cdc5c80);
    }
    else if (uVar16 == 3) {
      piVar1 = (int *)FUN_0c5fa648();
      if ((*piVar1 == 0) || (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) == 0)) {
LAB_0c60a290:
        uVar8 = 0;
      }
      else {
        piVar1 = (int *)FUN_0c5fa648();
        iVar12 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
        if (iVar12 == 0) goto LAB_0c60a290;
        uVar8 = *(undefined4 *)(iVar12 + 0x13c);
      }
      uVar8 = FUN_0ca41990(0x2cc481b0,0x2cc48194,uVar8);
      func_0x0c595c20(iVar5,uVar8);
    }
    else {
      if (uVar16 == 1) {
        piVar1 = (int *)FUN_0c5fa648();
        if ((*piVar1 == 0) || (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) == 0)) {
LAB_0c60a28c:
          uVar8 = 0;
        }
        else {
          piVar1 = (int *)FUN_0c5fa648();
          iVar12 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
          if (iVar12 == 0) goto LAB_0c60a28c;
          uVar8 = *(undefined4 *)(iVar12 + 0x6c);
        }
        uVar8 = FUN_0ca41990(0x2cc48180,0x2cc4816c,uVar8);
        func_0x0c595c20(iVar5,uVar8);
        goto LAB_0c609ef2;
      }
      piVar1 = (int *)FUN_0c5fa648();
      if ((*piVar1 == 0) || (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) == 0)) {
LAB_0c60a294:
        uVar8 = 0;
      }
      else {
        piVar1 = (int *)FUN_0c5fa648();
        iVar12 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
        if (iVar12 == 0) goto LAB_0c60a294;
        uVar8 = *(undefined4 *)(iVar12 + 4);
      }
      uVar8 = FUN_0ca41990(0x2cc48154,0x2cc4813c,uVar8);
      func_0x0c595c20(iVar5,uVar8);
    }
LAB_0c609ef2:
    if (iVar4 != 0) {
      func_0x0c596ac8(iVar5,iVar4,0x15,2,0xfffffffa);
    }
    if (iVar3 != 0) {
      func_0x0c596ac8(iVar3,iVar5,0x14,0,0);
    }
  }
  if (iVar7 == 0) {
    return;
  }
  piVar1 = (int *)FUN_0c5fa648();
  if (*piVar1 == 0) {
    uVar8 = 0x2cdc5c64;
LAB_0c60a06e:
    FUN_0ca4ef40(3,0,0x2cc464e8,0x2cc454b0,uVar8);
    return;
  }
  uVar13 = *(undefined4 *)(iVar7 + 0x18);
  uVar8 = FUN_0c609a0c(uVar16);
  FUN_0c878c2c(iVar7,1,0,uVar8);
  piVar1 = (int *)FUN_0c5fa648();
  if ((*piVar1 != 0) && (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) != 0)) {
    piVar1 = (int *)FUN_0c5fa648();
    iVar12 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
    if (iVar12 != 0) goto LAB_0c609f6e;
  }
  iVar12 = 0x2cdc5cfc;
LAB_0c609f6e:
  uVar10 = *(uint *)(iVar12 + iVar14 + 4);
  if (uVar10 == 0) {
    do {
      uVar15 = uVar10 & 0xffff;
      uVar10 = uVar10 + 1;
      FUN_0c87c5bc(iVar7,uVar13,uVar15,0);
    } while (uVar10 != 0x30);
  }
  else {
    uVar10 = 0;
    do {
      piVar1 = (int *)FUN_0c5fa648();
      if ((*piVar1 == 0) || (piVar1 = (int *)FUN_0c5fa648(), *(int *)(*piVar1 + 4) == 0)) {
LAB_0c609fbe:
        iVar12 = 0x2cdc5cfc;
      }
      else {
        piVar1 = (int *)FUN_0c5fa648();
        iVar12 = func_0x0c595db0(**(undefined4 **)(*piVar1 + 4));
        if (iVar12 == 0) goto LAB_0c609fbe;
      }
      iVar2 = uVar10 + 4;
      uVar15 = uVar10 & 0xffff;
      uVar10 = uVar10 + 1;
      FUN_0c87c5bc(iVar7,uVar13,uVar15,*(undefined2 *)(iVar12 + iVar2 * 2 + iVar14));
    } while (uVar10 != 0x30);
  }
  if ((int)((uint)*(byte *)(iVar7 + 0xcc) << 0x1f) < 0) {
    uStack_28 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    iStack_3c = iVar7;
    func_0x0c596120(uRam20101458,&uStack_40);
  }
  (*(code *)0x1c02b969)(iVar7);
  return;
}


