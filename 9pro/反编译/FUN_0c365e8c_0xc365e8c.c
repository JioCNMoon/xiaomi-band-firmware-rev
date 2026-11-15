//  @ 0xc365e8c  (thumb)

void FUN_0c365e8c(int param_1)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  byte bVar12;
  char cVar13;
  byte bVar14;
  undefined4 uVar15;
  int iVar16;
  uint uStack_cc;
  byte bStack_c4;
  undefined1 auStack_c3 [3];
  uint uStack_c0;
  undefined1 *puStack_bc;
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [8];
  int *piStack_a4;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [14];
  short sStack_5a;
  
  FUN_0c364320();
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  FUN_0c35d0f0(&uStack_80);
  FUN_0c35d0ce(&uStack_80,0x2c6aad0e);
  FUN_0c35d0ce(&uStack_80,0x2c712655);
  func_0x0c433618(&uStack_80);
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  FUN_0c35d0f0(&uStack_98);
  uVar4 = uStack_80;
  iVar3 = FUN_0c35d3d4(&uStack_98,uStack_80);
  if (iVar3 != 0) {
    FUN_0c35e5e0(3,0x2c712671,0x2c712660,0x50e,uVar4);
    goto LAB_0c365f02;
  }
  func_0x0c433618(&uStack_98);
  func_0x0c45d574(auStack_68);
  iVar3 = FUN_0c34f61c(auStack_68,uStack_98);
  if (*(char *)(iVar3 + 0x30) == '\0') {
    if (sStack_5a != 3) {
      uVar15 = 0x51c;
      uVar10 = 0x2c7126cc;
      goto LAB_0c365f4a;
    }
    iVar3 = FUN_0c34f874(auStack_68,0x2c7126fb);
    if ((iVar3 != 0) &&
       (iVar3 = transitionTimingFunction(auStack_68,0x2c7126fb), *(short *)(iVar3 + 0xe) == 4)) {
      uVar4 = transitionTimingFunction(auStack_68,0x2c7126fb);
      for (uStack_cc = 0; uVar5 = textIndent(uVar4), uStack_cc < uVar5; uStack_cc = uStack_cc + 1) {
        uVar10 = FUN_0c34f4a0(uVar4,uStack_cc);
        iVar3 = func_0x0c071170(0x130);
        func_0x0c4349c0(iVar3,0,0x130);
        func_0x0c0781a8(auStack_b8,0x2c64c854,7);
        func_0x0c0781a8(auStack_ac,0x2c62996e,0);
        FUN_0c362f5e(&bStack_c4,uVar10,auStack_b8,auStack_ac);
        puVar11 = puStack_bc;
        if (-1 < (int)((uint)bStack_c4 << 0x1f)) {
          puVar11 = auStack_c3;
        }
        func_0x0c0675c0(iVar3,puVar11,0x7f);
        func_0x0c0761d8(&bStack_c4);
        func_0x0c0761d8(auStack_ac);
        func_0x0c0761d8(auStack_b8);
        iVar6 = FUN_0c34f874(uVar10,0x2c712709);
        if (iVar6 == 0) {
          iVar6 = FUN_0c34f874(uVar10,0x2c661ff0);
          if (iVar6 != 0) {
            func_0x0c0781a8(auStack_b8,0x2c661ff0,4);
            func_0x0c0781a8(auStack_ac,0x2c62996e,0);
            FUN_0c362f5e(&bStack_c4,uVar10,auStack_b8,auStack_ac);
            func_0x0c0761d8(auStack_ac);
            func_0x0c0761d8(auStack_b8);
            *(undefined4 *)(iVar3 + 0x128) = 1;
            uVar15 = func_0x0c071170(0x50);
            *(undefined4 *)(iVar3 + 300) = uVar15;
            func_0x0c068350(uVar15,0xf,0x2c64bb12,0x2c654f15);
            puVar11 = puStack_bc;
            if (-1 < (int)((uint)bStack_c4 << 0x1f)) {
              puVar11 = auStack_c3;
            }
            func_0x0c068350(*(int *)(iVar3 + 300) + 0x10,0x3f,0x2c64bb12,puVar11);
            func_0x0c0761d8(&bStack_c4);
          }
        }
        else {
          uVar15 = transitionTimingFunction(uVar10,0x2c712709);
          iVar6 = textIndent();
          if (iVar6 != 0) {
            *(int *)(iVar3 + 0x128) = iVar6;
            uVar7 = func_0x0c071170(iVar6 * 0x50);
            *(undefined4 *)(iVar3 + 300) = uVar7;
            for (uVar5 = 0; uVar8 = textIndent(uVar15), uVar5 < uVar8; uVar5 = uVar5 + 1) {
              uVar7 = FUN_0c34f4a0(uVar15,uVar5);
              iVar16 = uVar5 * 0x50 + *(int *)(iVar3 + 300);
              iVar6 = FUN_0c34f874(uVar7,0x2c6a2ad1);
              if (iVar6 != 0) {
                func_0x0c0781a8(auStack_b8,0x2c6a2ad1,4);
                func_0x0c0781a8(auStack_ac,0x2c62996e,0);
                FUN_0c362f5e(&bStack_c4,uVar7,auStack_b8,auStack_ac);
                puVar11 = puStack_bc;
                if (-1 < (int)((uint)bStack_c4 << 0x1f)) {
                  puVar11 = auStack_c3;
                }
                func_0x0c0675c0(iVar16,puVar11,0xf);
                func_0x0c0761d8(&bStack_c4);
                func_0x0c0761d8(auStack_ac);
                func_0x0c0761d8(auStack_b8);
              }
              iVar6 = FUN_0c34f874(uVar7,0x2c6549c4);
              if (iVar6 != 0) {
                func_0x0c0781a8(auStack_b8,0x2c6549c4,5);
                func_0x0c0781a8(auStack_ac,0x2c62996e,0);
                FUN_0c362f5e(&bStack_c4,uVar7,auStack_b8,auStack_ac);
                puVar11 = puStack_bc;
                if (-1 < (int)((uint)bStack_c4 << 0x1f)) {
                  puVar11 = auStack_c3;
                }
                func_0x0c0675c0(iVar16 + 0x10,puVar11,0x3f);
                func_0x0c0761d8(&bStack_c4);
                func_0x0c0761d8(auStack_ac);
                func_0x0c0761d8(auStack_b8);
              }
            }
          }
        }
        func_0x0c0781a8(auStack_b8,0x2c6bd6fe,4);
        func_0x0c0781a8(auStack_ac,0x2c62996e,0);
        FUN_0c362f5e(&bStack_c4,uVar10,auStack_b8,auStack_ac);
        puVar11 = puStack_bc;
        if (-1 < (int)((uint)bStack_c4 << 0x1f)) {
          puVar11 = auStack_c3;
        }
        func_0x0c0675c0(iVar3 + 0x80,puVar11,0x3f);
        func_0x0c0761d8(&bStack_c4);
        func_0x0c0761d8(auStack_ac);
        func_0x0c0761d8(auStack_b8);
        func_0x0c0781a8(auStack_b8,0x2c70db9e,0xb);
        func_0x0c0781a8(auStack_ac,0x2c62996e,0);
        FUN_0c362f5e(&bStack_c4,uVar10,auStack_b8,auStack_ac);
        puVar11 = puStack_bc;
        if (-1 < (int)((uint)bStack_c4 << 0x1f)) {
          puVar11 = auStack_c3;
        }
        func_0x0c0675c0(iVar3 + 0xc0,puVar11,0x3f);
        func_0x0c0761d8(&bStack_c4);
        func_0x0c0761d8(auStack_ac);
        func_0x0c0761d8(auStack_b8);
        func_0x0c0781a8(auStack_b8,0x2c71270f,0xb);
        func_0x0c0781a8(auStack_ac,0x2c62996e,0);
        FUN_0c362f5e(&bStack_c4,uVar10,auStack_b8,auStack_ac);
        func_0x0c0761d8(auStack_ac);
        func_0x0c0761d8(auStack_b8);
        uVar5 = uStack_c0;
        if ((bStack_c4 & 1) == 0) {
          uVar5 = (uint)(bStack_c4 >> 1);
        }
        if (uVar5 == 0x28) {
          *(undefined4 *)(iVar3 + 0x120) = 0x14;
          puVar11 = puStack_bc;
          if ((bStack_c4 & 1) == 0) {
            puVar11 = auStack_c3;
          }
          iVar6 = 0;
          do {
            bVar12 = puVar11[iVar6];
            sVar1 = (short)iVar6;
            bVar14 = puVar11[iVar6 + 1];
            if (bVar12 - 0x61 < 0x1a) {
              bVar12 = bVar12 - 0x20;
            }
            if (bVar14 - 0x61 < 0x1a) {
              bVar14 = bVar14 - 0x20;
            }
            if (bVar12 < 0x3a) {
              cVar13 = bVar12 - 0x30;
            }
            else {
              cVar13 = bVar12 - 0x37;
            }
            if (bVar14 < 0x3a) {
              bVar14 = bVar14 - 0x30;
            }
            else {
              bVar14 = bVar14 - 0x37;
            }
            iVar6 = iVar6 + 2;
            *(byte *)(iVar3 + 0x10c + ((int)sVar1 >> 1)) = bVar14 | cVar13 << 4;
          } while (iVar6 != 0x28);
        }
        else {
          FUN_0c35e5e0(1,0x2c71271b,0x2c712660,0x547,0x2c712660,uStack_cc,iVar3);
        }
        func_0x0c0781a8(auStack_ac,0x2c712759,0xb);
        uVar15 = func_0x0c425a84(uVar10,auStack_ac);
        *(undefined4 *)(iVar3 + 0x104) = uVar15;
        func_0x0c0761d8(auStack_ac);
        func_0x0c0781a8(auStack_ac,0x2c6aa8c2,0xb);
        uVar15 = func_0x0c425a84(uVar10,auStack_ac);
        *(undefined4 *)(iVar3 + 0x100) = uVar15;
        func_0x0c0761d8(auStack_ac);
        func_0x0c0781a8(auStack_ac,0x2c712765,0x12);
        uVar15 = func_0x0c425a84(uVar10,auStack_ac);
        *(undefined4 *)(iVar3 + 0x108) = uVar15;
        func_0x0c0761d8(auStack_ac);
        func_0x0c0781a8(auStack_ac,0x2c712778,10);
        uVar2 = func_0x0c425a54(uVar10,auStack_ac);
        *(undefined1 *)(iVar3 + 0x124) = uVar2;
        func_0x0c0761d8(auStack_ac);
        func_0x0c0781a8(auStack_ac,0x2c712783,0xb);
        uVar2 = func_0x0c425a54(uVar10,auStack_ac);
        *(undefined1 *)(iVar3 + 0x125) = uVar2;
        func_0x0c0761d8(auStack_ac);
        func_0x0c0781a8(auStack_ac,0x2c6ab5bb,10);
        uVar2 = func_0x0c425a54(uVar10,auStack_ac);
        *(undefined1 *)(iVar3 + 0x126) = uVar2;
        func_0x0c0761d8(auStack_ac);
        piVar9 = *(int **)(param_1 + 0x58);
        if (piVar9 == *(int **)(param_1 + 0x5c)) {
          uVar5 = (int)piVar9 - *(int *)(param_1 + 0x54);
          iVar6 = (int)uVar5 >> 2;
          uVar8 = iVar6 + 1;
          if (0x3fffffff < uVar8) {
            uVar5 = func_0x0c064b80();
          }
          if (uVar5 < 0x7ffffff9) {
            uVar5 = iVar6 << 1;
            if ((uint)(iVar6 << 1) < uVar8) {
              uVar5 = uVar8;
            }
          }
          else {
            uVar5 = 0x3fffffff;
          }
          func_0x0c187df8(auStack_ac,uVar5);
          if (piStack_a4 != (int *)0x0) {
            *piStack_a4 = iVar3;
          }
          piStack_a4 = piStack_a4 + 1;
          func_0x0c187582(param_1 + 0x54,auStack_ac);
          func_0x0c18755e(auStack_ac);
        }
        else {
          if (piVar9 != (int *)0x0) {
            *piVar9 = iVar3;
          }
          *(int **)(param_1 + 0x58) = piVar9 + 1;
        }
        func_0x0c0761d8(&bStack_c4);
      }
    }
    FUN_0c35d024(&uStack_80);
  }
  else {
    uVar15 = 0x517;
    uVar10 = 0x2c71269c;
LAB_0c365f4a:
    FUN_0c35e5e0(3,uVar10,0x2c712660,uVar15,0x2c712660,uVar4);
  }
  func_0x0c469c70(auStack_68);
LAB_0c365f02:
  FUN_0c35d024(&uStack_98);
  FUN_0c35d024(&uStack_80);
  return;
}


