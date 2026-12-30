// FUN_0c0be7d4 @ 0xc0be7d4  (thumb)

int FUN_0c0be7d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  while( true ) {
    if (param_2 <= iVar1) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + iVar1 * 4);
    if (*(int *)(iVar2 + 4) == param_3) break;
    iVar1 = iVar1 + 1;
  }
  return iVar2;
}


