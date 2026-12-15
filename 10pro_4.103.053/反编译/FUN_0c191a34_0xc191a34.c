// FUN_0c191a34 @ 0xc191a34  (thumb)

void FUN_0c191a34(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uVar1 = func_0x0c195d2c(param_1,0x50000,0x12);
  iStack_2c = uVar1;
  uVar2 = func_0x0c195d2c(param_1,0x50000,0x13);
  iStack_2c = uVar2;
  uVar3 = func_0x0c195d2c(param_1,0x50000,0x10);
  iStack_2c = uVar3;
  uVar4 = func_0x0c195d2c(param_1,0x50000,0x11);
  iStack_2c = uVar4;
  uVar5 = func_0x0c195d2c(param_1,0x50000,0x5b);
  iStack_2c = uVar5;
  uVar6 = func_0x0c195d2c(param_1,0x50000,0x5c);
  iStack_2c = uVar6;
  uVar7 = func_0x0c195d2c(param_1,0x50000,0x5a);
  iStack_2c = uVar7;
  iVar8 = func_0x0c195d2c(param_1,0x50000,6);
  iStack_2c = iVar8;
  iVar9 = func_0x0c195d2c(param_1,0x50000,7);
  iStack_2c = iVar9;
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar12 = 0;
    do {
      iVar10 = FUN_0c190e70(param_1,uVar12,uVar7,uVar5,uVar6,uVar1,uVar2,uVar3,uVar4);
      if (iVar9 <= iVar10) {
        iVar10 = iVar9;
      }
      if (iVar10 < iVar8) {
        iVar10 = iVar8;
      }
      *(int *)(*(int *)(param_1 + 0x40) + uVar12 * 4) = iVar10;
      uVar12 = uVar12 + 1;
    } while (uVar12 < *(uint *)(param_1 + 0x38));
  }
  FUN_0c13f6c4(param_1);
  iVar8 = FUN_0c13e878();
  iVar11 = *(int *)(param_1 + 0x20);
  iVar10 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x1c);
  FUN_0c143e98(param_1);
  iVar9 = FUN_0c1454bc();
  if (iVar9 != 0) {
    iStack_30 = iVar13 - iVar8;
    iStack_2c = iVar11 - iVar8;
    iStack_28 = iVar10 + iVar8;
    iVar8 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar8 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar1 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar1,&iStack_30);
      return;
    }
  }
  return;
}


