// FUN_0c60ff00 @ 0xc60ff00  (thumb)

void FUN_0c60ff00(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  int iStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [3];
  
  iStack_40 = -1;
  iStack_3c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  iVar2 = FUN_0c60fdd4(param_2,&uStack_48,&iStack_40);
  if ((((iVar2 == *(int *)(param_1 + 0xc)) && (0 < iVar2)) &&
      (iStack_40 == *(int *)(param_1 + 0x30))) &&
     ((iVar2 == 1 || (*(int *)(param_1 + 0x34) == iStack_3c)))) {
    iVar14 = 0;
    auStack_30[0] = 0xffffffff;
    auStack_30[1] = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iVar2 = FUN_0c60fdd4(param_2,&uStack_38,auStack_30);
    if (0 < iVar2) {
      iVar9 = param_1 + 0x38;
      puVar12 = (undefined4 *)(param_1 + 0xc);
      puVar15 = auStack_30;
      puStack_64 = &uStack_38;
      do {
        puVar12[9] = *puVar15;
        puVar13 = (undefined4 *)*puStack_64;
        func_0x0c596958(iVar9,puVar13,0x28);
        if (puVar12[7] == 0) {
          return;
        }
        iVar8 = puVar12[1];
        if (iVar8 == 0) {
          return;
        }
        if (puVar12[3] == 0) {
          return;
        }
        if (puVar12[5] == 0) {
          return;
        }
        iVar10 = puVar13[1];
        if (*(char *)(param_1 + 0xb9) == '\x01') {
          if (iVar10 < 0xd) {
            if (iVar10 == 0) {
              iVar10 = 0xc;
            }
          }
          else {
            iVar10 = iVar10 + -0xc;
          }
          func_0x0c5973b8(iVar8,0x2ccb20e4,iVar10,*puVar13);
        }
        else {
          func_0x0c5973b8(iVar8,0x2cc651a8,iVar10,*puVar13);
        }
        uVar11 = puVar12[3];
        if (*(char *)(param_1 + 0xb9) == '\x01') {
          if ((int)puVar13[1] < 0xc) {
            uVar3 = 0x2cc4929c;
          }
          else {
            uVar3 = 0x2cc49290;
          }
          uVar3 = FUN_0ca41974(uVar3);
          func_0x0c595c20(uVar11,uVar3);
          func_0x0c5964b8(uVar11,1);
        }
        else {
          func_0x0c595c20(uVar11,0x2ccef414);
          func_0x0c596cf0(uVar11,1);
        }
        func_0x0c596ac8(puVar12[3],puVar12[1],0x14,8,0);
        FUN_0c60fa98(puVar12[5],puVar13);
        bVar1 = *(byte *)(puVar13 + 2);
        uVar11 = puVar12[7];
        uVar7 = func_0x0c596728(uVar11,1);
        if (bVar1 != uVar7) {
          if (bVar1 == 0) {
            func_0x0c595f40(uVar11,1);
          }
          else {
            func_0x0c596678();
          }
          *(undefined1 *)(param_1 + 0xb8) = 1;
          func_0x0c596a48(uVar11,0x21,0);
          *(undefined1 *)(param_1 + 0xb8) = 0;
        }
        iVar14 = iVar14 + 1;
        iVar9 = iVar9 + 0x28;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
        puStack_64 = puStack_64 + 1;
      } while (iVar2 != iVar14);
    }
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 4);
    iVar2 = func_0x0c596478(uVar11);
    if (iVar2 != 0) {
      func_0x0c5972e8(uVar11);
    }
    func_0x0c595e00(param_1 + 0x10,0,8);
    func_0x0c595e00(param_1 + 0x18,0,8);
    func_0x0c595e00(param_1 + 0x20,0,8);
    func_0x0c595e00(param_1 + 0x28,0,8);
    iStack_68 = param_1 + 0x38;
    func_0x0c595e00(param_1 + 0x30,0xff,8);
    func_0x0c595e00(iStack_68,0,0x50);
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    auStack_30[0] = 0xffffffff;
    uStack_38 = 0;
    auStack_30[1] = 0;
    uStack_34 = 0;
    iVar2 = FUN_0c60fdd4(param_2,&uStack_38,auStack_30);
    if (iVar2 == 0) {
      uVar3 = func_0x0c5965a8(uVar11);
      func_0x0c5963e8(uVar3,0x2cc492a8);
      func_0x0c597290(uVar3,2,0,8);
      uVar4 = func_0x0c5965a8(uVar11);
      func_0x0c596248(uVar4,0x2d,0x40);
      func_0x0c5963e8(uVar4,0x2cc492d0);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x71);
      uVar11 = func_0x0c597170(uVar11);
      func_0x0c5964c0(uVar11,0x148);
      uStack_5c = CONCAT13(uStack_5c._3_1_,0x990000);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x9999);
      func_0x0c5966a0(uVar11,uStack_5c,0);
      FUN_0c909364(uVar11,0x2011a0d0,0xff,0);
      func_0x0c595b38(uVar11,2,0);
      uVar3 = FUN_0ca41974(0x2cc492f4);
      func_0x0c595c20(uVar11,uVar3);
      func_0x0c596ac8(uVar11,uVar4,0xe,0,4);
      *(undefined4 *)(param_1 + 0xc) = 0;
      return;
    }
    uVar3 = func_0x0c5965a8(uVar11);
    func_0x0c5963e8(uVar3,0x2cc492a8);
    func_0x0c597290(uVar3,2,0,8);
    if (0 < iVar2) {
      iVar14 = 0;
      puVar12 = (undefined4 *)(param_1 + 0xc);
      puStack_78 = auStack_30;
      puStack_74 = &uStack_38;
      do {
        puVar15 = (undefined4 *)*puStack_74;
        puVar12[9] = *puStack_78;
        func_0x0c596958(iStack_68,puVar15,0x28);
        uVar3 = func_0x0c595bb0(uVar11);
        func_0x0c596248(uVar3,0x148,0x78);
        func_0x0c597238(uVar3,0x20,0);
        func_0x0c5964d0(uVar3,0x1f1f1f,0);
        func_0x0c596f60(uVar3,0xff,0);
        func_0x0c597288(uVar3,0);
        func_0x0c5975c0(uVar3,0);
        func_0x0c595bc8(uVar3,0);
        func_0x0c596568(uVar3,0);
        func_0x0c595d88(uVar3,0);
        func_0x0c5964b8(uVar3,0x10);
        func_0x0c597290(uVar3,2,0,iVar14 * 0x80 + 0x60);
        func_0x0c595e50(uVar3,0xc60fd31,4,iVar14);
        uVar4 = func_0x0c597170(uVar3);
        FUN_0c909364(uVar4,0x2011a0e8,0xff,0);
        func_0x0c5966a0(uVar4,0xffffff,0);
        if (*(char *)(param_1 + 0xb9) == '\x01') {
          iVar9 = puVar15[1];
          if (iVar9 < 0xd) {
            if (iVar9 == 0) {
              iVar9 = 0xc;
            }
          }
          else {
            iVar9 = iVar9 + -0xc;
          }
          func_0x0c5973b8(uVar4,0x2ccb20e4,iVar9,*puVar15);
        }
        else {
          func_0x0c5973b8(uVar4,0x2cc651a8,puVar15[1],*puVar15);
        }
        func_0x0c597290(uVar4,7,0xc,0xfffffff0);
        uVar5 = func_0x0c597170(uVar3);
        FUN_0c909364(uVar5,0x2011a0a0,0xff,0);
        func_0x0c5966a0(uVar5,0xffffff,0);
        if (*(char *)(param_1 + 0xb9) == '\x01') {
          if ((int)puVar15[1] < 0xc) {
            uVar6 = 0x2cc4929c;
          }
          else {
            uVar6 = 0x2cc49290;
          }
          uVar6 = FUN_0ca41974(uVar6);
          func_0x0c595c20(uVar5,uVar6);
          func_0x0c5964b8(uVar5,1);
        }
        else {
          func_0x0c595c20(uVar5,0x2ccef414);
          func_0x0c596cf0(uVar5,1);
        }
        func_0x0c596ac8(uVar5,uVar4,0x14,8,0);
        uVar6 = func_0x0c597170(uVar3);
        FUN_0c909364(uVar6,0x20119f44,0xff,0);
        func_0x0c5966a0(uVar6,0x999999,0);
        FUN_0c60fa98(uVar6,puVar15);
        func_0x0c596ac8(uVar6,uVar4,0xd,0,2);
        uVar3 = FUN_0c88fa6c(uVar3);
        func_0x0c596248(uVar3,0x50,0x30);
        func_0x0c597290(uVar3,1,0xec,0x22);
        func_0x0c595e50(uVar3,0xc60fcc5,0x21,iVar14);
        bVar1 = *(byte *)(puVar15 + 2);
        uVar7 = func_0x0c596728(uVar3,1);
        if (bVar1 != uVar7) {
          if (bVar1 == 0) {
            func_0x0c595f40(uVar3,1);
          }
          else {
            func_0x0c596678();
          }
          *(undefined1 *)(param_1 + 0xb8) = 1;
          func_0x0c596a48(uVar3,0x21,0);
          *(undefined1 *)(param_1 + 0xb8) = 0;
        }
        puVar12[1] = uVar4;
        puVar12[5] = uVar6;
        iVar14 = iVar14 + 1;
        iStack_68 = iStack_68 + 0x28;
        puVar12[3] = uVar5;
        puVar12[7] = uVar3;
        puVar12 = puVar12 + 1;
        puStack_78 = puStack_78 + 1;
        puStack_74 = puStack_74 + 1;
      } while (iVar2 != iVar14);
    }
    *(int *)(param_1 + 0xc) = iVar2;
  }
  return;
}


