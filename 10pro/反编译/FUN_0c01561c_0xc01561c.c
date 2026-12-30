// FUN_0c01561c @ 0xc01561c  (thumb)

void FUN_0c01561c(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c016044(*param_1);
    FUN_0c016044(param_1[1]);
                    /* WARNING: Could not recover jumptable at 0x0c01603c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e0da4)(param_1);
    return;
  }
  return;
}


