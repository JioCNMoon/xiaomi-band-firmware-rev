// FUN_0c7c7b68 @ 0xc7c7b68  (thumb)

void FUN_0c7c7b68(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  bool bVar16;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  uVar4 = FUN_0c795de4(param_1,0,0,param_2);
  uVar5 = FUN_0c76ba24(2);
  uVar6 = FUN_0c76ba24(0xb);
  uVar6 = uVar6 & 0xff;
  bVar16 = uVar6 != 0;
  uVar5 = uVar5 & 0xff;
  if (bVar16) {
    uVar6 = uVar6 - 1;
  }
  if (bVar16) {
    uVar6 = uVar6 & 0xff;
  }
  uStack_4c = 0;
  FUN_0c76e0cc(uVar5,&uStack_4c);
  iVar7 = FUN_0c77eb38(&uStack_4c);
  if ((iVar7 != 0) && (uVar6 < *(byte *)(iVar7 + 8))) {
    iVar15 = iVar7 + 0xc;
    iVar13 = iVar15 + uVar6 * 0xc;
    uVar14 = *(undefined4 *)(iVar13 + 8);
    uStack_48 = 0;
    uStack_44 = 0;
    iStack_40 = 0;
    uStack_3c = 0;
    iVar8 = FUN_0c773b54(*(undefined1 *)(iVar15 + uVar6 * 0xc),&uStack_48);
    if (iStack_40 != 0) {
      func_0x0c596b38();
    }
    if (iVar8 != 0) {
      uVar1 = *(undefined1 *)(iVar15 + uVar6 * 0xc);
      uVar2 = FUN_0c76ba24(0xb);
      uVar3 = FUN_0c76ba24(0xc);
      uStack_38 = 0;
      uStack_34 = 0;
      iStack_30 = 0;
      uStack_2c = 0;
      iVar8 = FUN_0c773b54(uVar1,&uStack_38);
      uVar9 = func_0x0c597170(uVar4);
      func_0x0c5964c0(uVar9,0x72);
      func_0x0c595b38(uVar9,2,0);
      uVar10 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar9,uVar10,0);
      func_0x0c5966a0(uVar9,0xffffff,0);
      func_0x0c596868(uVar9,0x99,0);
      func_0x0c5973b8(uVar9,0x2cc69614,uVar2,uVar3);
      func_0x0c596ca0(uVar9,3);
      func_0x0c596ac8(uVar9,uVar4,2,0,8);
      FUN_0c7ae58c(uVar9);
      if (iVar8 == 0) {
        if (iStack_30 != 0) {
          func_0x0c596b38();
        }
        FUN_0ca4ef40(3,0,0x2cc9e79c,0x2cca1904,0x2cde5ffc);
      }
      else {
        uVar9 = func_0x0c597170(uVar4);
        uVar10 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(uVar9,uVar10,0);
        func_0x0c5964c0(uVar9,0x72);
        func_0x0c595b38(uVar9,2,0);
        func_0x0c596ca0(uVar9,3);
        if (iStack_30 != 0) {
          uVar10 = FUN_0ca41974();
          func_0x0c5973b8(uVar9,0x2cbe8de4,uVar10);
          func_0x0c596b38(iStack_30);
        }
        uStack_54 = CONCAT22(CONCAT11(uStack_54._3_1_,uStack_34._2_1_),(undefined2)uStack_34);
        func_0x0c5966a0(uVar9,uStack_54,0);
        func_0x0c596ac8(uVar9,uVar4,2,0,0x30);
      }
      uVar6 = *(ushort *)(iVar13 + 2) / 0x3c;
      uVar9 = FUN_0ca41990(uRam2cdc3e60,uRam2cdc3e64,uVar6);
      uVar10 = FUN_0c88ee44(uVar4);
      uVar11 = FUN_0c909348(0x20119cd4);
      FUN_0c88eedc(uVar10,uVar11,0x2cc355d4,uVar6);
      uVar11 = FUN_0c909348(0x2011a178);
      FUN_0c88eedc(uVar10,uVar11,uVar9,uVar6);
      func_0x0c597290(uVar10,2,0,0xae);
      FUN_0c7c60a0(uVar10,0xd2,4,0xfffffff5);
      func_0x0c597210(uVar10,0);
      FUN_0c7ae58c();
      iVar8 = func_0x0c597170(uVar4);
      FUN_0c909364(iVar8,0x20119f74,0xff,0);
      if (iVar8 == 0) {
        FUN_0ca4ef40(3,0,0x2cc9c60c,0x2cca1904,0x2cde60c0);
      }
      else {
        func_0x0c596288(iVar8,0x172,0);
        func_0x0c595b38(iVar8,2,0);
        func_0x0c596ca0(iVar8,3);
      }
      uVar9 = FUN_0ca41974(0x2cc9bb4c);
      func_0x0c595c20(iVar8,uVar9);
      uStack_38 = CONCAT13(uStack_38._3_1_,0x999999);
      func_0x0c5966a0(iVar8,uStack_38,0);
      func_0x0c597290(iVar8,2,0,0x169);
      uVar9 = func_0x0c597170(uVar4);
      FUN_0c909364(uVar9,0x20119f8c,0xff,0);
      func_0x0c597290(uVar9,2,0,0x193);
      uVar10 = FUN_0c795ba8(uStack_3c & 0xff);
      uVar11 = FUN_0c795ba8(uStack_3c._2_1_);
      uVar12 = FUN_0ca41990(0x2cc9bad0,0x2cc9bac0,uVar11);
      func_0x0c5973b8(uVar9,uVar12,uVar10,uVar11);
      if (uVar5 - 1 < 10) {
        uVar1 = *(undefined1 *)(param_2 + 0x5c);
        FUN_0ca4ef40(6,0,0x2cc9e7bc,0x2cca1904,0x2cde604c,uVar1);
        FUN_0ca4ef40(6,0,0x2cc9e7cc,0x2cca1904,0x2cde604c,uVar14);
        FUN_0c793e9c(uVar14,uVar6,uVar10,uVar11,uVar1);
      }
      FUN_0c8da05c(0xc7c599d,param_2);
      func_0x0c595e50(uVar4,0xc7c5965,0x27,param_2);
      FUN_0c77ea48(iVar7);
      return;
    }
  }
  FUN_0ca4ef40(3,0,0x2cc8ccbc,0x2cca1904,0x2cde604c,uVar5);
  FUN_0c77ea48(iVar7);
  return;
}


