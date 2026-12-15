// FUN_0cb62870 @ 0xcb62870  (thumb)

void FUN_0cb62870(int param_1,uint param_2,undefined4 param_3)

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
  FUN_0cb62414(param_1,iVar1,0,0,param_3,0x70);
  return;
}


