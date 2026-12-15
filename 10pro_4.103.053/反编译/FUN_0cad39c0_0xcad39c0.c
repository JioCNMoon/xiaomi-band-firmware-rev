// FUN_0cad39c0 @ 0xcad39c0  (thumb)

void FUN_0cad39c0(int param_1)

{
  int iVar1;
  
  iVar1 = FindHandle(0x20);
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) == 0) {
    *(int *)(param_1 + 4) = iVar1;
  }
  else {
    *(int *)(*(int *)(param_1 + 8) + 0x1c) = iVar1;
  }
  *(int *)(param_1 + 8) = iVar1;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}


