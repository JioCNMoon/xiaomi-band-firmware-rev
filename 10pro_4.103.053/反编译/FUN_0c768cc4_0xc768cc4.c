// FUN_0c768cc4 @ 0xc768cc4  (thumb)

void FUN_0c768cc4(int param_1)

{
  if (*(int *)(param_1 + 0x44) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c768cda. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200eaebc)(*(undefined4 *)(*(int *)(param_1 + 0x44) + 4),0x2cc8bf3c);
    return;
  }
  return;
}


