// FUN_0c7a9c40 @ 0xc7a9c40  (thumb)

void FUN_0c7a9c40(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x88) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7a9c4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(param_1 + 0x88) + 0x24))(param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc9a378,0x2cc9a24c,0x2cde3e6c);
  return;
}


