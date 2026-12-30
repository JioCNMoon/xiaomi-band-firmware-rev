// FUN_0c531874 @ 0xc531874  (thumb)

void FUN_0c531874(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0x54) != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    FUN_0c5317e0();
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = *(int *)(iVar1 + 4);
    while( true ) {
      iVar1 = func_0x0c4c84f8(param_1 + 0x44,iVar1);
      iVar2 = iVar2 + -1;
      if (iVar1 == 0) break;
      *(int *)(iVar1 + 4) = iVar2;
      FUN_0c5317e0(param_1,iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = *(int *)(iVar1 + 4);
    while( true ) {
      iVar1 = func_0x0c4c8810(param_1 + 0x44,iVar1);
      iVar2 = iVar2 + 1;
      if (iVar1 == 0) break;
      *(int *)(iVar1 + 4) = iVar2;
      FUN_0c5317e0(param_1,iVar1);
    }
    return;
  }
  return;
}


