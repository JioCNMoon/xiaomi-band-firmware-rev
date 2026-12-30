// FUN_0c2bd6fc @ 0xc2bd6fc  (thumb)

void FUN_0c2bd6fc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  FUN_0c2bea8c(param_1,*(undefined4 *)(param_1 + 0x1b8),param_3,param_4,param_4);
  iVar2 = *(int *)(param_1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  if (iVar2 != 0) {
    iVar4 = 1 << (8U - *(int *)(param_1 + 0x1b0) & 0xff);
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_0c2bea8c(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x1bc);
      } while (iVar4 != iVar3);
    }
    FUN_0c2bea8c(param_1);
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  iVar3 = 0;
  FUN_0c2bea8c(param_1,*(undefined4 *)(param_1 + 0x1c0));
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  FUN_0c2bea8c(param_1,*(undefined4 *)(param_1 + 0x1c4));
  iVar2 = *(int *)(param_1 + 0x1c8);
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  if (iVar2 != 0) {
    iVar4 = 1 << (8U - *(int *)(param_1 + 0x1b0) & 0xff);
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar3 = iVar3 + 1;
        FUN_0c2bea8c(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x1c8);
      } while (iVar4 != iVar3);
    }
    FUN_0c2bea8c(param_1);
    *(undefined4 *)(param_1 + 0x1c8) = 0;
  }
  iVar2 = *(int *)(param_1 + 0x1cc);
  if (iVar2 != 0) {
    iVar3 = 1 << (8U - *(int *)(param_1 + 0x1b0) & 0xff);
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar1 = iVar4 * 4;
        iVar4 = iVar4 + 1;
        FUN_0c2bea8c(param_1,*(undefined4 *)(iVar2 + iVar1));
        iVar2 = *(int *)(param_1 + 0x1cc);
      } while (iVar3 != iVar4);
    }
    FUN_0c2bea8c(param_1);
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  return;
}


