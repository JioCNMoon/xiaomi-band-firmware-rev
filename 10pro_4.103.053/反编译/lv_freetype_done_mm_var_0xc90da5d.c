// lv_freetype_done_mm_var @ 0xc90da5d  (thumb)

/* WARNING: Possible PIC construction at 0x0c90d8c8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c90d8cc) */
/* WARNING: Removing unreachable block (ram,0x0c90d92e) */
/* WARNING: Removing unreachable block (ram,0x0c90d8fe) */
/* WARNING: Removing unreachable block (ram,0x0c90d906) */
/* WARNING: Removing unreachable block (ram,0x0c90d90a) */
/* WARNING: Removing unreachable block (ram,0x0c90d90e) */
/* WARNING: Removing unreachable block (ram,0x0c90d910) */
/* WARNING: Removing unreachable block (ram,0x0c90d91c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_freetype_done_mm_var(undefined4 param_1,int param_2,int param_3)

{
  if ((param_3 == 0) || (param_2 == 0)) {
    return;
  }
  func_0x0c597388(param_2,param_3);
  func_0x0c596248(param_2,0x50);
                    /* WARNING: Could not recover jumptable at 0x0c597290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c597294)(param_2,2,0);
  return;
}


