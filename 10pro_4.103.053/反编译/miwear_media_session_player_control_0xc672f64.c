// miwear_media_session_player_control @ 0xc672f64  (thumb)

/* WARNING: Possible PIC construction at 0x0c672f86: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672f96: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672fa6: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c672f9a) */
/* WARNING: Removing unreachable block (ram,0x0c672f8a) */
/* WARNING: Removing unreachable block (ram,0x0c672faa) */

void miwear_media_session_player_control
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c6725c0(*(undefined4 *)(param_1 + 0x40),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x104) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x104) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x44);
  return;
}


