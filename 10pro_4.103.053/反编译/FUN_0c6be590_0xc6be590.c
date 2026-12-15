// FUN_0c6be590 @ 0xc6be590  (thumb)

void FUN_0c6be590(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x5d0) = *(int *)(iVar1 + 0x5d0) + 1;
    (*(code *)0x1c065829)(iVar1 + 0x5a8);
    return;
  }
  return;
}


