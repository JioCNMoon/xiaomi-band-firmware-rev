// FUN_0c0dbd30 @ 0xc0dbd30  (FUN_0c3a2658)

void FUN_0c0dbd30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar3 = *(int *)(param_1 + 0x60) + -0xdc;
    iVar2 = *(int *)(param_1 + 0x68) + iVar3;
    *(int *)(param_1 + 0xbc) = iVar2;
    func_0x0c4c8980(iVar2,0,0xdc,iVar3,param_4);
    **(int **)(param_1 + 0xbc) = *(int *)(param_1 + 0x68) + *(int *)(param_1 + 0x60);
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x70) = *(undefined4 *)(param_1 + 100);
    *(uint *)(*(int *)(param_1 + 0xbc) + 0x8c) = *(uint *)(param_1 + 0x34) & 0xfffffffe;
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90) = 0x1000000;
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x2c) = 0xffffffed;
    isThreadModePrivileged();
    cVar1 = isUsingMainStack();
    *(uint *)(*(int *)(param_1 + 0xbc) + 0x28) = (uint)(byte)((cVar1 != '\x01') << 1);
    *(uint *)(*(int *)(param_1 + 0xbc) + 0xd4) =
         *(uint *)(*(int *)(param_1 + 0xbc) + 0xd4) | 0x40000;
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 4) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x60) = 0xc00;
  iVar2 = iRam200b0230 + -0xc00;
  *(int *)(param_1 + 100) = iVar2;
  *(int *)(param_1 + 0x68) = iVar2;
  func_0x0c0e01b8();
  return;
}


