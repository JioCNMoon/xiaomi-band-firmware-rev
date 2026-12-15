// FUN_0c5b45f0 @ 0xc5b45f0  (thumb)

int FUN_0c5b45f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined1 param_7,char param_8)

{
  int iVar1;
  undefined *puStack_28;
  int iStack_24;
  
  puStack_28 = &UNK_0c54f099;
  iStack_24 = param_1;
  iVar1 = FUN_0c9c1e5c(0x78);
  if (iVar1 != 0) {
    FUN_0c5612a4(iVar1,*(undefined4 *)(*(int *)(param_1 + 4) + 100),param_3,param_4,param_5,param_6,
                 &puStack_28,*(undefined1 *)(param_1 + 0xd),param_7,1);
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x3c))(*(int **)(param_1 + 4),iVar1);
  if (param_8 == '\0') {
    return iVar1;
  }
  FUN_0c561320(iVar1);
  return iVar1;
}


