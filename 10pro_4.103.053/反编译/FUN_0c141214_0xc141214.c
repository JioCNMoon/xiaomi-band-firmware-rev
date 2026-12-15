// FUN_0c141214 @ 0xc141214  (thumb)

void FUN_0c141214(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  if (param_2 == (undefined4 *)0x0) {
    if ((*(int *)(param_1 + 8) == 0) || (*(int *)(*(int *)(param_1 + 8) + 8) == 0)) {
      return;
    }
    FUN_0c13fc14();
    FUN_0c17a334(*(undefined4 *)(*(int *)(param_1 + 8) + 8));
    *(undefined4 *)(*(int *)(param_1 + 8) + 8) = 0;
    func_0x0c195f0c(param_1);
  }
  else {
    FUN_0c13d7ac();
    iVar7 = *(int *)(param_1 + 8);
    if (*(int *)(iVar7 + 8) == 0) {
      uVar2 = FUN_0c17a2c4(0x24);
      *(undefined4 *)(iVar7 + 8) = uVar2;
    }
    FUN_0c13fc14(param_1);
    puVar5 = *(undefined4 **)(*(int *)(param_1 + 8) + 8);
    uVar2 = param_2[1];
    uVar3 = param_2[2];
    uVar4 = param_2[3];
    *puVar5 = *param_2;
    puVar5[1] = uVar2;
    puVar5[2] = uVar3;
    puVar5[3] = uVar4;
    uVar2 = param_2[5];
    uVar3 = param_2[6];
    uVar4 = param_2[7];
    puVar5[4] = param_2[4];
    puVar5[5] = uVar2;
    puVar5[6] = uVar3;
    puVar5[7] = uVar4;
    puVar5[8] = param_2[8];
    func_0x0c195f0c(param_1);
  }
  iVar7 = FUN_0c13e878();
  iVar8 = *(int *)(param_1 + 0x20);
  iVar6 = *(int *)(param_1 + 0x24);
  iVar10 = *(int *)(param_1 + 0x1c);
  iVar9 = *(int *)(param_1 + 0x28);
  FUN_0c143e98(param_1);
  iVar1 = FUN_0c1454bc();
  if (iVar1 != 0) {
    iStack_30 = iVar10 - iVar7;
    iStack_2c = iVar8 - iVar7;
    iStack_28 = iVar6 + iVar7;
    iStack_24 = iVar7 + iVar9;
    iVar7 = FUN_0c13fabc(param_1,&iStack_30);
    if (iVar7 != 0) {
      FUN_0c172dd4(&iStack_30,5);
      uVar2 = FUN_0c143e98(param_1);
      func_0x0c195c84(uVar2,&iStack_30);
      return;
    }
  }
  return;
}


