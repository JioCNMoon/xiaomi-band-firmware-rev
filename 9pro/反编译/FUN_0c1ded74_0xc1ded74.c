// FUN_0c1ded74 @ 0xc1ded74  (thumb)

void FUN_0c1ded74(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 != 0) {
    iVar2 = 0;
    while( true ) {
      if (param_1[1] <= iVar2) break;
      iVar1 = iVar2 * 0x28 + *param_1;
      if (*(int *)(iVar1 + 0x20) != 0) {
        FUN_0c1d8498();
        *(undefined4 *)(iVar1 + 0x20) = 0;
      }
      iVar2 = iVar2 + 1;
    }
    FUN_0c1d8498();
    *param_1 = 0;
  }
  FUN_0c1d8498(param_1);
  return;
}


