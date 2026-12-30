// FUN_0c2963e4 @ 0xc2963e4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2963e4(undefined1 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  undefined1 *puVar12;
  byte bVar13;
  int iVar14;
  undefined1 uVar15;
  undefined4 *puVar16;
  undefined4 uStack_400;
  uint uStack_3fc;
  undefined4 *puStack_3f8;
  byte bStack_3f4;
  byte bStack_3f3;
  byte bStack_3f2;
  byte bStack_3f1;
  undefined1 uStack_3f0;
  undefined3 uStack_3ef;
  undefined4 uStack_3ec;
  undefined2 auStack_3e8 [4];
  undefined4 *puStack_3e0;
  byte bStack_3dc;
  byte bStack_3db;
  byte bStack_3da;
  byte bStack_3d9;
  undefined1 uStack_3d8;
  undefined3 uStack_3d7;
  undefined4 uStack_3d4;
  undefined4 uStack_370;
  undefined1 auStack_36c [244];
  uint uStack_278;
  undefined1 auStack_274 [252];
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c4349c0(&puStack_3f8,0,0x10);
  func_0x0c4349c0(auStack_3e8,0,0x78);
  func_0x0c4349c0(auStack_178,0,0x150);
  iVar1 = iRam200a9f54;
  bVar8 = param_1[0x11];
  uVar9 = (uint)bVar8;
  if (uVar9 == 2) {
    FUN_0c06b0e8(3,0x2c6c80ab,0x2c6c58e6,0x2c6c9c65);
    uVar15 = 0;
    bVar8 = 0;
    iVar10 = 0;
    puVar7 = (undefined4 *)0x200cea68;
    bVar13 = 1;
    bVar11 = 0;
    goto LAB_0c29643a;
  }
  if (uVar9 != 0) {
    return;
  }
  if (iRam200a9f54 < 0) {
    FUN_0c06b0e8(3,0x2c6c80de,0x2c6c58e6,0x2c6c9c65);
    puVar7 = (undefined4 *)0x200cea68;
    iVar10 = 0;
    uVar15 = 0;
    bVar13 = bVar8;
    bVar11 = bVar8;
    goto LAB_0c29643a;
  }
  uStack_400 = 10;
  uStack_3fc = uVar9;
  bg_img_opa(0x20001,&uStack_400,1);
  uStack_278 = uVar9;
  func_0x0c4349c0(auStack_274,0,0xfc);
  iVar10 = FUN_0c068300(&uStack_278,0x2c67ae22,0x2c640d0a);
  puVar12 = param_1 + 0x10;
  do {
    param_1 = param_1 + 1;
    iVar3 = FUN_0c068300(auStack_274 + iVar10 + -4,0x2c68e3f0,*param_1);
    iVar10 = iVar10 + iVar3;
  } while (param_1 != puVar12);
  FUN_0c06b0e8(6,0x2c6c80ff,0x2c6c58e6,0x2c6c9c65,&uStack_278);
  iVar10 = FUN_0c3d2ef0(&uStack_278);
  if (iVar10 == 0) {
    bVar11 = 0;
    bVar13 = 1;
    puVar7 = (undefined4 *)0x200cea68;
    uVar15 = 0;
    goto LAB_0c29643a;
  }
  puVar7 = (undefined4 *)(iVar10 + 0x40);
  iVar3 = FUN_0c3d2ef0(&uStack_278);
  iVar14 = iRam200cacd0 + 0x70;
  for (iVar6 = *(int *)(iRam200cacd0 + 0x74); iVar14 != iVar6; iVar6 = *(int *)(iVar6 + 4)) {
    iVar4 = func_0x0c434c78(iVar6 + 8,puVar7);
    iVar2 = iRam200cacd0;
    if (iVar4 == 0) {
      if (((*(byte *)(iVar6 + 0x88) & 0xfd) == 0) &&
         (*(int *)(iVar3 + 0x80) == *(int *)(iVar6 + 0x8c))) {
        if (*(char *)(iVar6 + 0x91) == '\0') {
          uVar5 = 0x2c6c8163;
        }
        else {
          *(byte *)(iVar6 + 0x91) = *(byte *)(iVar6 + 0x88) & 0xfd;
          FUN_0c46dfc0(uRam200cea40,iVar2,iVar14);
          uVar5 = 0x2c6c8128;
        }
        FUN_0c06b0e8(6,uVar5,0x2c69dc67,0x2c6c9bca,puVar7);
        FUN_0c3db524(iVar3);
        goto LAB_0c2966cc;
      }
      break;
    }
  }
  FUN_0c3db524(iVar3);
  FUN_0c06b0e8(6,0x2c6c8188,0x2c69dc67,0x2c6c9bca,puVar7);
  FUN_0c3d2c60(puVar7,0);
  uStack_370 = 0;
  func_0x0c4349c0(auStack_36c,0,0xf2);
  FUN_0c068350(&uStack_370,0xf6,0x2c6c81b7,uRam200ce860,puVar7);
  iVar3 = healthPressureIndex(&uStack_370);
  if (iVar3 == 0) {
    uVar5 = _FUN_0c296758;
    puVar16 = &uStack_370;
LAB_0c2965b6:
    FUN_0c06b0e8(3,uVar5,0x2c69dc67,0x2c6c9bca,puVar16);
  }
  else {
    func_0x0c4349c0(&uStack_370,0,0xf6);
    FUN_0c068350(&uStack_370,0xf6,0x2c6c4c33,uRam200ceca0,puVar7,0x2c6c81d7);
    iVar3 = FUN_0c2ff490(&uStack_278,&uStack_370);
    if (-1 < iVar3) {
      FUN_0c06b0e8(6,0x2c6c821d,0x2c69dc67,0x2c6c9bca,&uStack_278,&uStack_370);
      iVar3 = FUN_0c3d6c60(&uStack_370,1);
      if (-1 < iVar3) {
        iVar3 = FUN_0c3d393c(puVar7);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0xbc) = iRam200a9f54;
          uVar5 = FUN_0c3d5d80(puVar7);
          *(undefined4 *)(iVar3 + 0xc0) = uVar5;
        }
LAB_0c2966cc:
        FUN_0c28f7d4(puVar7,iVar1);
        bVar11 = *(byte *)(iVar10 + 0x94) & 3;
        if ((*(byte *)(iVar10 + 0x94) & 3) != 0) {
          bVar11 = 1;
        }
        FUN_0c3d3b90(puVar7);
        FUN_0c28b8bc(1);
        uStack_400 = CONCAT31(uStack_400._1_3_,7);
        bg_img_opa(0x20001,&uStack_400,1);
        FUN_0c3ce76c(0x2c6c8284,0xd);
        bVar8 = 1;
        uVar15 = 2;
        bVar13 = 3;
        goto LAB_0c29643a;
      }
      uVar5 = 0x2c6c8257;
      puVar16 = puVar7;
      goto LAB_0c2965b6;
    }
    FUN_0c06b0e8(3,0x2c6c81e4,0x2c69dc67,0x2c6c9bca,&uStack_278,&uStack_370);
  }
  FUN_0c28b8bc(1);
  uVar15 = 0;
  bVar13 = 1;
  bVar11 = 0;
LAB_0c29643a:
  _uStack_3f0 = CONCAT31(uStack_3ef,uVar15);
  _bStack_3f4 = CONCAT13(bVar8,CONCAT12(bVar11,CONCAT11(bVar8,bVar13)));
  uStack_3d4 = uStack_3ec;
  auStack_178[0] = 0x60504;
  auStack_3e8[0] = 7;
  _uStack_3d8 = CONCAT31(uStack_3ef,uVar15);
  _bStack_3dc = CONCAT13(bVar8,CONCAT12(bVar11,CONCAT11(bVar8,bVar13)));
  puStack_3f8 = puVar7;
  puStack_3e0 = puVar7;
  func_0x0c4349f0(auStack_170,auStack_3e8,0x78);
  FUN_0c44f53e(auStack_178);
  iRam200a9f54 = 0xffffffff;
  FUN_0c3db524(iVar10);
  return;
}


