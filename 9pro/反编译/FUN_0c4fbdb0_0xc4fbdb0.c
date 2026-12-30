// FUN_0c4fbdb0 @ 0xc4fbdb0  (thumb)

void FUN_0c4fbdb0(int param_1)

{
  FUN_0c4fbb38();
  func_0x0c5014cc((int *)(param_1 + 0x10),0x2c7c2eb2,0x10);
  if (*(int *)(param_1 + 0x10) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5002c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200af784)(*(undefined4 *)(param_1 + 0x18),0);
    return;
  }
  return;
}


