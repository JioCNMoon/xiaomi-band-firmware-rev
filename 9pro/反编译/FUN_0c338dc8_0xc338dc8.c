// FUN_0c338dc8 @ 0xc338dc8  (thumb)

undefined4 FUN_0c338dc8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(iRam200d5494 + 4);
  while( true ) {
    if (iVar1 == iRam200d5494) {
      return 0;
    }
    if (*(int *)(iVar1 + 8) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


