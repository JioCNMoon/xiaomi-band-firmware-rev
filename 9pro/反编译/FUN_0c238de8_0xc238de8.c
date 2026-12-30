// FUN_0c238de8 @ 0xc238de8  (thumb)

void FUN_0c238de8(void)

{
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  if (*(int *)(unaff_r6 + 0x24) == 6) {
    FUN_0c3be218(*(undefined4 *)(unaff_r5 + 0xc));
  }
  FUN_0c1c2f3a();
  if (*(int *)(unaff_r4 + 0x50) != 0) {
    close_audio_opus();
  }
  if (*(int *)(unaff_r4 + 0x54) != 0) {
    FUN_0c4336dc();
  }
  return;
}


