// rename_tmp_dfx_file_manager_file @ 0xc654d89  (thumb)

/* WARNING: Possible PIC construction at 0x0c654dd8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c654ddc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rename_tmp_dfx_file_manager_file(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c8d9e74(*(int *)(param_1 + 0x34),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  func_0x0c596508(param_1 + 0x78);
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0c8d961c();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x30) + 0x24))();
  func_0x0c654b48(*(undefined4 *)(param_1 + 0x30),param_1);
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x38);
  return;
}


