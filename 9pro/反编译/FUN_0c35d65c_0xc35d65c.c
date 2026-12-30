// FUN_0c35d65c @ 0xc35d65c  (thumb)

int FUN_0c35d65c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + 4);
  while( true ) {
    if (iVar2 == param_1 + 4) {
      return 0;
    }
    iVar1 = func_0x0c434c78();
    if (iVar1 == 0) break;
    iVar2 = iVar3;
    iVar3 = *(int *)(iVar3 + 4);
  }
  return iVar2;
}


