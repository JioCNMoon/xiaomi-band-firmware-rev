// miwear_opus2ogg_create @ 0xc672fb9  (thumb)

/* WARNING: Possible PIC construction at 0x0c672fd6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c672fda) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_opus2ogg_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c6725c0(*(undefined4 *)(param_1 + 0x18),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x7c) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x1c);
  return;
}


