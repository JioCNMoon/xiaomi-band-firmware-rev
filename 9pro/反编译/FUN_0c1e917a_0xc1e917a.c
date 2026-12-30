// FUN_0c1e917a @ 0xc1e917a  (thumb)

void FUN_0c1e917a(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c1e9164(param_1 + 0xc);
  iVar1 = 0;
  while( true ) {
    if (iVar1 == *(int *)(param_1 + 0x3c)) break;
    FUN_0c1e8e18(*(int *)(param_1 + 0x40) + iVar1 * 4);
    FUN_0c1e8e18(*(int *)(param_1 + 0x44) + iVar1 * 4);
    iVar1 = iVar1 + 1;
  }
  FUN_0c1e8abc();
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0x44));
  iVar1 = 0;
  while( true ) {
    if (iVar1 == *(int *)(param_1 + 0x48)) break;
    FUN_0c1e8e18(*(int *)(param_1 + 0x4c) + iVar1 * 4);
    iVar2 = iVar1 * 4;
    FUN_0c1e8e18(*(int *)(param_1 + 0x50) + iVar2);
    iVar1 = iVar1 + 1;
    FUN_0c1e8e18(*(int *)(param_1 + 0x54) + iVar2);
    FUN_0c1e8e18(*(int *)(param_1 + 0x58) + iVar2);
  }
  FUN_0c1e8abc();
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0x50));
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0x54));
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0x58));
  FUN_0c1e8e18(param_1 + 0xc0);
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0xcc));
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0xd0));
  FUN_0c1e8abc(*(undefined4 *)(param_1 + 0xd4));
  return;
}


