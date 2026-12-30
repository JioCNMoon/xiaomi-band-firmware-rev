// FUN_0c338d74 @ 0xc338d74  (thumb)

int FUN_0c338d74(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200d5598 + 4);
  while( true ) {
    if (iVar1 == iRam200d5598) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


