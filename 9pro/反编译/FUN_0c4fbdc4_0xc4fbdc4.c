// FUN_0c4fbdc4 @ 0xc4fbdc4  (thumb)

void FUN_0c4fbdc4(int param_1)

{
  FUN_0c4fbb38();
  FUN_0c4fbb38(param_1 + 0x10);
  func_0x0c5014cc((int *)(param_1 + 0x20),0x2c7c2eb2,0x10);
  if (*(int *)(param_1 + 0x20) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5002c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200af784)(*(undefined4 *)(param_1 + 0x28),0);
    return;
  }
  return;
}


