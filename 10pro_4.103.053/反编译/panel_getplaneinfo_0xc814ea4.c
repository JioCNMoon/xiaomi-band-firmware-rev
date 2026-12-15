// panel_getplaneinfo @ 0xc814ea4  (thumb)

void panel_getplaneinfo(int param_1)

{
  (**(code **)(**(int **)(param_1 + 8) + 0x10))();
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 8))();
                    /* WARNING: Could not recover jumptable at 0x0c814ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
    return;
  }
  return;
}


