// FUN_0c72d7fc @ 0xc72d7fc  (thumb)

void FUN_0c72d7fc(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  if (iVar1 == 0) {
    return;
  }
  while( true ) {
    if (*(int *)(param_1 + 0x60) == iVar1) {
      return;
    }
    if (*(ushort *)(iVar1 + 0x14) == param_2) break;
    iVar1 = *(int *)(iVar1 + -8);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_0c72d3a0(param_1,iVar1,0,0,param_3,0x70);
  return;
}


