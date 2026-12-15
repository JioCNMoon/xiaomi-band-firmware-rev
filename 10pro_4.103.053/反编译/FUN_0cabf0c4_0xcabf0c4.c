// FUN_0cabf0c4 @ 0xcabf0c4  (thumb)

void FUN_0cabf0c4(int param_1)

{
  int iVar1;
  
  if ((((*(ushort *)(param_1 + 0x10) & 0xf) == 0) && (iVar1 = *(int *)(param_1 + 0x270), iVar1 != 0)
      ) && (*(char *)(iVar1 + 0xf4) != '\0')) {
    if (*(int *)(iVar1 + 0xec) != 0) {
      FUN_0c1e8120();
    }
    if (*(int *)(iVar1 + 0xe8) != 0) {
      FUN_0c1e7398();
    }
    FUN_0c914ef4(iVar1);
    *(undefined4 *)(param_1 + 0x270) = 0;
  }
  return;
}


