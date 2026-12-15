// FUN_0cab9ef8 @ 0xcab9ef8  (thumb)

void FUN_0cab9ef8(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x268) != '\0') {
    return;
  }
  *(int *)(param_1 + 0x264) = param_1;
  uVar1 = FUN_0c1e8090();
  *(undefined4 *)(param_1 + 0x25c) = uVar1;
  uVar1 = FUN_0c1e8090();
  *(undefined4 *)(param_1 + 0x260) = uVar1;
  FUN_0caba7bc(param_1 + 0x174,0);
  FUN_0caba7bc(param_1 + 0x174,1);
  *(undefined1 *)(param_1 + 0x268) = 1;
  return;
}


