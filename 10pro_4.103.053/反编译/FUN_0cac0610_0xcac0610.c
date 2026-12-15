// FUN_0cac0610 @ 0xcac0610  (thumb)

undefined4 FUN_0cac0610(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  if (*(char *)(param_1 + 7) != '\x01') {
    iVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd0f29c,0x2ce4757c,uVar1,*(undefined1 *)(param_1 + 5),1,
                   *(undefined1 *)(param_1 + 7));
    }
    return 1;
  }
  param_1[1] = 1;
  *(undefined1 *)(param_1 + 7) = 4;
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar4 = FUN_0caaf2b4(0x2cd0f060);
  if (3 < uVar4) {
    FUN_0c1e805c(0x2cd0f2e8,0x2ce4759c,uVar2,*(undefined1 *)(param_1 + 5),
                 *(undefined4 *)((uint)*(byte *)((int)param_1 + 0xf) * 4 + 0x2ce476cc),0x2cd0f31c);
  }
  *(undefined1 *)((int)param_1 + 0xf) = 4;
  iVar3 = FUN_0c1e7328(param_1 + 0xe,0xcac0285,0);
  if (iVar3 == 0) {
    FUN_0c1e73e0(*(undefined4 *)(param_1 + 0xe),6000,param_1);
    uVar4 = FUN_0caaf2b4(0x2cd0f060);
    if (3 < uVar4) {
      FUN_0c1e805c(0x2cd0f364,0x2ce4757c,uVar1,6);
    }
    if ((int)(uint)(ushort)param_1[2] < (int)((ushort)param_1[6] - 1)) {
      puVar5 = (undefined1 *)FUN_0c914ed4((ushort)param_1[2] + 4);
      if (puVar5 == (undefined1 *)0x0) {
        iVar3 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd0f3a0,0x2ce4757c,uVar1,0x2ab);
        }
LAB_0cac07a8:
        FUN_0cac03fc(param_1,7);
        return 4;
      }
      *puVar5 = 0;
      puVar5[2] = 2;
      puVar5[1] = 0;
      puVar5[3] = *(undefined1 *)(param_1 + 9);
      if (*(int *)(param_1 + 0x14) == 0) {
        iVar3 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar3 == 0) {
          return 5;
        }
        FUN_0c1e805c(0x2cd0f3d0,0x2ce4757c,uVar1);
        return 5;
      }
      func_0x0cbbb388(puVar5 + 4,*(int *)(param_1 + 0x14),param_1[2]);
      iVar3 = FUN_0cac0228(param_1,puVar5,param_1[2] + 4);
      FUN_0c914ef4(puVar5);
      if (iVar3 == 0) {
        uVar4 = FUN_0caaf2b4(0x2cd0f060);
        if (3 < uVar4) {
          FUN_0c1e805c(0x2cd0f43c,0x2ce4757c,uVar1);
          return 0;
        }
        return 0;
      }
      iVar6 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd0f3fc,0x2ce4757c,uVar1,iVar3);
      }
    }
    else {
      puVar5 = (undefined1 *)FUN_0c914ed4(6);
      if (puVar5 == (undefined1 *)0x0) {
        iVar3 = FUN_0caaf2b4(0x2cd0f060);
        if (iVar3 != 0) {
          FUN_0c1e805c(0x2cd0f3a0,0x2ce4757c,uVar1,0x2cd);
        }
        goto LAB_0cac07a8;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = *(undefined1 *)(param_1 + 9);
      *(undefined2 *)(puVar5 + 4) = *param_1;
      iVar3 = FUN_0cac0228(param_1,puVar5,6);
      FUN_0c914ef4(puVar5);
      if (iVar3 == 0) {
        uVar4 = FUN_0caaf2b4(0x2cd0f060);
        if (3 < uVar4) {
          FUN_0c1e805c(0x2cd0f4cc,0x2ce4757c,uVar1);
          return 0;
        }
        return 0;
      }
      iVar6 = FUN_0caaf2b4(0x2cd0f060);
      if (iVar6 != 0) {
        FUN_0c1e805c(0x2cd0f484,0x2ce4757c,uVar1,iVar3);
      }
    }
  }
  else {
    iVar3 = FUN_0caaf2b4(0x2cd0f060);
    if (iVar3 != 0) {
      FUN_0c1e805c(0x2cd0f328,0x2ce4757c,uVar1);
    }
  }
  FUN_0cac03fc(param_1,8);
  return 5;
}


