// FUN_0c3db102 @ 0xc3db102  (thumb)

void FUN_0c3db102(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if ((int)(uint)*(byte *)(param_1 + 9) <= iVar1) break;
    if (*(int *)(*(int *)(param_1 + 0x10) + iVar1 * 8 + 4) != 0) {
      FUN_0c1e8abc();
    }
    iVar1 = iVar1 + 1;
  }
  FUN_0c070790();
  FUN_0c070790(param_1);
  return;
}


