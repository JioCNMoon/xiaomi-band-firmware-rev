// nuttx_audio_opus_decode_close @ 0xc43414c  (thumb)

void nuttx_audio_opus_decode_close(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  osMessageQueueNew(*(undefined4 *)(unaff_r4 + 0xc));
  FUN_0c1baf58(*(undefined4 *)(unaff_r4 + 0xc),0x27d1);
  FUN_0c1c308a(*(undefined4 *)(unaff_r4 + 0xc),2,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar1 = FUN_0c0645e0(0x2c6b8643);
  vibrate_custom_timer_cb(uVar2,uVar1);
  get_connect_state(*(undefined4 *)(unaff_r4 + 0xc),0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 8),0xe,0);
  return;
}


