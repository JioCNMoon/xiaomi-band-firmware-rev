// FUN_0c9cb638 @ 0xc9cb638  (thumb)

void FUN_0c9cb638(uint param_1,undefined4 param_2,undefined4 param_3)

{
  if (bRam201204ec == param_1) {
    iRam20120508 = iRam20120508 + 1;
  }
  FUN_0c9daa40();
  FUN_0c9e0f00();
  FUN_0c9f2f38(0);
  if (pcRam201204e8 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c9cb672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam201204e8)(param_1,param_2,param_3);
  return;
}


