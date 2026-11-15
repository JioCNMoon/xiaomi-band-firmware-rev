// update_sleep_data @ 0xc38fd74  (thumb)

undefined4 update_sleep_data(void)

{
  int iVar1;
  code *in_r3;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  
  (*in_r3)();
  if (((int)((uint)*(byte *)(unaff_r6 + 8) << 0x1b) < 0) &&
     (iVar1 = renderer_set_recolor(), iVar1 == 0)) {
    (**(code **)(*unaff_r4 + 200))();
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 8) << 0x1c) < 0) {
    *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
    iVar1 = miwear_media_session_player_control(0x200d5e28,unaff_r7 + 4);
    if ((iVar1 != 0) && (iVar1 = (**(code **)(iVar1 + 0xc))(unaff_r4 + 0x39), iVar1 == 0)) {
      (**(code **)(*unaff_r4 + 200))();
      return 0;
    }
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 8) << 0x1d) < 0) {
    (**(code **)(*unaff_r4 + 200))();
  }
  if ((int)((uint)*(byte *)(unaff_r6 + 8) << 0x1a) < 0) {
    (**(code **)(*unaff_r4 + 200))();
  }
  return 4;
}


