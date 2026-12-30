// FUN_0c34115c @ 0xc34115c  (thumb)

undefined4 FUN_0c34115c(int param_1)

{
  int iVar1;
  
  iVar1 = iRam200ad54c;
  while( true ) {
    if (iVar1 == 0x200ad548) {
      return 0;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


