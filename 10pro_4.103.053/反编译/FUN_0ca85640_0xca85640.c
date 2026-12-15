// FUN_0ca85640 @ 0xca85640  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca87d62) */

void FUN_0ca85640(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      (**(code **)(*param_1 + 0x28))(param_1[1]);
    }
                    /* WARNING: Could not recover jumptable at 0x0ca87d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*pcRam2ce37898)(param_1,0,8);
    return;
  }
  return;
}


