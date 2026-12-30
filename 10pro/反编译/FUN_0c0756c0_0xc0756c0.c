// FUN_0c0756c0 @ 0xc0756c0  (thumb)

void FUN_0c0756c0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 != 0) {
    iVar1 = FUN_0c07aa8c(iVar5);
    iVar2 = FUN_0c07a150(iVar5);
    iVar4 = *(int *)(iVar5 + 0x20);
    iVar3 = func_0x0c0c7f18(iVar5,0,0x10);
    iVar2 = (iVar4 + iVar3) - iVar2;
    *(int *)(param_2 + 0x20) = iVar2;
    *(int *)(param_2 + 0x28) = iVar2 + -1;
    iVar2 = *(int *)(iVar5 + 0x1c);
    iVar5 = func_0x0c0c7f18(iVar5,0,0x12);
    iVar1 = (iVar5 + iVar2) - iVar1;
    *(int *)(param_2 + 0x1c) = iVar1;
    *(int *)(param_2 + 0x24) = iVar1 + -1;
    *(undefined4 *)(param_2 + 0x2c) = 0xbb76;
    return;
  }
  *(undefined4 *)(param_2 + 0x2c) = 0x1876;
  return;
}


