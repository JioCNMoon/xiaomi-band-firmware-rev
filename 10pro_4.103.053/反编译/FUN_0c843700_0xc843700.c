// FUN_0c843700 @ 0xc843700  (thumb)

void FUN_0c843700(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (((param_3 != 0) && (cRam200ea290 != '\0')) && (pcRam200ea294 != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c843716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200ea294)();
    return;
  }
  return;
}


