// FUN_0c99e3ac @ 0xc99e3ac  (thumb)

undefined4 FUN_0c99e3ac(void)

{
  undefined1 auStack_b4 [172];
  
  if ((int)((uint)uRam2011e7c2 << 0x1f) < 0) {
    auStack_b4[0] = 0;
  }
  else {
    if (cRam2011e7c4 == '\0') {
      uRam2011e7c2 = uRam2011e7c2 | 0x11;
      FUN_0c99eec0();
      return 1;
    }
    auStack_b4[0] = 6;
  }
  (*pcRam2011e79c)(0x1e,auStack_b4);
  return 1;
}


