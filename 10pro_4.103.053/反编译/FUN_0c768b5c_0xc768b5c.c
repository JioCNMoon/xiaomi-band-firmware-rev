// FUN_0c768b5c @ 0xc768b5c  (thumb)

void FUN_0c768b5c(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c768b72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaebc)(*(undefined4 *)(*(int *)(param_1 + 0x44) + 4),0x2cc8bee4);
    return;
  }
  return;
}


