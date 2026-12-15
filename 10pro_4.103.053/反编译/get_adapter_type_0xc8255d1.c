// get_adapter_type @ 0xc8255d1  (thumb)

/* WARNING: Possible PIC construction at 0x0c8255e4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8255e8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_adapter_type(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_1 + 8) == 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596140. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596144)(*(int *)(param_1 + 0xc) + 0x3b4);
  return;
}


