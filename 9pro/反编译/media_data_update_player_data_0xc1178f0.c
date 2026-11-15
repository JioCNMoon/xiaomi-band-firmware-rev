// media_data_update_player_data @ 0xc1178f0  (thumb)

void media_data_update_player_data(int param_1)

{
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_0c112ad4(1);
    *(undefined4 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  return;
}


