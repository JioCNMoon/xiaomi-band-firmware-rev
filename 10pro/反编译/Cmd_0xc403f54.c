// Cmd @ 0xc403f54  (thumb)

undefined4 Cmd(void)

{
  if (cRam2010d430 != '\0') {
    return 0;
  }
  FUN_0c130d20(6,0x2cb88bc8,0x2cb88b68,0x2cd1a008);
  uRam2010d4c8 = FUN_0c21e814();
  FUN_0c223994(uRam2010d4c8,0x2010d440);
  uRam2010d438 = 0xff;
  FUN_0c9e5048(0x2cd4646c,&UNK_0c4c3eb1,0);
  uRam200cecc0 = FUN_0c9b2f3c();
  backIn(&UNK_0c4c3ef1);
  cRam2010d430 = 1;
  return 0;
}


