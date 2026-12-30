// FUN_0c3c90f8 @ 0xc3c90f8  (thumb)

byte FUN_0c3c90f8(int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int unaff_r4;
  char *unaff_r5;
  byte bVar8;
  int unaff_r7;
  int iVar9;
  bool bVar10;
  
  if (*unaff_r5 != '\0') {
    if (*unaff_r5 == '\x03') {
      *(int *)(unaff_r5 + 8) = param_1;
      if (*(int *)(unaff_r5 + 4) == 2) {
        if ((*(code **)(param_1 + 0x54) != (code *)0x0) &&
           (iVar5 = (**(code **)(param_1 + 0x54))(), iVar5 != 0)) {
          return 1;
        }
        uVar7 = **(uint **)(unaff_r5 + 0xc);
        if (uVar7 < 0xe) {
          if (10 < uVar7) {
            return 1;
          }
        }
        else if (uVar7 == 0x1000003) {
          FUN_0c3c90b8();
          return 1;
        }
      }
      else if (*(int *)(unaff_r5 + 4) == 3) {
        sVar2 = interconnect_state_clear();
        while (sVar2 = sVar2 + -1, -1 < sVar2) {
          puVar6 = (undefined4 *)FUN_0c1c073c();
          if (((puVar6 != (undefined4 *)0x0) &&
              (iVar5 = FUN_0c474846(*puVar6,0x2c6ed1e8), iVar5 != 0)) &&
             ((code *)puVar6[0x16] != (code *)0x0)) {
            (*(code *)puVar6[0x16])();
          }
        }
      }
    }
    return 0;
  }
  *(int *)(unaff_r5 + 8) = param_1;
  bVar8 = *(byte *)(param_1 + 0x4c) & 1;
  if ((*(byte *)(param_1 + 0x4c) & 1) == 0) {
    return 1;
  }
  if (*(code **)(param_1 + 0x50) != (code *)0x0) {
    (**(code **)(param_1 + 0x50))();
    return bVar8;
  }
  iVar5 = FUN_0c1bbcd8();
  cVar1 = unaff_r5[0xc];
  uVar7 = *(byte *)(unaff_r4 + 200) & 1;
  if ((*(byte *)(unaff_r4 + 200) & 1) != 0) {
    return 1;
  }
  if (cVar1 == '6') {
    iVar5 = unaff_r7 + 0x1c;
    iVar9 = unaff_r7 + 0x3c;
    *(uint *)(unaff_r7 + 4) = uVar7;
    *(uint *)(unaff_r7 + 8) = uVar7;
    *(uint *)(unaff_r7 + 0xc) = uVar7;
    func_0x0c4349c0(iVar5,uVar7,0x20);
    *(uint *)(unaff_r7 + 0x10) = uVar7;
    *(uint *)(unaff_r7 + 0x14) = uVar7;
    *(uint *)(unaff_r7 + 0x18) = uVar7;
    func_0x0c4349c0(iVar9,uVar7,0x20);
    if (*(int *)(unaff_r4 + 0x70) == 0) {
      FUN_0c3ba874(iVar5);
      *(undefined4 *)(unaff_r7 + 0x1c) = 0xff0000;
      sVar2 = -0xee;
      *(undefined2 *)(unaff_r7 + 0x24) = 0xff12;
      iVar3 = watch_stress();
      if (iVar3 == 1) {
        sVar2 = -*(short *)(unaff_r7 + 0x24);
      }
      if (iVar3 == 1) {
        *(short *)(unaff_r7 + 0x24) = sVar2;
      }
      *(undefined2 *)(unaff_r7 + 0x26) = 0;
      *(undefined1 *)(unaff_r7 + 0x28) = 3;
      *(undefined **)(unaff_r7 + 4) = &UNK_0c43b369;
      *(int *)(unaff_r7 + 8) = iVar5;
    }
    if (*(int *)(unaff_r4 + 0x9c) == 0) {
      FUN_0c3ba874(iVar9);
      *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
      sVar2 = 0;
      *(undefined4 *)(unaff_r7 + 0x44) = 0x1500000;
      iVar5 = watch_stress();
      bVar10 = iVar5 == 1;
      if (bVar10) {
        sVar2 = *(short *)(unaff_r7 + 0x46);
      }
      iVar5 = unaff_r7 + 0x10;
      if (bVar10) {
        sVar2 = -sVar2;
      }
      if (bVar10) {
        *(short *)(unaff_r7 + 0x46) = sVar2;
      }
      *(undefined1 *)(unaff_r7 + 0x48) = 3;
      *(undefined **)(unaff_r7 + 0x10) = &UNK_0c43b369;
      *(int *)(unaff_r7 + 0x14) = iVar9;
    }
    else {
      iVar5 = unaff_r4 + 0x9c;
    }
    *(undefined **)(iVar5 + 8) = &UNK_0c4471b9;
    FUN_0c1be9dc();
    FUN_0c3c8e04();
    return bVar8;
  }
  if (cVar1 == '\x02') {
    FUN_0c1b9f2c(uRam200bf388,unaff_r7 + 0x3c);
    nfccard_add_more_byd_key_success();
    return bVar8;
  }
  if (cVar1 != '\b') {
    return 1;
  }
  if (iVar5 < 0x71) {
    FUN_0c1d9218(unaff_r7 + 0x3c);
    *(int *)(unaff_r7 + 0x3c) = unaff_r4;
    *(int *)(unaff_r7 + 0x5c) = iVar5;
    *(int *)(unaff_r7 + 0x60) = iVar5;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    *(undefined **)(unaff_r7 + 0x40) = &UNK_0c432f41;
    *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c432be7;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    uVar4 = FUN_0c1d79bc(0x960,iVar5,0);
    *(undefined4 *)(unaff_r7 + 0x68) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  }
  else {
    FUN_0c1d9218(unaff_r7 + 0x3c);
    *(undefined **)(unaff_r7 + 0x54) = &UNK_0c4471c9;
    *(int *)(unaff_r7 + 0x5c) = iVar5;
    *(int *)(unaff_r7 + 0x60) = iVar5;
    *(int *)(unaff_r7 + 0x3c) = unaff_r4;
    *(undefined4 *)(unaff_r7 + 100) = 0x150;
    *(undefined **)(unaff_r7 + 0x40) = &UNK_0c432f41;
    *(undefined **)(unaff_r7 + 0x4c) = &UNK_0c432be7;
    uVar4 = FUN_0c1d79bc(0x960,iVar5);
    *(undefined4 *)(unaff_r7 + 0x68) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x6c) = 0;
  }
  FUN_0c1dbb58(unaff_r7 + 0x3c);
  healthStepCountDigit2(&UNK_0c432f41);
  return bVar8;
}


