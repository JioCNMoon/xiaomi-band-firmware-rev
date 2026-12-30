// FUN_0c739d2c @ 0xc739d2c  (thumb)

void FUN_0c739d2c(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x140) != 0) {
    iVar1 = *(int *)(param_1 + 0x140);
    do {
      iVar2 = *(int *)(iVar1 + -8);
      FUN_0c72ad28(param_1 + 0x140,iVar1);
      status_init(iVar1 + -8);
      iVar1 = iVar2;
    } while (iVar2 != 0);
  }
  return;
}


