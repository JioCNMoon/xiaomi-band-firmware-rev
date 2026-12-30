// FUN_0c4a36f6 @ 0xc4a36f6  (thumb)

undefined4 FUN_0c4a36f6(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (((param_1 == 2) && (((int)cRam200ae4c8 & 0xfffffffdU) == 1)) && (uRam200e9b30 == 0)) {
      uRam200e9b30 = (int)cRam200ae4c8 & 0xfffffffdU;
      func_0x0c434820();
      func_0x0c434b78();
    }
  }
  else {
    uRam200e9b64 = 1;
    uRam200e9b24 = 1;
    if (-1 < (char)bRam200ae3a0) {
      *(int *)((((uint)(int)(char)bRam200ae3a0 >> 5) + 0x60) * 4 + -0x1fff1f00) =
           1 << (bRam200ae3a0 & 0x1f);
    }
  }
  return 0;
}


