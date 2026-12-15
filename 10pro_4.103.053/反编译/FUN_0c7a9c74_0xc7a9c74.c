// FUN_0c7a9c74 @ 0xc7a9c74  (thumb)

void FUN_0c7a9c74(int param_1)

{
  if (*(int *)(param_1 + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7a9c7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x88) + 0x20))();
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a38c,0x2cc9a24c,0x2cde3e58);
  return;
}


