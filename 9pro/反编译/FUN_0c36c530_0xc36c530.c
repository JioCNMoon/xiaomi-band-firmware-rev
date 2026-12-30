// FUN_0c36c530 @ 0xc36c530  (thumb)

undefined4 FUN_0c36c530(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x58) == 0) {
    iVar1 = FUN_0c4916d8(0x1c);
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(int *)(iVar1 + 0x10) = iVar1 + 0x10;
    *(int *)(iVar1 + 0x14) = iVar1 + 0x10;
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined2 *)(iVar1 + 0x18) = 0;
    *(int *)(param_1 + 0x58) = iVar1;
  }
  return *(undefined4 *)(param_1 + 0x58);
}


