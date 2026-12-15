// FUN_0c61aa90 @ 0xc61aa90  (thumb)

void FUN_0c61aa90(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x34))();
    if (iVar1 == 0) {
      FUN_0ca4ef40(6,0,0x2cc4be78,0x2cc4a27c,0x2cdc6d5c);
                    /* WARNING: Could not recover jumptable at 0x0c61aabc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0x1c) + 0x38))();
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc4be40,0x2cc4a27c,0x2cdc6d5c);
  }
  return;
}


