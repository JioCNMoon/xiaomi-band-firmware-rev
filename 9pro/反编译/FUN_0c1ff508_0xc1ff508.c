// FUN_0c1ff508 @ 0xc1ff508  (thumb)

void FUN_0c1ff508(void)

{
  if (iRam200ca54c != 0) {
    FUN_0c3ccae8();
    iRam200ca54c = 0;
  }
  uRam200ca35c = 0;
  uRam200ca34c = 0;
  uRam200ca4ec = 0;
  uRam200ca77c = 0;
  if (iRam200ca328 != 0) {
    FUN_0c070790();
    iRam200ca328 = 0;
  }
  if (iRam200ca774 != 0) {
    FUN_0c1c2cf2();
  }
  if (iRam200ca664 != 0) {
    outline_width();
    iRam200ca664 = 0;
  }
  if (cRam200ca4ed != '\0') {
    cRam200ca4ed = '\0';
  }
  return;
}


