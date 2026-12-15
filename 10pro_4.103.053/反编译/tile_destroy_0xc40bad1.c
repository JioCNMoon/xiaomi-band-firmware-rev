// tile_destroy @ 0xc40bad1  (thumb)

void tile_destroy(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0c40bae6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 8) + 0x40))(*(int **)(param_1 + 8),param_1 + 0x10);
  return;
}


