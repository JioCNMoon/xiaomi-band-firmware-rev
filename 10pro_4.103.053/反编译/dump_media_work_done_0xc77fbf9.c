// dump_media_work_done @ 0xc77fbf9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dump_media_work_done(int param_1)

{
  func_0x0c77f644(*(undefined4 *)(param_1 + 0x14),param_1);
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    (**(code **)(*(int *)(param_1 + 0x14) + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x44) != 0) {
    func_0x0c596b38();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x18);
  return;
}


