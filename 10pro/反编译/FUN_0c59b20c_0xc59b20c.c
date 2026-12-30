// FUN_0c59b20c @ 0xc59b20c  (thumb)

void FUN_0c59b20c(void)

{
  code *pcVar1;
  int unaff_r5;
  int unaff_r7;
  
  pcVar1 = *(code **)(unaff_r5 + 4);
  *(undefined **)(unaff_r7 + 0x60) = &UNK_0ca46249;
  *(undefined **)(unaff_r7 + 0x6c) = &UNK_0ca462d9;
  (*pcVar1)();
  png_set_keep_unknown_chunks();
  return;
}


