// FUN_0c192750 @ 0xc192750  (thumb)

void FUN_0c192750(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
  iVar4 = (*pcRam2cd86ae0)();
  if (iVar4 != 0) {
    iVar12 = *(int *)(param_1 + 0x48);
    if (iVar12 == 0) {
      uStack_40 = func_0x0c195d2c(param_1,0,0x5a);
      iVar12 = FUN_0c166aa8(uStack_40,&uStack_40,0x2022,0);
      if (iVar12 == 0) {
        iVar12 = 0x2cbef940;
      }
      else {
        iVar12 = 0x2cbe16c4;
      }
    }
    iVar5 = FUN_0c17a228(iVar12);
    iVar6 = FUN_0c17a2c4(iVar5 * iVar4 + 1);
    iVar10 = 0;
    iVar9 = iVar6;
    do {
      iVar10 = iVar10 + 1;
      FUN_0c17a1e8(iVar9,iVar12,iVar5);
      iVar9 = iVar9 + iVar5;
    } while (iVar4 != iVar10);
    *(undefined1 *)(iVar6 + iVar5 * iVar4) = 0;
    FUN_0c1898d0(*(undefined4 *)(param_1 + 0x34),iVar6);
    FUN_0c17a334(iVar6);
    iVar4 = func_0x0c195d2c(param_1,0,0x5a);
    iStack_38 = iVar4;
    iVar12 = func_0x0c195d2c(param_1,0,0x5c);
    uVar11 = *(undefined4 *)(param_1 + 0x5c);
    iStack_38 = iVar12;
    iVar9 = FUN_0c188b00(*(undefined4 *)(param_1 + 0x34));
    iVar5 = (*pcRam2cd86ae8)(iVar9,uVar11);
    pcVar1 = pcRam2cd86af0;
    uVar2 = (*pcRam2cd86af0)(iVar9 + iVar5,0);
    iVar6 = *(int *)(iVar4 + 0xc);
    uVar7 = uVar2;
    if ((uVar2 < 0xe) && ((0x2401U >> (uVar2 & 0xff) & 1) != 0)) {
      uVar7 = 0x20;
    }
    iVar10 = FUN_0c166b58(iVar4,uVar7,0);
    FUN_0c188b24(*(undefined4 *)(param_1 + 0x34),uVar11,&uStack_40);
    uVar8 = *(undefined4 *)(param_1 + 0x34);
    uVar11 = FUN_0c188b00(uVar8);
    iVar3 = func_0x0c195d9c(uVar8,0,uVar11);
    if (((*(int *)(*(int *)(param_1 + 0x34) + 0x24) <
          (int)(uStack_40 + *(int *)(*(int *)(param_1 + 0x34) + 0x1c) + iVar10)) &&
        (uVar7 = *(byte *)(param_1 + 0x80) & 8, (*(byte *)(param_1 + 0x80) & 8) == 0)) &&
       (iVar3 != 3)) {
      iStack_3c = iStack_3c + iVar12 + iVar6;
      uStack_40 = uVar7;
      if (uVar2 == 0) {
        uVar7 = 0x20;
      }
      else {
        iVar12 = (*pcRam2cd86af8)(iVar9 + iVar5);
        iVar5 = iVar5 + iVar12;
        uVar7 = (*pcVar1)(iVar9 + iVar5,uVar7);
        if ((uVar7 < 0xe) && ((0x2401U >> (uVar7 & 0xff) & 1) != 0)) {
          uVar7 = 0x20;
        }
      }
      iVar10 = FUN_0c166b58(iVar4,uVar7,0);
    }
    *(int *)(param_1 + 0x70) = iVar5;
    iVar4 = func_0x0c195d2c(param_1,0x60000,0x30);
    iStack_38 = iVar4;
    iStack_38 = func_0x0c195d2c(param_1,0x60000,0x10);
    iVar3 = iStack_38 + iVar4;
    iVar12 = func_0x0c195d2c(param_1,0x60000,0x11);
    iStack_38 = iVar12;
    iStack_38 = func_0x0c195d2c(param_1,0x60000,0x12);
    iVar13 = iStack_38 + iVar4;
    iStack_38 = func_0x0c195d2c(param_1,0x60000,0x13);
    iVar5 = iVar4 + iStack_38;
    iVar9 = func_0x0c195d2c(*(undefined4 *)(param_1 + 0x34),0,0x5b);
    iVar3 = iStack_3c - iVar3;
    iStack_30 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
    iStack_38 = *(int *)(param_1 + 0x60) + iStack_30;
    iStack_2c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
    iStack_34 = *(int *)(param_1 + 100) + iStack_2c;
    iVar6 = iStack_3c + iVar12 + iVar4 + iVar6 + -1;
    iStack_30 = iStack_30 + *(int *)(param_1 + 0x68);
    iStack_2c = iStack_2c + *(int *)(param_1 + 0x6c);
    iVar4 = (uStack_40 - iVar13) - iVar9 / 2;
    iVar12 = iVar5 + uStack_40 + iVar10 + -1 + (iVar9 + 1) / 2;
    FUN_0c13fbc0(param_1,&iStack_38);
    *(int *)(param_1 + 0x60) = iVar4;
    *(int *)(param_1 + 100) = iVar3;
    *(int *)(param_1 + 0x68) = iVar12;
    *(int *)(param_1 + 0x6c) = iVar6;
    iStack_30 = *(int *)(*(int *)(param_1 + 0x34) + 0x1c);
    iStack_38 = iVar4 + iStack_30;
    iStack_30 = iVar12 + iStack_30;
    iStack_2c = *(int *)(*(int *)(param_1 + 0x34) + 0x20);
    iStack_34 = iVar3 + iStack_2c;
    iStack_2c = iStack_2c + iVar6;
    FUN_0c13fbc0(param_1,&iStack_38);
    return;
  }
  return;
}


