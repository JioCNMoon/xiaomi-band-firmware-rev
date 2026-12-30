// FUN_0c8f90ec @ 0xc8f90ec  (thumb)

undefined4 FUN_0c8f90ec(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 4) + 4);
  iVar1 = *(int *)(iVar2 + 0x38);
  iVar2 = iVar2 + 0x34;
  while( true ) {
    if (iVar2 == iVar1) {
      FUN_0c8f8e18();
      FUN_0c8f8e18(*(undefined4 *)(param_2 + 4));
      FUN_0c2e1460(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
      FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
      return 0;
    }
    if (*(int *)(iVar1 + 8) == *(int *)(param_1 + 4)) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  FUN_0c8f8e18();
  FUN_0c8f8e18(*(undefined4 *)(param_2 + 4));
  FUN_0c2e1460(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_2 + 8));
  FUN_0c8f8b88(*(undefined4 *)(param_1 + 4));
  if (iVar2 != iVar1) {
    FUN_0c2e0d1c(*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


