// FUN_0c6104c0 @ 0xc6104c0  (thumb)

void FUN_0c6104c0(int param_1)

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
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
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
  
  iVar9 = *(int *)(param_1 + 0x48);
  if (((iVar9 == 0) || (iVar10 = *(int *)(iVar9 + 8), iVar10 == 0)) || (*(int *)(iVar9 + 4) == 0)) {
    return;
  }
  iStack_40 = -1;
  iStack_3c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  iVar2 = FUN_0c60fdd4(iVar10,&uStack_48,&iStack_40);
  if (((iVar2 == *(int *)(iVar9 + 0xc)) && (0 < iVar2)) &&
     ((iStack_40 == *(int *)(iVar9 + 0x30) &&
      ((iVar2 == 1 || (*(int *)(iVar9 + 0x34) == iStack_3c)))))) {
    iVar2 = 0;
    auStack_30[0] = 0xffffffff;
    auStack_30[1] = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iVar10 = FUN_0c60fdd4(iVar10,&uStack_38,auStack_30);
    if (0 < iVar10) {
      iVar11 = iVar9 + 0x38;
      puVar14 = (undefined4 *)(iVar9 + 0xc);
      puVar16 = auStack_30;
      puStack_64 = &uStack_38;
      do {
        puVar14[9] = *puVar16;
        puVar15 = (undefined4 *)*puStack_64;
        func_0x0c596958(iVar11,puVar15,0x28);
        if (puVar14[7] == 0) {
          return;
        }
        iVar8 = puVar14[1];
        if (iVar8 == 0) {
          return;
        }
        if (puVar14[3] == 0) {
          return;
        }
        if (puVar14[5] == 0) {
          return;
        }
        iVar12 = puVar15[1];
        if (*(char *)(iVar9 + 0xb9) == '\x01') {
          if (iVar12 < 0xd) {
            if (iVar12 == 0) {
              iVar12 = 0xc;
            }
          }
          else {
            iVar12 = iVar12 + -0xc;
          }
          func_0x0c5973b8(iVar8,0x2ccb20e4,iVar12,*puVar15);
        }
        else {
          func_0x0c5973b8(iVar8,0x2cc651a8,iVar12,*puVar15);
        }
        uVar13 = puVar14[3];
        if (*(char *)(iVar9 + 0xb9) == '\x01') {
          if ((int)puVar15[1] < 0xc) {
            uVar3 = 0x2cc4929c;
          }
          else {
            uVar3 = 0x2cc49290;
          }
          uVar3 = FUN_0ca41974(uVar3);
          func_0x0c595c20(uVar13,uVar3);
          func_0x0c5964b8(uVar13,1);
        }
        else {
          func_0x0c595c20(uVar13,0x2ccef414);
          func_0x0c596cf0(uVar13,1);
        }
        func_0x0c596ac8(puVar14[3],puVar14[1],0x14,8,0);
        FUN_0c60fa98(puVar14[5],puVar15);
        bVar1 = *(byte *)(puVar15 + 2);
        uVar13 = puVar14[7];
        uVar7 = func_0x0c596728(uVar13,1);
        if (bVar1 != uVar7) {
          if (bVar1 == 0) {
            func_0x0c595f40(uVar13,1);
          }
          else {
            func_0x0c596678();
          }
          *(undefined1 *)(iVar9 + 0xb8) = 1;
          func_0x0c596a48(uVar13,0x21,0);
          *(undefined1 *)(iVar9 + 0xb8) = 0;
        }
        iVar2 = iVar2 + 1;
        iVar11 = iVar11 + 0x28;
        puVar14 = puVar14 + 1;
        puVar16 = puVar16 + 1;
        puStack_64 = puStack_64 + 1;
      } while (iVar10 != iVar2);
    }
  }
  else {
    uVar13 = *(undefined4 *)(iVar9 + 4);
    iVar2 = func_0x0c596478(uVar13);
    if (iVar2 != 0) {
      func_0x0c5972e8(uVar13);
    }
    func_0x0c595e00(iVar9 + 0x10,0,8);
    func_0x0c595e00(iVar9 + 0x18,0,8);
    func_0x0c595e00(iVar9 + 0x20,0,8);
    func_0x0c595e00(iVar9 + 0x28,0,8);
    iStack_68 = iVar9 + 0x38;
    func_0x0c595e00(iVar9 + 0x30,0xff,8);
    func_0x0c595e00(iStack_68,0,0x50);
    *(undefined4 *)(iVar9 + 0xc) = 0xffffffff;
    auStack_30[0] = 0xffffffff;
    uStack_38 = 0;
    auStack_30[1] = 0;
    uStack_34 = 0;
    iVar10 = FUN_0c60fdd4(iVar10,&uStack_38,auStack_30);
    if (iVar10 == 0) {
      uVar3 = func_0x0c5965a8(uVar13);
      func_0x0c5963e8(uVar3,0x2cc492a8);
      func_0x0c597290(uVar3,2,0,8);
      uVar4 = func_0x0c5965a8(uVar13);
      func_0x0c596248(uVar4,0x2d,0x40);
      func_0x0c5963e8(uVar4,0x2cc492d0);
      func_0x0c596ac8(uVar4,uVar3,0xe,0,0x71);
      uVar13 = func_0x0c597170(uVar13);
      func_0x0c5964c0(uVar13,0x148);
      uStack_5c = CONCAT13(uStack_5c._3_1_,0x990000);
      uStack_5c = CONCAT22(uStack_5c._2_2_,0x9999);
      func_0x0c5966a0(uVar13,uStack_5c,0);
      FUN_0c909364(uVar13,0x2011a0d0,0xff,0);
      func_0x0c595b38(uVar13,2,0);
      uVar3 = FUN_0ca41974(0x2cc492f4);
      func_0x0c595c20(uVar13,uVar3);
      func_0x0c596ac8(uVar13,uVar4,0xe,0,4);
      *(undefined4 *)(iVar9 + 0xc) = 0;
      return;
    }
    uVar3 = func_0x0c5965a8(uVar13);
    func_0x0c5963e8(uVar3,0x2cc492a8);
    func_0x0c597290(uVar3,2,0,8);
    if (0 < iVar10) {
      iVar2 = 0;
      puVar14 = (undefined4 *)(iVar9 + 0xc);
      puStack_78 = auStack_30;
      puStack_74 = &uStack_38;
      do {
        puVar16 = (undefined4 *)*puStack_74;
        puVar14[9] = *puStack_78;
        func_0x0c596958(iStack_68,puVar16,0x28);
        uVar3 = func_0x0c595bb0(uVar13);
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
        func_0x0c597290(uVar3,2,0,iVar2 * 0x80 + 0x60);
        func_0x0c595e50(uVar3,0xc60fd31,4,iVar2);
        uVar4 = func_0x0c597170(uVar3);
        FUN_0c909364(uVar4,0x2011a0e8,0xff,0);
        func_0x0c5966a0(uVar4,0xffffff,0);
        if (*(char *)(iVar9 + 0xb9) == '\x01') {
          iVar11 = puVar16[1];
          if (iVar11 < 0xd) {
            if (iVar11 == 0) {
              iVar11 = 0xc;
            }
          }
          else {
            iVar11 = iVar11 + -0xc;
          }
          func_0x0c5973b8(uVar4,0x2ccb20e4,iVar11,*puVar16);
        }
        else {
          func_0x0c5973b8(uVar4,0x2cc651a8,puVar16[1],*puVar16);
        }
        func_0x0c597290(uVar4,7,0xc,0xfffffff0);
        uVar5 = func_0x0c597170(uVar3);
        FUN_0c909364(uVar5,0x2011a0a0,0xff,0);
        func_0x0c5966a0(uVar5,0xffffff,0);
        if (*(char *)(iVar9 + 0xb9) == '\x01') {
          if ((int)puVar16[1] < 0xc) {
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
        FUN_0c60fa98(uVar6,puVar16);
        func_0x0c596ac8(uVar6,uVar4,0xd,0,2);
        uVar3 = FUN_0c88fa6c(uVar3);
        func_0x0c596248(uVar3,0x50,0x30);
        func_0x0c597290(uVar3,1,0xec,0x22);
        func_0x0c595e50(uVar3,0xc60fcc5,0x21,iVar2);
        bVar1 = *(byte *)(puVar16 + 2);
        uVar7 = func_0x0c596728(uVar3,1);
        if (bVar1 != uVar7) {
          if (bVar1 == 0) {
            func_0x0c595f40(uVar3,1);
          }
          else {
            func_0x0c596678();
          }
          *(undefined1 *)(iVar9 + 0xb8) = 1;
          func_0x0c596a48(uVar3,0x21,0);
          *(undefined1 *)(iVar9 + 0xb8) = 0;
        }
        puVar14[1] = uVar4;
        puVar14[5] = uVar6;
        iVar2 = iVar2 + 1;
        iStack_68 = iStack_68 + 0x28;
        puVar14[3] = uVar5;
        puVar14[7] = uVar3;
        puVar14 = puVar14 + 1;
        puStack_78 = puStack_78 + 1;
        puStack_74 = puStack_74 + 1;
      } while (iVar10 != iVar2);
    }
    *(int *)(iVar9 + 0xc) = iVar10;
  }
  return;
}


