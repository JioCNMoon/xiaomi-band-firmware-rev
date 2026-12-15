// tile_destroy @ 0xc40bb55  (thumb)

void tile_destroy(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0c40bb6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x3c))(*(int **)(param_1 + 8),param_1 + 0x10);
  return;
}


