// FUN_0c4fbd06 @ 0xc4fbd06  (thumb)

void FUN_0c4fbd06(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar1 = iVar3;
  do {
    iVar4 = iVar1 + 0x10;
    FUN_0c4fbb2e(iVar1);
    iVar1 = iVar4;
  } while (iVar4 != iVar3 + 0x100);
  iVar1 = iVar2;
  do {
    iVar3 = iVar1 + 0x24;
    FUN_0c4fbcd4(iVar1);
    iVar1 = iVar3;
  } while (iVar3 != iVar2 + 0x120);
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_0c4fbb2e();
  FUN_0c4fbb2e(iVar1 + 0x10);
  *(undefined2 *)(iVar1 + 0x2c) = 0;
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar1 + 0x28) = 0x2c7c30a4;
  return;
}


