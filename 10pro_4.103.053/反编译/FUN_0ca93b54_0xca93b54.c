// FUN_0ca93b54 @ 0xca93b54  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca93b54(int param_1)

{
  if (param_1 != 0) {
    FUN_0ca77de4(param_1 + 0x54);
    FUN_0ca77de4(param_1 + 0x98);
    FUN_0ca82d28(param_1 + 0x34);
    FUN_0ca82d28(param_1 + 0x40);
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1,0,0x160);
    return;
  }
  return;
}


