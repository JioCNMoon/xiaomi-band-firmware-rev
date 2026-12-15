// miwear_media_session_player_control @ 0xc672f65  (thumb)

/* WARNING: Possible PIC construction at 0x0c672f86: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672f96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672fa6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c672f9a) */
/* WARNING: Removing unreachable block (ram,0x0c672f8a) */
/* WARNING: Removing unreachable block (ram,0x0c672faa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_media_session_player_control
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  func_0x0c6725c0(*(undefined4 *)(param_1 + 0x40),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x104) != 0) {
    func_0x0c8f7404();
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0c5973e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c5973ec)(param_1 + 0x44);
  return;
}


