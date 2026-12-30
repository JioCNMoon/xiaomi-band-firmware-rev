// FUN_0c15ffd4 @ 0xc15ffd4  (thumb)

void FUN_0c15ffd4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (bRam200f75dc == param_1) {
    iRam200f75f8 = iRam200f75f8 + 1;
  }
  FUN_0c16e460();
  FUN_0c17471c();
  FUN_0c0e7428(0);
  if (pcRam200f75d8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c16000e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200f75d8)(param_1,param_2,param_3);
  return;
}


