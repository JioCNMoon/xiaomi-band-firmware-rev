// FUN_0c824168 @ 0xc824168  (thumb)

undefined4 FUN_0c824168(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c689664(0x1e0);
  if (iVar1 != 0) {
    FUN_0c819d88(iVar1,param_2,*(undefined1 *)(*(int *)(param_1 + 4) + 5),*(int *)(param_1 + 4),
                 param_4);
  }
  *(int *)(*(int *)(param_1 + 4) + 0x19c) = iVar1;
  return *(undefined4 *)(*(int *)(param_1 + 4) + 0x19c);
}


