// FUN_0c170266 @ 0xc170266  (thumb)

undefined4 FUN_0c170266(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iStack_98;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  undefined1 auStack_68 [68];
  
  FUN_0c17a1f8(&uStack_88,0,0x60);
  uStack_84 = 1;
  if (*(char *)(param_2 + 0x10) == '\x01') {
    iVar7 = FUN_0c175394(*(undefined4 *)(param_2 + 0xc),&uStack_8c);
    if (iVar7 == 0) {
      FUN_0c175ce8(2,0x2cbdf980,0xda,0x2cd86150,0x2cbdf9bc,*(undefined4 *)(param_2 + 0xc));
      return 0;
    }
  }
  else {
    if (*(char *)(param_2 + 0x10) != '\0') {
      return 0;
    }
    uStack_8c = *(undefined4 *)(*(int *)(param_2 + 0xc) + 0xc);
    iVar7 = *(int *)(*(int *)(param_2 + 0xc) + 0x10);
  }
  iVar1 = func_0x0c196094(&uStack_88,iVar7);
  uVar12 = uStack_7c;
  uVar8 = uStack_80;
  if (iVar1 == 0) {
    FUN_0c175ce8(3,0x2cbdf980,0xee,0x2cd86150,0x2cbdf9d0,0);
    if (*(char *)(param_2 + 0x10) != '\x01') {
      return 0;
    }
    FUN_0c17a334(iVar7);
    return 0;
  }
  if (*(char *)(param_2 + 7) == '\0') {
    uStack_78 = 0x13;
    iStack_98 = 0x10;
  }
  else if ((uStack_78 & 8) == 0) {
    iStack_98 = 0x10;
    uStack_78 = 0x13;
  }
  else {
    iStack_98 = 10;
    uStack_78 = 0x1b;
  }
  if (*(char *)(param_2 + 9) == '\0') {
    iVar1 = FUN_0c14b6d8();
    uVar8 = uVar8 + iVar1 * 2;
    uVar12 = uVar12 + iVar1 * 2;
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_0c1468f8(0x20101424,uVar8,uVar12,iStack_98,0);
  if (iVar2 == 0) {
    if (*(char *)(param_2 + 0x10) == '\x01') {
      if (-1 < (int)(uStack_78 << 0x1c)) {
        iVar1 = (uStack_78 & 3) * uStack_7c + uStack_7c;
        uStack_7c = -((int)(uStack_78 << 0x1d) >> 0x1f) * iVar1 + iVar1;
      }
      FUN_0c175ce8(3,0x2cbdf980,0x111,0x2cd86150,0x2cbdf9e4,uStack_80 * uStack_7c,
                   *(undefined4 *)(param_2 + 0xc));
      FUN_0c17a334(iVar7);
    }
    else if (*(char *)(param_2 + 0x10) == '\0') {
      if (-1 < (int)(uStack_78 << 0x1c)) {
        iVar7 = (uStack_78 & 3) * uStack_7c + uStack_7c;
        uStack_7c = -((int)(uStack_78 << 0x1d) >> 0x1f) * iVar7 + iVar7;
      }
      FUN_0c175ce8(3,0x2cbdf980,0x116,0x2cd86150,0x2cbdfa0c,uStack_80 * uStack_7c);
    }
    func_0x0c19614c(&uStack_88);
    return 0;
  }
  FUN_0c146c64(iVar2,0);
  iVar10 = *(int *)(iVar2 + 0x10);
  uVar3 = FUN_0c146bd8(iVar2,iVar1,iVar1);
  iVar4 = func_0x0c195a54(&uStack_88,0,uVar3,*(undefined2 *)(iVar2 + 8),iVar10);
  func_0x0c19614c(&uStack_88);
  if (*(char *)(param_2 + 0x10) == '\x01') {
    FUN_0c17a334(iVar7);
  }
  if (iVar4 == 0) {
    uVar3 = 0x12f;
    uVar9 = 0x2cbdfa28;
    puVar5 = auStack_68;
LAB_0c1704bc:
    FUN_0c175ce8(3,0x2cbdf980,uVar3,0x2cd86150,uVar9,puVar5);
    FUN_0c146b58(iVar2);
  }
  else {
    iVar7 = iVar2;
    if (((iVar1 != 0) && (iStack_98 == 10)) && (*(char *)(iVar10 + 3) != '\0')) {
      uVar11 = 0;
      iVar7 = FUN_0c1468f8(0x20101424,uVar8,uVar12,0x10,0);
      if (iVar7 == 0) {
        if (-1 < (int)(uStack_78 << 0x1c)) {
          iVar7 = (uStack_78 & 3) * uStack_7c + uStack_7c;
          uStack_7c = -((int)(uStack_78 << 0x1d) >> 0x1f) * iVar7 + iVar7;
        }
        uVar9 = 0x2cbdfa40;
        puVar5 = (undefined1 *)(uStack_80 * uStack_7c);
        uVar3 = 0x13f;
        goto LAB_0c1704bc;
      }
      FUN_0c146c64(iVar7,0);
      iVar4 = FUN_0c146bd8(iVar2,iVar1,iVar1);
      iVar1 = FUN_0c146bd8(iVar7,iVar1,iVar1);
      if (uStack_7c != 0) {
        do {
          if (uStack_80 == 0) break;
          uVar8 = 0;
          pbVar6 = (byte *)(iVar4 + -1);
          do {
            pbVar6 = pbVar6 + 1;
            *(undefined4 *)(iVar1 + uVar8 * 4) = *(undefined4 *)(iVar10 + (uint)*pbVar6 * 4);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uStack_80);
          uVar11 = uVar11 + 1;
          iVar1 = iVar1 + (uint)*(ushort *)(iVar7 + 8);
          iVar4 = iVar4 + (uint)*(ushort *)(iVar2 + 8);
        } while (uVar11 < uStack_7c);
      }
      FUN_0c146b58(iVar2);
    }
    iVar1 = FUN_0c14b5d4(param_2,iVar7);
    if (iVar1 != 0) {
      if (iVar1 != iVar7) {
        FUN_0c146b58(iVar7);
      }
      *(int *)(param_2 + 0x2c) = iVar1;
      if ((*(char *)(param_2 + 6) == '\0') && (iVar7 = FUN_0c171844(), iVar7 != 0)) {
        uStack_80 = CONCAT31(uStack_80._1_3_,*(undefined1 *)(param_2 + 0x10));
        uStack_84 = *(undefined4 *)(param_2 + 0xc);
        uStack_88 = *(undefined4 *)(iVar1 + 0xc);
        iVar7 = FUN_0c14b590(param_4,&uStack_88,iVar1,0);
        if (iVar7 == 0) {
          FUN_0c146b58(iVar1);
          return 0;
        }
        *(int *)(param_2 + 0x44) = iVar7;
      }
      return 1;
    }
    FUN_0c146b58(iVar7);
  }
  return 0;
}


