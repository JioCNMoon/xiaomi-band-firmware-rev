// FUN_0c5f4a54 @ 0xc5f4a54  (thumb)

void FUN_0c5f4a54(void)

{
  if (cRam20124e7c == '\0') {
    if (cRam20124e7d != '\0') {
      cRam20124e7d = cRam20124e7d + -1;
      FUN_0c31ba24(uRam20124e80);
      cRam20124e7c = 1;
      FUN_0c14a59c(0,0x20124e88,&UNK_0c6b4a55,0,((uint)uRam20124e80 * 1000 + 99) / 100,0);
      return;
    }
  }
  else {
    q0FR(0,0x20124e88);
    FUN_0c31ba0c();
    if (cRam20124e7d != '\0') {
      cRam20124e7d = cRam20124e7d + -1;
      FUN_0c31ba24(uRam20124e80);
      FUN_0c14a59c(0,0x20124e88,&UNK_0c6b4a55,0,((uint)uRam20124e7e * 1000 + 99) / 100,0);
      return;
    }
  }
  return;
}


