// nuttx_audio_opus_decode_close @ 0xc43414c  (thumb)

void nuttx_audio_opus_decode_close(void)

{
  undefined4 uVar1;
  int unaff_r4;
  undefined4 uVar2;
  
  uVar1 = func_0x0c1debbc();
  *(undefined4 *)(unaff_r4 + 0xc) = uVar1;
  osMessageQueueNew(*(undefined4 *)(unaff_r4 + 0xc));
  func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0xc),0x27d1);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0xc),2,0);
  uVar2 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar1 = func_0x0c0645e0(0x2c6b8643);
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0xc),0);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 8),0xe,0);
  return;
}


