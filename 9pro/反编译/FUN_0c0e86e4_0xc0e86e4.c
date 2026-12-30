// FUN_0c0e86e4 @ 0xc0e86e4  (thumb)

int FUN_0c0e86e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  while( true ) {
    if (iVar1 == param_1) {
      return 0;
    }
    iVar1 = FUN_0c3451cc(iVar1 + 8,param_2);
    if (iVar1 != 0) break;
    iVar1 = iVar2;
    iVar2 = *(int *)(iVar2 + 4);
  }
  return iVar1;
}


