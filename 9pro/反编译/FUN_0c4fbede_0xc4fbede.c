// FUN_0c4fbede @ 0xc4fbede  (thumb)

void FUN_0c4fbede(int param_1)

{
  FUN_0c4fbb38(param_1 + 0x40);
  FUN_0c4fbb38(param_1 + 0x50);
  FUN_0c4fbb38(param_1 + 0x10);
  FUN_0c4fbb38(param_1 + 0x20);
  FUN_0c4fbb38(param_1 + 0x30);
  FUN_0c4fbb38(param_1);
  func_0x0c5014cc((int *)(param_1 + 0x60),0x2c7c2eb2,0x10);
  if (*(int *)(param_1 + 0x60) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5002c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200af784)(*(undefined4 *)(param_1 + 0x68),0);
    return;
  }
  return;
}


