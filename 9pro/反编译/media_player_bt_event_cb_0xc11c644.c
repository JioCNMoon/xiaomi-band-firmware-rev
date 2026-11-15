// media_player_bt_event_cb @ 0xc11c644  (thumb)

bool media_player_bt_event_cb
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c117e44(uRam200bd0bc,param_1,param_3,param_4,param_4);
  if (iVar1 == 0) {
    judge_top_hide_icon(0x200bcef4,0x6b,100);
  }
  return iVar1 == 0;
}


