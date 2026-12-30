// FUN_0c2cfcc4 @ 0xc2cfcc4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2cfcc4(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  undefined1 uVar6;
  undefined4 in_r3;
  int iVar7;
  int unaff_r4;
  int iVar8;
  uint *puVar9;
  uint *unaff_r7;
  byte *pbVar10;
  uint uVar11;
  undefined8 uVar12;
  uint *puStack00000000;
  
  puStack00000000 = (uint *)in_r3;
  FUN_0c06b0e8();
  iVar1 = FUN_0c42bf98(unaff_r7 + 0x4e);
  if (iVar1 < 0) {
    puStack00000000 = (uint *)0x2c6de4d1;
    FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e11d3);
    FUN_0c06b0e8(6,0x2c6daa30,0x2c6526b4,0x2c6e11d3);
  }
  iVar1 = FUN_0c2c8dfc(unaff_r7 + 4);
  if (iVar1 < 0) {
    puStack00000000 = (uint *)0x2c68ae8f;
    FUN_0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6e11d3);
    return;
  }
  puVar9 = *(uint **)(unaff_r4 + 4);
  uVar11 = (uint)*(ushort *)(unaff_r4 + 8);
  pbVar10 = *(byte **)(unaff_r4 + 0xc);
  if (puVar9 == (uint *)0x0) {
    puStack00000000 = (uint *)0x2c6de4fb;
  }
  else {
    if (pbVar10 != (byte *)0x0) {
      iVar8 = 0;
      iVar1 = iVar8;
      for (; iVar8 < (int)unaff_r7[4]; iVar8 = iVar8 + 1) {
        if (iVar1 != 0) {
          FUN_0c070790(iVar1);
        }
        iVar1 = FUN_0c2c942c(iVar8);
        if (iVar1 == 0) {
          puStack00000000 = (uint *)0x2c652ea3;
          uVar3 = 0x2c63b1de;
LAB_0c2cfd6e:
          FUN_0c06b0e8(3,uVar3,0x2c6526b4,0x2c6e11d3);
        }
        else {
          iVar4 = FUN_0c2c8b1c(iVar1,unaff_r7 + 8);
          if (iVar4 < 0) {
            puStack00000000 = (uint *)0x2c68aed9;
            uVar3 = 0x2c68ae73;
            goto LAB_0c2cfd6e;
          }
          puVar5 = unaff_r7 + 8;
          for (iVar4 = 0; iVar4 < (int)unaff_r7[0x15]; iVar4 = iVar4 + 1) {
            for (iVar7 = 0; iVar7 < (int)uVar11; iVar7 = iVar7 + 1) {
              if (((byte)puVar5[0xe] == pbVar10[iVar7 * 8]) &&
                 (*(byte *)((int)puVar5 + 0x39) == pbVar10[iVar7 * 8 + 1])) {
                puStack00000000 = puVar9;
                FUN_0c06b0e8(3,0x2c6de524,0x2c6526b4,0x2c6e11d3);
                unaff_r7[0x82] = 0x70d05;
                *(undefined2 *)(unaff_r7 + 0x3b) = 0xd;
                *(undefined1 *)(unaff_r7 + 0x3c) = 2;
                unaff_r7[0x3d] = (uint)puVar9;
                func_0x0c4349f0(unaff_r7 + 0x84,unaff_r7 + 0x3b,0x4c);
                FUN_0c44f53e(unaff_r7 + 0x82);
                goto LAB_0c2cfe68;
              }
            }
            puVar5 = (uint *)((int)puVar5 + 2);
          }
        }
      }
      func_0x0c4349c0(unaff_r7 + 0x19,0,0x44);
      unaff_r7[5] = 0;
      puStack00000000 = puVar9;
      FUN_0c06b0e8(6,0x2c6de55a,0x2c6526b4,0x2c6e1115);
      iVar8 = FUN_0c2c8b1c(puVar9,unaff_r7 + 0x19);
      if (iVar8 < 0) {
        FUN_0c0669c8(unaff_r7 + 0x19,puVar9,0x32);
        unaff_r7[0x26] = 0;
      }
      if ((int)(unaff_r7[0x26] + uVar11) < 6) {
        if (iRam200c8d90 == 0) {
          puStack00000000 = _FUN_0c2cff34;
          uVar3 = 0x2c63b1de;
          goto LAB_0c2cfdcc;
        }
        iVar8 = healthExerciseTarget(iRam200c8d90,puVar9,unaff_r7 + 5);
        if (iVar8 < 0) {
          uVar2 = FUN_0c07110c(1,0x28);
          unaff_r7[5] = uVar2;
          iVar8 = healthSleepQuality(iRam200c8d90,puVar9,uVar2);
          if (-1 < iVar8) goto LAB_0c2cfeaa;
          puStack00000000 = (uint *)nfc_app_bridge_sem_timedwait();
          puStack00000000 = (uint *)*puStack00000000;
          FUN_0c06b0e8(3,0x2c6de5c1,0x2c6526b4,0x2c6e1115);
          if (uVar2 != 0) {
            FUN_0c070790(uVar2);
          }
          goto LAB_0c2cfdd2;
        }
LAB_0c2cfeaa:
        for (iVar8 = 0; iVar8 < (int)uVar11; iVar8 = iVar8 + 1) {
          puStack00000000 = (uint *)(uint)*pbVar10;
          FUN_0c06b0e8(6,0x2c6de5eb,0x2c6526b4,0x2c6e1115);
          unaff_r7[3] = (uint)*pbVar10;
          *unaff_r7 = (uint)pbVar10[1];
          uVar2 = FUN_0c06756c(puVar9);
          unaff_r7[2] = unaff_r7[5];
          unaff_r7[0x35] = uVar2;
          unaff_r7[1] = unaff_r7[0x26];
          unaff_r7[0x2c] = unaff_r7[3];
          unaff_r7[6] = (uint)(unaff_r7 + 0x2a);
          unaff_r7[0x2b] = *unaff_r7;
          unaff_r7[0x2a] = 0;
          unaff_r7[0x36] = (uint)&UNK_0c348d81;
          unaff_r7[7] = 0x101;
          uVar12 = FUN_0c3ba268(unaff_r7 + 6);
          *(undefined8 *)(unaff_r7[2] + unaff_r7[1] * 8) = uVar12;
          uVar2 = unaff_r7[0x26];
          iVar4 = uVar2 + 0x1c;
          *(byte *)((int)unaff_r7 + iVar4 * 2 + 100) = *pbVar10;
          *(byte *)((int)unaff_r7 + iVar4 * 2 + 0x65) = pbVar10[1];
          unaff_r7[0x26] = uVar2 + 1;
          pbVar10 = pbVar10 + 8;
        }
        iVar8 = FUN_0c2c8ac0(puVar9,unaff_r7 + 0x19);
        if (iVar8 < 0) {
          puStack00000000 = (uint *)0x2c6de619;
LAB_0c2cfed0:
          uVar3 = 0x2c68ae73;
          goto LAB_0c2cfdcc;
        }
        puVar5 = unaff_r7 + 0x2a;
        func_0x0c4349c0(puVar5,0,0x44);
        iVar8 = FUN_0c2c8b1c(puVar9,puVar5);
        if (iVar8 < 0) {
          puStack00000000 = (uint *)0x2c6de645;
          goto LAB_0c2cfed0;
        }
        puStack00000000 = puVar5;
        FUN_0c06b0e8(6,0x2c6de675,0x2c6526b4,0x2c6e1115);
        for (puVar9 = (uint *)0x0; (int)puVar9 < (int)unaff_r7[0x37];
            puVar9 = (uint *)((int)puVar9 + 1)) {
          puStack00000000 = puVar9;
          FUN_0c06b0e8(6,0x2c6de6a5,0x2c6526b4,0x2c6e1115);
        }
        FUN_0c06b0e8(6,0x2c6de6c1,0x2c6526b4,0x2c6e11d3);
        uVar6 = 0;
      }
      else {
        uVar3 = 0x2c6de590;
        puStack00000000 = puVar9;
LAB_0c2cfdcc:
        FUN_0c06b0e8(3,uVar3,0x2c6526b4,0x2c6e1115);
LAB_0c2cfdd2:
        FUN_0c06b0e8(6,0x2c6de6dd,0x2c6526b4,0x2c6e11d3);
        uVar6 = 10;
      }
      unaff_r7[0x82] = 0x70d05;
      *(undefined2 *)(unaff_r7 + 0x3b) = 0xd;
      *(undefined1 *)(unaff_r7 + 0x3c) = uVar6;
      func_0x0c4349f0(unaff_r7 + 0x84,unaff_r7 + 0x3b,0x4c);
      FUN_0c44f53e(unaff_r7 + 0x82);
      if (iVar1 != 0) {
LAB_0c2cfe68:
        FUN_0c070790(iVar1);
      }
      goto LAB_0c2cfd36;
    }
    puStack00000000 = (uint *)0x2c6de50f;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6526b4,0x2c6e11d3);
LAB_0c2cfd36:
  FUN_0c06b0e8(6,0x2c648f93,0x2c6526b4,0x2c6e11d3);
  return;
}


