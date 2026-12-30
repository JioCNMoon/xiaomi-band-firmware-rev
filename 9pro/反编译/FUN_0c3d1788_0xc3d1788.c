// FUN_0c3d1788 @ 0xc3d1788  (thumb)

undefined4 FUN_0c3d1788(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = 0;
  while( true ) {
    if (*(int *)(*(int *)(param_1 + 0x2c) + 0xc) == iVar1) {
      FUN_0c1d97ec(3,0x2c751a1e,0x13d,0x2c7546da,0x2c751a48);
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x10) + iVar1 * 4) == param_2) break;
    iVar1 = iVar1 + 1;
  }
  return 1;
}


