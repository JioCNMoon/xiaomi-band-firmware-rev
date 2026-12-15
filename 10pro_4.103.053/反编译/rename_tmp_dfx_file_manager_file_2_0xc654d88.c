// rename_tmp_dfx_file_manager_file_2 @ 0xc654d88  (thumb)

/* WARNING: Possible PIC construction at 0x0c654dd8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c654ddc) */

void rename_tmp_dfx_file_manager_file_2(int param_1)

{
  if (*(int *)(param_1 + 0x98) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d9e74(*(int *)(param_1 + 0x34),0xffffffff);
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  func_0x0c596508(param_1 + 0x78);
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0c8d961c();
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  (**(code **)(*(int *)(param_1 + 0x30) + 0x24))();
  FUN_0c654b48(*(undefined4 *)(param_1 + 0x30),param_1);
  (*(code *)0x1c0654a9)(param_1 + 0x38);
  return;
}


