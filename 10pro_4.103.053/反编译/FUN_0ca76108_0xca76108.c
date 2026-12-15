// FUN_0ca76108 @ 0xca76108  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca76108(int param_1)

{
  if (param_1 != 0) {
    FUN_0ca77de4(param_1 + 0x20);
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1,0,0x7c);
    return;
  }
  return;
}


