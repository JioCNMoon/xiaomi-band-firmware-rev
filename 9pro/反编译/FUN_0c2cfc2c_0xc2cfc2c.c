//  @ 0xc2cfc2c  (thumb)

void FUN_0c2cfc2c(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  int iStack_370;
  int iStack_36c;
  undefined4 *puStack_368;
  undefined4 uStack_364;
  undefined1 auStack_360 [52];
  int iStack_32c;
  byte abStack_328 [12];
  byte abStack_31c [52];
  int iStack_2e8;
  undefined4 uStack_2d8;
  uint uStack_2d4;
  uint uStack_2d0;
  undefined4 uStack_2ac;
  undefined *puStack_2a8;
  uint uStack_2a4;
  byte abStack_2a0 [12];
  undefined2 auStack_294 [2];
  undefined1 uStack_290;
  undefined4 *puStack_28c;
  undefined1 auStack_248 [204];
  char cStack_17c;
  undefined4 auStack_178 [2];
  undefined1 auStack_170 [332];
  
  func_0x0c06b0e8(6,0x2c6425db,0x2c6526b4,0x2c6e11d3);
  func_0x0c4349c0(auStack_294,0,0x4c);
  func_0x0c4349c0(auStack_178,0,0x150);
  func_0x0c4349c0(auStack_360,0,0x44);
  iStack_370 = 0;
  func_0x0c4349c0(auStack_248,0,0xd0);
  iVar3 = func_0x0c42c470(auStack_248);
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e11d3,0x2c6daa07);
    func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e11d3);
  }
  func_0x0c06b0e8(6,0x2c6de494,0x2c6526b4,0x2c6e11d3,cStack_17c);
  if (cStack_17c != '\0') {
    cStack_17c = '\0';
    func_0x0c06b0e8(6,0x2c6de4b2,0x2c6526b4,0x2c6e11d3,0);
    iVar3 = func_0x0c42bf98(auStack_248);
    if (iVar3 < 0) {
      func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e11d3,0x2c6de4d1);
      func_0x0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e11d3);
    }
  }
  iVar3 = FUN_0c2c8dfc(&iStack_370);
  if (iVar3 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e11d3,0x2c68ae8f);
    return;
  }
  puVar12 = *(undefined4 **)(param_1 + 4);
  uVar15 = (uint)*(ushort *)(param_1 + 8);
  pbVar14 = *(byte **)(param_1 + 0xc);
  if (puVar12 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x2c6de4fb;
  }
  else {
    if (pbVar14 != (byte *)0x0) {
      iVar11 = 0;
      iVar3 = iVar11;
      for (; iVar11 < iStack_370; iVar11 = iVar11 + 1) {
        if (iVar3 != 0) {
          func_0x0c070790(iVar3);
        }
        iVar3 = FUN_0c2c942c(iVar11);
        if (iVar3 == 0) {
          uVar17 = 0x2c652ea3;
          uVar6 = 0x2c63b1de;
LAB_0c2cfd6e:
          func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6e11d3,uVar17);
        }
        else {
          iVar4 = FUN_0c2c8b1c(iVar3,auStack_360);
          if (iVar4 < 0) {
            uVar17 = 0x2c68aed9;
            uVar6 = 0x2c68ae73;
            goto LAB_0c2cfd6e;
          }
          puVar7 = auStack_360;
          for (iVar4 = 0; iVar4 < iStack_32c; iVar4 = iVar4 + 1) {
            for (iVar9 = 0; iVar9 < (int)uVar15; iVar9 = iVar9 + 1) {
              if ((puVar7[0x38] == pbVar14[iVar9 * 8]) && (puVar7[0x39] == pbVar14[iVar9 * 8 + 1]))
              {
                puVar8 = puVar12;
                func_0x0c06b0e8(3,0x2c6de524,0x2c6526b4,0x2c6e11d3,puVar12,*pbVar14,pbVar14[1]);
                auStack_178[0] = 0x70d05;
                auStack_294[0] = 0xd;
                uStack_290 = 2;
                puStack_28c = puVar12;
                func_0x0c4349f0(auStack_170,auStack_294,0x4c);
                func_0x0c44f53e(auStack_178);
                goto LAB_0c2cfe68;
              }
            }
            puVar7 = puVar7 + 2;
          }
        }
      }
      func_0x0c4349c0(abStack_31c,0,0x44);
      iStack_36c = 0;
      uVar10 = uVar15;
      func_0x0c06b0e8(6,0x2c6de55a,0x2c6526b4,0x2c6e1115,puVar12,uVar15);
      iVar11 = FUN_0c2c8b1c(puVar12,abStack_31c);
      if (iVar11 < 0) {
        func_0x0c0669c8(abStack_31c,puVar12,0x32);
        iStack_2e8 = 0;
      }
      if ((int)(iStack_2e8 + uVar15) < 6) {
        if (iRam200c8d90 == 0) {
          puVar12 = (undefined4 *)0x2c68ae61;
          uVar6 = 0x2c63b1de;
          goto LAB_0c2cfdcc;
        }
        iVar11 = func_0x0c3b718c(iRam200c8d90,puVar12,&iStack_36c);
        if (iVar11 < 0) {
          iVar11 = func_0x0c07110c(1,0x28);
          iStack_36c = iVar11;
          iVar4 = func_0x0c3b7058(iRam200c8d90,puVar12,iVar11);
          if (-1 < iVar4) goto LAB_0c2cfeaa;
          piVar5 = (int *)func_0x0c064120();
          puVar8 = (undefined4 *)*piVar5;
          func_0x0c06b0e8(3,0x2c6de5c1,0x2c6526b4,0x2c6e1115,puVar8);
          if (iVar11 != 0) {
            func_0x0c070790(iVar11);
          }
          goto LAB_0c2cfdd2;
        }
LAB_0c2cfeaa:
        for (iVar11 = 0; iVar11 < (int)uVar15; iVar11 = iVar11 + 1) {
          uVar10 = (uint)pbVar14[1];
          func_0x0c06b0e8(6,0x2c6de5eb,0x2c6526b4,0x2c6e1115,*pbVar14,uVar10);
          bVar1 = *pbVar14;
          bVar2 = pbVar14[1];
          uStack_2ac = func_0x0c06756c(puVar12);
          iVar9 = iStack_2e8;
          iVar4 = iStack_36c;
          puStack_368 = &uStack_2d8;
          uStack_2d8 = 0;
          puStack_2a8 = &UNK_0c348d81;
          uStack_364 = 0x101;
          uStack_2d4 = (uint)bVar2;
          uStack_2d0 = (uint)bVar1;
          uVar16 = func_0x0c3ba268(&puStack_368);
          *(undefined8 *)(iVar4 + iVar9 * 8) = uVar16;
          abStack_31c[(iStack_2e8 + 0x1c) * 2] = *pbVar14;
          abStack_31c[(iStack_2e8 + 0x1c) * 2 + 1] = pbVar14[1];
          pbVar14 = pbVar14 + 8;
          iStack_2e8 = iStack_2e8 + 1;
        }
        iVar11 = FUN_0c2c8ac0(puVar12,abStack_31c);
        if (iVar11 < 0) {
          puVar12 = (undefined4 *)0x2c6de619;
LAB_0c2cfed0:
          uVar6 = 0x2c68ae73;
          goto LAB_0c2cfdcc;
        }
        func_0x0c4349c0(&uStack_2d8,0,0x44);
        iVar11 = FUN_0c2c8b1c(puVar12,&uStack_2d8);
        if (iVar11 < 0) {
          puVar12 = (undefined4 *)0x2c6de645;
          goto LAB_0c2cfed0;
        }
        puVar8 = &uStack_2d8;
        uVar15 = uStack_2a4;
        func_0x0c06b0e8(6,0x2c6de675,0x2c6526b4,0x2c6e1115,&uStack_2d8,uStack_2a4);
        puVar12 = &uStack_2d8;
        for (puVar13 = (undefined4 *)0x0; (int)puVar13 < (int)uStack_2a4;
            puVar13 = (undefined4 *)((int)puVar13 + 1)) {
          uVar15 = (uint)*(byte *)(puVar12 + 0xe);
          puVar8 = puVar13;
          func_0x0c06b0e8(6,0x2c6de6a5,0x2c6526b4,0x2c6e1115,puVar13,uVar15,
                          *(undefined1 *)((int)puVar12 + 0x39));
          puVar12 = (undefined4 *)((int)puVar12 + 2);
        }
        func_0x0c06b0e8(6,0x2c6de6c1,0x2c6526b4,0x2c6e11d3,puVar8,uVar15);
        uStack_290 = 0;
      }
      else {
        uVar6 = 0x2c6de590;
LAB_0c2cfdcc:
        func_0x0c06b0e8(3,uVar6,0x2c6526b4,0x2c6e1115,puVar12,uVar10);
        puVar8 = puVar12;
LAB_0c2cfdd2:
        func_0x0c06b0e8(6,0x2c6de6dd,0x2c6526b4,0x2c6e11d3,puVar8);
        uStack_290 = 10;
      }
      auStack_178[0] = 0x70d05;
      auStack_294[0] = 0xd;
      func_0x0c4349f0(auStack_170,auStack_294,0x4c);
      func_0x0c44f53e(auStack_178);
      if (iVar3 != 0) {
LAB_0c2cfe68:
        func_0x0c070790(iVar3);
      }
      goto LAB_0c2cfd36;
    }
    puVar8 = (undefined4 *)0x2c6de50f;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e11d3,puVar8);
LAB_0c2cfd36:
  func_0x0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e11d3,puVar8);
  return;
}


