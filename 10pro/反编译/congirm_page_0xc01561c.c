// congirm_page @ 0xc01561c  (FUN_0c3a2658)

/* WARNING: Possible PIC construction at 0x0c015624: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c015628) */

void congirm_page(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c01603c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam200e0da4)(*param_1);
    return;
  }
  return;
}


