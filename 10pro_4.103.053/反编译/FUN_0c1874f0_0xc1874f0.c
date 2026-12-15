// FUN_0c1874f0 @ 0xc1874f0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e86c) */

void FUN_0c1874f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar1 = FUN_0c143e98();
  iVar2 = FUN_0c1454bc();
  if (iVar2 != 0) {
    FUN_0c141060(param_1);
    uVar3 = FUN_0c13f4c8(param_1);
    uVar4 = FUN_0c13f4dc(param_1);
    uStack_40 = *(uint *)(param_1 + 0x58);
    if (((uStack_40 & 0x60000000) == 0x20000000) &&
       (uVar5 = uStack_40 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
      if (1000 < (int)uVar5) {
        uVar5 = 1000 - uVar5;
      }
      uStack_40 = (int)(uVar5 * *(int *)(param_1 + 0x44)) / 100;
    }
    uStack_3c = *(uint *)(param_1 + 0x5c);
    if (((uStack_3c & 0x60000000) == 0x20000000) &&
       (uVar5 = uStack_3c & 0x9fffffff, (int)uVar5 < 0x7d1)) {
      if (1000 < (int)uVar5) {
        uVar5 = 1000 - uVar5;
      }
      uStack_3c = (int)(uVar5 * *(int *)(param_1 + 0x48)) / 100;
    }
    FUN_0c147584(&iStack_38,uVar3,uVar4,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_40);
    iStack_30 = iStack_30 + *(int *)(param_1 + 0x1c) + 1;
    iStack_38 = iStack_38 + *(int *)(param_1 + 0x1c) + -1;
    iStack_2c = iStack_2c + *(int *)(param_1 + 0x20) + 1;
    iStack_34 = iStack_34 + *(int *)(param_1 + 0x20) + -1;
    FUN_0c13fbc0(param_1,&iStack_38);
    *(undefined4 *)(param_1 + 0x50) = param_2;
    *(undefined4 *)(param_1 + 0x54) = param_3;
    FUN_0c14546c(uVar1,0);
    FUN_0c13e834(param_1);
    FUN_0c14546c(uVar1,1);
    FUN_0c147584(&iStack_38,uVar3,uVar4,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_40);
    iStack_38 = iStack_38 + *(int *)(param_1 + 0x1c) + -1;
    iStack_34 = iStack_34 + *(int *)(param_1 + 0x20) + -1;
    iStack_30 = iStack_30 + *(int *)(param_1 + 0x1c) + 1;
    iStack_2c = iStack_2c + *(int *)(param_1 + 0x20) + 1;
    FUN_0c13fbc0(param_1,&iStack_38);
    return;
  }
  *(undefined4 *)(param_1 + 0x50) = param_2;
  *(undefined4 *)(param_1 + 0x54) = param_3;
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  func_0x0c196174(param_1,0x19,&stack0xffffffec);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x30) = 0;
  }
  if (iVar2 != 0) {
    FUN_0c13fc14(param_1);
  }
  return;
}


