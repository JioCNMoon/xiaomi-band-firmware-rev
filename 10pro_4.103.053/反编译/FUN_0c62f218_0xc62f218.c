// FUN_0c62f218 @ 0xc62f218  (thumb)

void FUN_0c62f218(undefined4 param_1)

{
  uint uVar1;
  
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bec);
  }
  else {
    uVar1 = (uint)*pbRam201066dc;
    if (uVar1 != 10) {
      if (*(int *)(uVar1 * 0x10 + 0x2cdc7cdc) != 0) {
        FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7bec,*(undefined4 *)(uVar1 * 0x10 + 0x2cdc7cd4)
                    );
        (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc))(param_1,0);
        uVar1 = (uint)*pbRam201066dc;
      }
      if (*(int *)(uVar1 * 0x10 + 0x2cdc7cd8) != 0) {
        func_0x0c5972e8(param_1);
        FUN_0ca4ef40(6,0,0x2cc4f12c,0x2cc4e0d8,0x2cdc7bec,
                     *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4));
                    /* WARNING: Could not recover jumptable at 0x0c62f2a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))(param_1,0);
        return;
      }
    }
  }
  return;
}


