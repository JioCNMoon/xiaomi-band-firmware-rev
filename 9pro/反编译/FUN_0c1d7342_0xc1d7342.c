// FUN_0c1d7342 @ 0xc1d7342  (thumb)

int FUN_0c1d7342(int param_1)

{
  int iVar1;
  int iStack_14;
  
  iVar1 = 0;
  iStack_14 = 0;
  while (*(char *)(param_1 + iStack_14) != '\0') {
    FUN_0c1d71dc(param_1,&iStack_14);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


