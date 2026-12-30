// FUN_0c2a489c @ 0xc2a489c  (thumb)

void FUN_0c2a489c(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 8) == '\a') {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 4);
    }
    uRam200c930e = 1;
    uRam200c930f = 1;
    FUN_0c1f02ec(*(undefined4 *)(iRam200cf230 + 0xc));
    FUN_0c1c2784(iVar1);
    FUN_0c45d47c(0x200c930e);
    FUN_0c2ae2f0(3);
  }
  return;
}


