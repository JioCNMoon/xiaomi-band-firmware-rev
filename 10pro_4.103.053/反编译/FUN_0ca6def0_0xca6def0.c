// FUN_0ca6def0 @ 0xca6def0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca6def0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    FUN_0ca87d4c(param_1,0x118,param_3,param_4,param_4);
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1 + 0x118,0,0x118);
    return;
  }
  return;
}


