//  @ 0xc3b16c8  (thumb)

void FUN_0c3b16c8(int param_1,undefined4 param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined4 *puStack_90;
  undefined4 *puStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  undefined1 auStack_60 [14];
  short sStack_52;
  
  if (*(char *)(param_1 + 0x248) != '\x02') {
    FUN_0c398e48(1,0x2c7493d3,0x2c749399);
    *(byte *)(*(int *)(param_1 + 0x244) + 0x14) = *(byte *)(*(int *)(param_1 + 0x244) + 0x14) | 1;
  }
  func_0x0c45d574(auStack_60);
  iVar3 = func_0x0c34f61c(auStack_60,param_2);
  if (*(char *)(iVar3 + 0x30) == '\0') {
    if (sStack_52 == 4) {
      iVar11 = *(int *)(param_1 + 0x254);
      iVar3 = *(int *)(param_1 + 600);
      while (iVar11 != iVar3) {
        iVar3 = iVar3 + -0x1c;
        func_0x0c0761d8(iVar3);
      }
      *(int *)(param_1 + 600) = iVar11;
      for (uVar12 = 0; uVar4 = func_0x0c34f480(auStack_60), uVar12 < uVar4; uVar12 = uVar12 + 1) {
        iVar3 = func_0x0c34f4a0(auStack_60,uVar12);
        if (*(short *)(iVar3 + 0xe) != 3) {
          FUN_0c398e48(2,0x2c7493e1,0x2c749407,uVar12);
          break;
        }
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_64 = 0;
        iVar11 = func_0x0c34f85c(iVar3,0x2c748aca);
        iVar5 = func_0x0c34f4f0(iVar3);
        if (iVar11 != iVar5) {
          if ((int)((uint)*(ushort *)(iVar11 + 0x1e) << 0x15) < 0) {
            uVar7 = func_0x0c34f43c(iVar11 + 0x10);
          }
          else {
            FUN_0c398e48(2,0x2c7493e1,0x2c749422);
            uVar7 = 0x2c62996e;
          }
          func_0x0c0783be(&uStack_7c,uVar7);
        }
        iVar11 = func_0x0c34f85c(iVar3,0x2c6d368b);
        iVar5 = func_0x0c34f4f0(iVar3);
        if (iVar11 != iVar5) {
          uVar1 = *(ushort *)(iVar11 + 0x1e);
          if ((uVar1 & 0x20) == 0) {
            FUN_0c398e48(2,0x2c7493e1,0x2c74943c);
            uStack_70 = uVar1 & 0x20;
          }
          else {
            uStack_70 = func_0x0c34f4d0(iVar11 + 0x10);
          }
        }
        iVar11 = func_0x0c34f85c(iVar3,0x2c683bdd);
        iVar5 = func_0x0c34f4f0(iVar3);
        if (iVar11 != iVar5) {
          uVar1 = *(ushort *)(iVar11 + 0x1e);
          if ((uVar1 & 0x20) == 0) {
            FUN_0c398e48(2,0x2c7493e1,0x2c749455);
            uStack_6c = uVar1 & 0x20;
          }
          else {
            uStack_6c = func_0x0c34f4d0(iVar11 + 0x10);
          }
        }
        iVar11 = func_0x0c34f85c(iVar3,0x2c7463f4);
        iVar5 = func_0x0c34f4f0(iVar3);
        if (iVar11 != iVar5) {
          uVar1 = *(ushort *)(iVar11 + 0x1e);
          if ((uVar1 & 0x20) == 0) {
            FUN_0c398e48(2,0x2c7493e1,0x2c74946f);
            uStack_68 = uVar1 & 0x20;
          }
          else {
            uStack_68 = func_0x0c34f4d0(iVar11 + 0x10);
          }
        }
        iVar11 = func_0x0c34f85c(iVar3,0x2c7463e7);
        iVar3 = func_0x0c34f4f0(iVar3);
        if (iVar11 != iVar3) {
          uVar1 = *(ushort *)(iVar11 + 0x1e);
          if ((uVar1 & 0x20) == 0) {
            FUN_0c398e48(2,0x2c7493e1,0x2c749486);
            uStack_64 = uVar1 & 0x20;
          }
          else {
            uStack_64 = func_0x0c34f4d0(iVar11 + 0x10);
          }
        }
        iVar3 = *(int *)(param_1 + 600);
        if (iVar3 == *(int *)(param_1 + 0x25c)) {
          uVar4 = iVar3 - *(int *)(param_1 + 0x254);
          iVar3 = ((int)uVar4 >> 2) * -0x49249249;
          uVar13 = CONCAT44(0x9249249,iVar3 + 1U);
          if (0x9249249 < iVar3 + 1U) {
            uVar13 = func_0x0c064b80();
          }
          uVar6 = (uint)((ulonglong)uVar13 >> 0x20);
          if ((uVar4 < 0x7fffffd5) && (uVar6 = iVar3 << 1, (uint)(iVar3 << 1) < (uint)uVar13)) {
            uVar6 = (uint)uVar13;
          }
          func_0x0c47ea20(&puStack_90,uVar6);
          puVar2 = puStack_88;
          if (puStack_88 != (undefined4 *)0x0) {
            func_0x0c07813e(puStack_88,&uStack_7c);
            puVar2[3] = uStack_70;
            puVar2[4] = uStack_6c;
            puVar2[5] = uStack_68;
            puVar2[6] = uStack_64;
          }
          puVar8 = *(undefined4 **)(param_1 + 0x254);
          puVar10 = *(undefined4 **)(param_1 + 600);
          while (puVar10 != puVar8) {
            uVar7 = puVar10[-6];
            uVar9 = puVar10[-5];
            puStack_8c[-7] = puVar10[-7];
            puStack_8c[-6] = uVar7;
            puStack_8c[-5] = uVar9;
            puVar10[-7] = 0;
            puVar10[-6] = 0;
            puVar10[-5] = 0;
            puStack_8c[-4] = puVar10[-4];
            puStack_8c[-3] = puVar10[-3];
            puStack_8c[-2] = puVar10[-2];
            puStack_8c[-1] = puVar10[-1];
            puVar10 = puVar10 + -7;
            puStack_8c = puStack_8c + -7;
          }
          puVar10 = *(undefined4 **)(param_1 + 0x254);
          puStack_88 = *(undefined4 **)(param_1 + 600);
          *(undefined4 **)(param_1 + 0x254) = puStack_8c;
          *(undefined4 **)(param_1 + 600) = puVar2 + 7;
          iVar3 = *(int *)(param_1 + 0x25c);
          *(int *)(param_1 + 0x25c) = iStack_84;
          puStack_90 = puVar10;
          puStack_8c = puVar10;
          iStack_84 = iVar3;
          while (puStack_88 != puVar10) {
            puStack_88 = puStack_88 + -7;
            func_0x0c0761d8();
          }
          if (puVar10 != (undefined4 *)0x0) {
            func_0x0c4908d4(puVar10,iVar3 - (int)puVar10);
          }
        }
        else {
          if (iVar3 != 0) {
            func_0x0c07813e(iVar3,&uStack_7c);
            *(uint *)(iVar3 + 0xc) = uStack_70;
            *(uint *)(iVar3 + 0x10) = uStack_6c;
            *(uint *)(iVar3 + 0x14) = uStack_68;
            *(uint *)(iVar3 + 0x18) = uStack_64;
          }
          *(int *)(param_1 + 600) = iVar3 + 0x1c;
        }
        func_0x0c0761d8(&uStack_7c);
      }
      goto LAB_0c3b1714;
    }
    uVar7 = 0x2c7493f7;
  }
  else {
    uVar7 = 0x2c743b20;
  }
  FUN_0c398e48(2,0x2c7493e1,uVar7);
LAB_0c3b1714:
  func_0x0c469c70(auStack_60);
  if (*(char *)(param_1 + 0x248) == '\0') {
    *(byte *)(*(int *)(param_1 + 0x244) + 0x14) = *(byte *)(*(int *)(param_1 + 0x244) + 0x14) & 0xfe
    ;
    func_0x0c1d86bc();
  }
  return;
}


