// media_data_get_curr_song_url @ 0xc1155a0  (thumb)

void media_data_get_curr_song_url(undefined1 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined1 uStack_b4;
  undefined1 uStack_b3;
  undefined1 uStack_b2;
  
  uRam200bc878 = 4;
  uStack_b3 = (undefined1)param_2;
  uStack_b2 = (undefined1)param_3;
  uStack_b4 = param_1;
  while (iVar1 = fetch_scene_list(0x200bc75c), iVar1 != 0) {
    FUN_0c10e620();
  }
  while (iVar1 = fetch_scene_list(0x200bc750), iVar1 != 0) {
    FUN_0c10e620();
  }
  if (pcRam200bc74c != (code *)0x0) {
    (*pcRam200bc74c)(0,0x6002,&uStack_b4);
  }
  if (((((uRam200bc748 & 0x50) == 0) || (param_2 != 3)) || (param_3 != 1)) &&
     (pcRam200bc7ec != (code *)0x0)) {
    (*pcRam200bc7ec)(0x4005,&uStack_b4);
  }
  return;
}


