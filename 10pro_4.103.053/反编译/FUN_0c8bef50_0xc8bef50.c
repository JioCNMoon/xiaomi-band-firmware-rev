// FUN_0c8bef50 @ 0xc8bef50  (thumb)

void FUN_0c8bef50(void)

{
  short sVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  
  sVar1 = *(short *)(unaff_r4 + 0x62);
  *(short *)(unaff_r6 + 0x62) = sVar1;
  *(float *)(unaff_r7 + 8) = (float)(longlong)(int)sVar1;
  *(undefined1 *)(unaff_r7 + 0xc) = 0;
  FUN_0c8be830();
  return;
}


