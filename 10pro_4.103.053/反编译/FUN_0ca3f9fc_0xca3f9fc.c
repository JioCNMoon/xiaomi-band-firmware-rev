// FUN_0ca3f9fc @ 0xca3f9fc  (thumb)

undefined4 FUN_0ca3f9fc(int param_1)

{
  if (*(int *)(param_1 + 100) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 100) = 0;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  if (*(int *)(param_1 + 0x6c) != 0) {
    FUN_0ca57f88();
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined2 *)(param_1 + 0x98) = 0;
  }
  return 0;
}


