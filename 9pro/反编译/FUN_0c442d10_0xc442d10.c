// FUN_0c442d10 @ 0xc442d10  (thumb)

int FUN_0c442d10(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xcc) + param_3 * 8 + 4);
  while( true ) {
    if (iVar1 == -1) {
      return -1;
    }
    iVar2 = *(int *)(param_1 + 0x74) + iVar1 * 0x10;
    if (param_3 != *(int *)(iVar2 + 4)) break;
    if (*(int *)(*(int *)(param_1 + 0x74) + iVar1 * 0x10) == param_2) {
      return iVar1;
    }
    iVar1 = *(int *)(iVar2 + 8);
  }
  return -1;
}


