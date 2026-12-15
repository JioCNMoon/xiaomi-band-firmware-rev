// player_source_share_device_control @ 0xc672ef0  (thumb)

/* WARNING: Possible PIC construction at 0x0c672f22: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672f32: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672f42: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c672f52: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c672f46) */
/* WARNING: Removing unreachable block (ram,0x0c672f36) */
/* WARNING: Removing unreachable block (ram,0x0c672f26) */
/* WARNING: Removing unreachable block (ram,0x0c672f56) */

void player_source_share_device_control
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0c6725c0(*(undefined4 *)(param_1 + 0x48),param_1,param_3,param_4,param_4);
  if (*(int *)(param_1 + 0x14c) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  if (*(int *)(param_1 + 0x150) != 0) {
    FUN_0c8f7404();
    *(undefined4 *)(param_1 + 0x150) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x4c);
  return;
}


