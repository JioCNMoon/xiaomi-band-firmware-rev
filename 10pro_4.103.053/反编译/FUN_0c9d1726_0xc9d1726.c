// FUN_0c9d1726 @ 0xc9d1726  (thumb)

undefined4 FUN_0c9d1726(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((param_1 == 2) && (((int)cRam200ecc88 & 0xfffffffdU) == 1)) {
      if (uRam201270ac == 0) {
        uRam201270ac = (int)cRam200ecc88 & 0xfffffffdU;
        func_0x0cbbb298();
        func_0x0cbbb1d8();
      }
      if ((cRam200ecc88 == '\x03') && (iRam201270b0 == 0)) {
        iRam201270b0 = 1;
        func_0x0cbbae60();
      }
    }
  }
  else {
    uRam20127100 = 1;
    uRam201270fc = 1;
    if (-1 < (char)bRam200ecca8) {
      *(int *)(((bRam200ecca8 >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (bRam200ecca8 & 0x1f);
    }
  }
  return 0;
}


