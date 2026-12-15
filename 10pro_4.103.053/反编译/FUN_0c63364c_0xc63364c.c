// FUN_0c63364c @ 0xc63364c  (thumb)

void FUN_0c63364c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 uVar3;
  
  if (param_2 != 0x12) {
    return;
  }
  uVar3 = 0x2cdc8288;
  FUN_0ca4ef40(6,0,0x2cc50194,0x2cc4e0d8,0x2cdc8288);
  if (iRam20106730 != 0) {
    uVar1 = *(undefined4 *)(iRam20106730 + 4);
    if (pbRam201066dc == (byte *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7bec);
    }
    else {
      uVar2 = (uint)*pbRam201066dc;
      if (uVar2 != 10) {
        if (*(int *)(uVar2 * 0x10 + 0x2cdc7cdc) != 0) {
          FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7bec,
                       *(undefined4 *)(uVar2 * 0x10 + 0x2cdc7cd4),uVar3,unaff_r4);
          (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cdc))(uVar1,0);
          uVar2 = (uint)*pbRam201066dc;
        }
        if (*(int *)(uVar2 * 0x10 + 0x2cdc7cd8) != 0) {
          func_0x0c5972e8(uVar1);
          FUN_0ca4ef40(6,0,0x2cc4f12c,0x2cc4e0d8,0x2cdc7bec,
                       *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),uVar3,unaff_r4);
                    /* WARNING: Could not recover jumptable at 0x0c62f2a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))(uVar1,0);
          return;
        }
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc50058,0x2cc4e0d8,0x2cdc8288);
  return;
}


