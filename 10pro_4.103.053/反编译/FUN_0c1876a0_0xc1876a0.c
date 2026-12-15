// FUN_0c1876a0 @ 0xc1876a0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c13e86c) */

void FUN_0c1876a0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  if ((*(byte *)(param_1 + 0x61) & 0xf) < 0xb) {
    if (param_2 < 0xe10) {
      if (param_2 < 0) {
        do {
          param_2 = param_2 + 0xe10;
        } while (param_2 < 0);
      }
    }
    else {
      do {
        param_2 = param_2 + -0xe10;
      } while (0xe0f < param_2);
    }
  }
  else {
    param_2 = 0;
  }
  if (*(int *)(param_1 + 0x4c) != param_2) {
    uVar1 = FUN_0c143e98(param_1);
    iVar2 = FUN_0c1454bc();
    if (iVar2 == 0) {
      *(int *)(param_1 + 0x4c) = param_2;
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
    FUN_0c141060(param_1);
    uVar3 = FUN_0c13f4c8(param_1);
    uVar4 = FUN_0c13f4dc(param_1);
    uStack_38 = *(uint *)(param_1 + 0x58);
    if (((uStack_38 & 0x60000000) == 0x20000000) &&
       (uVar5 = uStack_38 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
      if (1000 < (int)uVar5) {
        uVar5 = 1000 - uVar5;
      }
      uStack_38 = (int)(uVar5 * *(int *)(param_1 + 0x44)) / 100;
    }
    uStack_34 = *(uint *)(param_1 + 0x5c);
    if (((uStack_34 & 0x60000000) == 0x20000000) &&
       (uVar5 = uStack_34 & 0x9fffffff, (int)uVar5 < 0x7d1)) {
      if (1000 < (int)uVar5) {
        uVar5 = 1000 - uVar5;
      }
      uStack_34 = (int)(uVar5 * *(int *)(param_1 + 0x48)) / 100;
    }
    FUN_0c147584(&iStack_30,uVar3,uVar4,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_38);
    iStack_30 = iStack_30 + *(int *)(param_1 + 0x1c);
    iStack_2c = iStack_2c + *(int *)(param_1 + 0x20);
    iStack_28 = iStack_28 + *(int *)(param_1 + 0x1c);
    iStack_24 = iStack_24 + *(int *)(param_1 + 0x20);
    FUN_0c13fbc0(param_1,&iStack_30);
    *(int *)(param_1 + 0x4c) = param_2;
    FUN_0c14546c(uVar1,0);
    FUN_0c13e834(param_1);
    FUN_0c14546c(uVar1,1);
    FUN_0c147584(&iStack_30,uVar3,uVar4,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined2 *)(param_1 + 0x50),*(undefined2 *)(param_1 + 0x54),&uStack_38);
    iStack_30 = iStack_30 + *(int *)(param_1 + 0x1c);
    iStack_2c = iStack_2c + *(int *)(param_1 + 0x20);
    iStack_28 = iStack_28 + *(int *)(param_1 + 0x1c);
    iStack_24 = iStack_24 + *(int *)(param_1 + 0x20);
    FUN_0c13fbc0(param_1,&iStack_30);
  }
  return;
}


