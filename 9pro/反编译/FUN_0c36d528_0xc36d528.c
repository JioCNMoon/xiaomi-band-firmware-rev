// FUN_0c36d528 @ 0xc36d528  (thumb)

void FUN_0c36d528(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x14) + -1;
  *(int *)(param_1 + 0x14) = iVar2;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8);
  if (iVar3 == iVar1) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar1 - iVar3 >> 2;
  }
  if (iVar3 != iVar1) {
    iVar4 = iVar4 * 0x1000 + -1;
  }
  iVar2 = iVar2 + *(int *)(param_1 + 0x10);
  uVar5 = iVar4 - iVar2;
  if (0x1fff < uVar5) {
    FUN_0c4908d4(*(undefined4 *)(iVar1 + -4),0x1000,iVar2,uVar5,param_4);
    iVar1 = *(int *)(param_1 + 8);
    while (iVar1 + -4 != *(int *)(param_1 + 8)) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -4;
    }
  }
  return;
}


