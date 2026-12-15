// FUN_0cbb5514 @ 0xcbb5514  (thumb)

int FUN_0cbb5514(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)*puRam2014fb34;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar1 = FUN_0ca4ed90(iVar2 + 0x16,param_1,6);
    if (iVar1 == 0) break;
    iVar2 = *(int *)(iVar2 + -8);
  }
  return iVar2;
}


