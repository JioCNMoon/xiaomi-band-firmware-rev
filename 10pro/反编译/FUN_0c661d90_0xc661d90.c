// FUN_0c661d90 @ 0xc661d90  (thumb)

void FUN_0c661d90(void)

{
  if ((int)(uRam20127c0c << 0x15) < 0) {
    return;
  }
  uRam20127c0c = uRam20127c0c | 0x400;
  battery_touch_palm(0x20127c14);
  FUN_0c66c8c8();
  return;
}


