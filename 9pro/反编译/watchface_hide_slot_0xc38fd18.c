// watchface_hide_slot @ 0xc38fd18  (thumb)

int watchface_hide_slot(void)

{
  int iVar1;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  iVar1 = miwear_media_session_player_control();
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_r7 + 4) = 0x42;
    iVar1 = miwear_media_session_player_control();
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


