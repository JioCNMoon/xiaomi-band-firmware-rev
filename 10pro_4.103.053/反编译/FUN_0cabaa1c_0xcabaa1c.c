// FUN_0cabaa1c @ 0xcabaa1c  (thumb)

int FUN_0cabaa1c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  FUN_0c1e80b8(*(undefined4 *)(iVar2 + 0xe8));
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != param_1 + 100) {
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    FUN_0c1e80ec(*(undefined4 *)(iVar2 + 0xe8));
    return iVar1;
  }
  FUN_0c1e80ec(*(undefined4 *)(iVar2 + 0xe8));
  return 0;
}


