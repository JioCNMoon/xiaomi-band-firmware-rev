// audio_names_list_parse_language @ 0xc736c69  (thumb)

/* WARNING: Possible PIC construction at 0x0c736cb4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c736cc8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c736cdc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c736cf0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c736d04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c736d18: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c736d08) */
/* WARNING: Removing unreachable block (ram,0x0c736cf4) */
/* WARNING: Removing unreachable block (ram,0x0c736ce0) */
/* WARNING: Removing unreachable block (ram,0x0c736ccc) */
/* WARNING: Removing unreachable block (ram,0x0c736cb8) */
/* WARNING: Removing unreachable block (ram,0x0c736d1c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void audio_names_list_parse_language(int param_1)

{
  if (*(int *)(param_1 + 0xc4) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  if (*(int *)(param_1 + 200) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 200) = 0;
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0xcc) = 0;
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    func_0x0c8d961c();
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x6d8);
  return;
}


