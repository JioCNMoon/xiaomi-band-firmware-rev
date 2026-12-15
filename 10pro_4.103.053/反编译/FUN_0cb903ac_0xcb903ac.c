// FUN_0cb903ac @ 0xcb903ac  (thumb)

void FUN_0cb903ac(void)

{
  if ((uRam2014f950 & 0x3000) != 0) {
    uRam2014f950 = uRam2014f950 | 0x2000;
    return;
  }
  FUN_0cbb18e4(&UNK_0cb9148d);
  uRam2014f950 = uRam2014f950 | 0x2000;
  return;
}


