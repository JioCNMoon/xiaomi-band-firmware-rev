// on_create @ 0xc1588b2  (thumb)

int on_create(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0xf4) <= iVar1) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0xfc) + iVar1 * 0x10;
    if (*(int *)(iVar2 + 0xc) == param_2) break;
    iVar1 = iVar1 + 1;
  }
  return iVar2;
}


