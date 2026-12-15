// FUN_0c610508 @ 0xc610508  (thumb)

void FUN_0c610508(int param_1,undefined4 param_2)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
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
  undefined4 auStack_30 [4];
  
  iVar15 = *(int *)(param_1 + 0xc);
  if ((iVar15 != 0) && (*(int *)(iVar15 + 4) != 0)) {
    uVar2 = func_0x0c596428(param_2);
    iVar10 = *(int *)(iVar15 + 8);
    *(undefined1 *)(iVar15 + 0xb9) = uVar2;
    if ((iVar10 != 0) && (*(int *)(iVar15 + 4) != 0)) {
      iStack_40 = -1;
      iStack_3c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      iVar3 = FUN_0c60fdd4(iVar10,&uStack_48,&iStack_40);
      if ((((iVar3 == *(int *)(iVar15 + 0xc)) && (0 < iVar3)) &&
          (iStack_40 == *(int *)(iVar15 + 0x30))) &&
         ((iVar3 == 1 || (*(int *)(iVar15 + 0x34) == iStack_3c)))) {
        iVar3 = 0;
        auStack_30[0] = 0xffffffff;
        auStack_30[1] = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        iVar10 = FUN_0c60fdd4(iVar10,&uStack_38,auStack_30);
        if (0 < iVar10) {
          iVar11 = iVar15 + 0x38;
          puVar14 = (undefined4 *)(iVar15 + 0xc);
          puVar17 = auStack_30;
          puStack_64 = &uStack_38;
          do {
            puVar14[9] = *puVar17;
            puVar16 = (undefined4 *)*puStack_64;
            func_0x0c596958(iVar11,puVar16,0x28);
            if (puVar14[7] == 0) {
              return;
            }
            iVar9 = puVar14[1];
            if (iVar9 == 0) {
              return;
            }
            if (puVar14[3] == 0) {
              return;
            }
            if (puVar14[5] == 0) {
              return;
            }
            iVar12 = puVar16[1];
            if (*(char *)(iVar15 + 0xb9) == '\x01') {
              if (iVar12 < 0xd) {
                if (iVar12 == 0) {
                  iVar12 = 0xc;
                }
              }
              else {
                iVar12 = iVar12 + -0xc;
              }
              func_0x0c5973b8(iVar9,0x2ccb20e4,iVar12,*puVar16);
            }
            else {
              func_0x0c5973b8(iVar9,0x2cc651a8,iVar12,*puVar16);
            }
            uVar13 = puVar14[3];
            if (*(char *)(iVar15 + 0xb9) == '\x01') {
              if ((int)puVar16[1] < 0xc) {
                uVar4 = 0x2cc4929c;
              }
              else {
                uVar4 = 0x2cc49290;
              }
              uVar4 = FUN_0ca41974(uVar4);
              func_0x0c595c20(uVar13,uVar4);
              func_0x0c5964b8(uVar13,1);
            }
            else {
              func_0x0c595c20(uVar13,0x2ccef414);
              func_0x0c596cf0(uVar13,1);
            }
            func_0x0c596ac8(puVar14[3],puVar14[1],0x14,8,0);
            FUN_0c60fa98(puVar14[5],puVar16);
            bVar1 = *(byte *)(puVar16 + 2);
            uVar13 = puVar14[7];
            uVar8 = func_0x0c596728(uVar13,1);
            if (bVar1 != uVar8) {
              if (bVar1 == 0) {
                func_0x0c595f40(uVar13,1);
              }
              else {
                func_0x0c596678();
              }
              *(undefined1 *)(iVar15 + 0xb8) = 1;
              func_0x0c596a48(uVar13,0x21,0);
              *(undefined1 *)(iVar15 + 0xb8) = 0;
            }
            iVar3 = iVar3 + 1;
            iVar11 = iVar11 + 0x28;
            puVar14 = puVar14 + 1;
            puVar17 = puVar17 + 1;
            puStack_64 = puStack_64 + 1;
          } while (iVar10 != iVar3);
        }
      }
      else {
        uVar13 = *(undefined4 *)(iVar15 + 4);
        iVar3 = func_0x0c596478(uVar13);
        if (iVar3 != 0) {
          func_0x0c5972e8(uVar13);
        }
        func_0x0c595e00(iVar15 + 0x10,0,8);
        func_0x0c595e00(iVar15 + 0x18,0,8);
        func_0x0c595e00(iVar15 + 0x20,0,8);
        func_0x0c595e00(iVar15 + 0x28,0,8);
        iStack_68 = iVar15 + 0x38;
        func_0x0c595e00(iVar15 + 0x30,0xff,8);
        func_0x0c595e00(iStack_68,0,0x50);
        *(undefined4 *)(iVar15 + 0xc) = 0xffffffff;
        auStack_30[0] = 0xffffffff;
        uStack_38 = 0;
        auStack_30[1] = 0;
        uStack_34 = 0;
        iVar10 = FUN_0c60fdd4(iVar10,&uStack_38,auStack_30);
        if (iVar10 == 0) {
          uVar4 = func_0x0c5965a8(uVar13);
          func_0x0c5963e8(uVar4,0x2cc492a8);
          func_0x0c597290(uVar4,2,0,8);
          uVar5 = func_0x0c5965a8(uVar13);
          func_0x0c596248(uVar5,0x2d,0x40);
          func_0x0c5963e8(uVar5,0x2cc492d0);
          func_0x0c596ac8(uVar5,uVar4,0xe,0,0x71);
          uVar13 = func_0x0c597170(uVar13);
          func_0x0c5964c0(uVar13,0x148);
          uStack_5c = CONCAT13(uStack_5c._3_1_,0x990000);
          uStack_5c = CONCAT22(uStack_5c._2_2_,0x9999);
          func_0x0c5966a0(uVar13,uStack_5c,0);
          FUN_0c909364(uVar13,0x2011a0d0,0xff,0);
          func_0x0c595b38(uVar13,2,0);
          uVar4 = FUN_0ca41974(0x2cc492f4);
          func_0x0c595c20(uVar13,uVar4);
          func_0x0c596ac8(uVar13,uVar5,0xe,0,4);
          *(undefined4 *)(iVar15 + 0xc) = 0;
          return;
        }
        uVar4 = func_0x0c5965a8(uVar13);
        func_0x0c5963e8(uVar4,0x2cc492a8);
        func_0x0c597290(uVar4,2,0,8);
        if (0 < iVar10) {
          iVar3 = 0;
          puVar14 = (undefined4 *)(iVar15 + 0xc);
          puStack_78 = auStack_30;
          puStack_74 = &uStack_38;
          do {
            puVar17 = (undefined4 *)*puStack_74;
            puVar14[9] = *puStack_78;
            func_0x0c596958(iStack_68,puVar17,0x28);
            uVar4 = func_0x0c595bb0(uVar13);
            func_0x0c596248(uVar4,0x148,0x78);
            func_0x0c597238(uVar4,0x20,0);
            func_0x0c5964d0(uVar4,0x1f1f1f,0);
            func_0x0c596f60(uVar4,0xff,0);
            func_0x0c597288(uVar4,0);
            func_0x0c5975c0(uVar4,0);
            func_0x0c595bc8(uVar4,0);
            func_0x0c596568(uVar4,0);
            func_0x0c595d88(uVar4,0);
            func_0x0c5964b8(uVar4,0x10);
            func_0x0c597290(uVar4,2,0,iVar3 * 0x80 + 0x60);
            func_0x0c595e50(uVar4,0xc60fd31,4,iVar3);
            uVar5 = func_0x0c597170(uVar4);
            FUN_0c909364(uVar5,0x2011a0e8,0xff,0);
            func_0x0c5966a0(uVar5,0xffffff,0);
            if (*(char *)(iVar15 + 0xb9) == '\x01') {
              iVar11 = puVar17[1];
              if (iVar11 < 0xd) {
                if (iVar11 == 0) {
                  iVar11 = 0xc;
                }
              }
              else {
                iVar11 = iVar11 + -0xc;
              }
              func_0x0c5973b8(uVar5,0x2ccb20e4,iVar11,*puVar17);
            }
            else {
              func_0x0c5973b8(uVar5,0x2cc651a8,puVar17[1],*puVar17);
            }
            func_0x0c597290(uVar5,7,0xc,0xfffffff0);
            uVar6 = func_0x0c597170(uVar4);
            FUN_0c909364(uVar6,0x2011a0a0,0xff,0);
            func_0x0c5966a0(uVar6,0xffffff,0);
            if (*(char *)(iVar15 + 0xb9) == '\x01') {
              if ((int)puVar17[1] < 0xc) {
                uVar7 = 0x2cc4929c;
              }
              else {
                uVar7 = 0x2cc49290;
              }
              uVar7 = FUN_0ca41974(uVar7);
              func_0x0c595c20(uVar6,uVar7);
              func_0x0c5964b8(uVar6,1);
            }
            else {
              func_0x0c595c20(uVar6,0x2ccef414);
              func_0x0c596cf0(uVar6,1);
            }
            func_0x0c596ac8(uVar6,uVar5,0x14,8,0);
            uVar7 = func_0x0c597170(uVar4);
            FUN_0c909364(uVar7,0x20119f44,0xff,0);
            func_0x0c5966a0(uVar7,0x999999,0);
            FUN_0c60fa98(uVar7,puVar17);
            func_0x0c596ac8(uVar7,uVar5,0xd,0,2);
            uVar4 = FUN_0c88fa6c(uVar4);
            func_0x0c596248(uVar4,0x50,0x30);
            func_0x0c597290(uVar4,1,0xec,0x22);
            func_0x0c595e50(uVar4,0xc60fcc5,0x21,iVar3);
            bVar1 = *(byte *)(puVar17 + 2);
            uVar8 = func_0x0c596728(uVar4,1);
            if (bVar1 != uVar8) {
              if (bVar1 == 0) {
                func_0x0c595f40(uVar4,1);
              }
              else {
                func_0x0c596678();
              }
              *(undefined1 *)(iVar15 + 0xb8) = 1;
              func_0x0c596a48(uVar4,0x21,0);
              *(undefined1 *)(iVar15 + 0xb8) = 0;
            }
            puVar14[1] = uVar5;
            puVar14[5] = uVar7;
            iVar3 = iVar3 + 1;
            iStack_68 = iStack_68 + 0x28;
            puVar14[3] = uVar6;
            puVar14[7] = uVar4;
            puVar14 = puVar14 + 1;
            puStack_78 = puStack_78 + 1;
            puStack_74 = puStack_74 + 1;
          } while (iVar10 != iVar3);
        }
        *(int *)(iVar15 + 0xc) = iVar10;
      }
      return;
    }
  }
  return;
}


