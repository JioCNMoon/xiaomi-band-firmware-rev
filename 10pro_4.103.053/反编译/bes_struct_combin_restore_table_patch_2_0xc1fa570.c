// bes_struct_combin_restore_table_patch_2 @ 0xc1fa570  (thumb)

void bes_struct_combin_restore_table_patch_2(undefined4 *param_1,undefined4 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0c1fa586. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)*param_1 + 0xc))(*(int **)*param_1,*(undefined1 *)(param_1 + 1),param_2);
  return;
}


