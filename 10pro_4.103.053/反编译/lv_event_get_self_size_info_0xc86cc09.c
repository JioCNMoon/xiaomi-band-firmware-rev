// lv_event_get_self_size_info @ 0xc86cc09  (thumb)

/* WARNING: Possible PIC construction at 0x0c86cc6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c86cc70) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_event_get_self_size_info(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    iVar1 = func_0x0c596490(param_1,1);
    if (iVar1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596cf4)(param_1,1);
      return;
    }
    return;
  }
  iVar1 = func_0x0c596490(param_1,1);
  if (iVar1 == 0) {
    if (*_DAT_0c86cc74 == 0) {
      return;
    }
    iVar1 = func_0x0c869b94();
    if (iVar1 == 0) {
      return;
    }
    param_1 = *(int *)(iVar1 + 0x38);
    if (param_1 == 0) {
      return;
    }
    iVar2 = func_0x0c596490(param_1,1);
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c5964b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5964bc)(param_1,1);
  return;
}


