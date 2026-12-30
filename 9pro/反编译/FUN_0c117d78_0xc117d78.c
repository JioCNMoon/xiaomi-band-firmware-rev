// FUN_0c117d78 @ 0xc117d78  (thumb)

void FUN_0c117d78(void)

{
  short extraout_r1;
  
  FUN_0c117b74(0);
  if (iRam200bbd78 != 0) {
    FUN_0c07bbb2();
    iRam200bbd78 = 0;
  }
  if (iRam200bbe24 << 0x1f < 0) {
    if (sRam200bbe2e != -1) {
      update_icon();
      sRam200bbe2e = extraout_r1;
    }
  }
  uRam200a1940 = 0;
  FUN_0c11665c();
  return;
}


