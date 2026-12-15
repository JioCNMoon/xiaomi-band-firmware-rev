// FUN_0c654e58 @ 0xc654e58  (thumb)

void FUN_0c654e58(int param_1)

{
  if (*(char *)(param_1 + 0x9c) == '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0x9c) = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d9e74(*(int *)(param_1 + 0x34),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  func_0x0c596508(param_1 + 0x78);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c654eaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x30) + 0x24))();
  return;
}


