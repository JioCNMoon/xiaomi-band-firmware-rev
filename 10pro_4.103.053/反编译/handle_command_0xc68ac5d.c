// handle_command @ 0xc68ac5d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_command(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = _LAB_0c68ac9c;
  if ((*_LAB_0c68ac9c != 0) && (param_3 < 5)) {
    if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c595c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c595c24)(param_2,*(undefined4 *)(*_LAB_0c68ac9c + 0x28));
      return;
    }
    iVar2 = func_0x0c5f77ac();
    if (iVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c5973b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c5973bc)(iVar2,*(undefined4 *)(*piVar1 + param_3 * 4),
                       *(undefined4 *)(*piVar1 + param_3 * 4 + 0x10));
      return;
    }
  }
  return;
}


