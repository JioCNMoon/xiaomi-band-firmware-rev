// FUN_0c16594e @ 0xc16594e  (thumb)

undefined4 FUN_0c16594e(int param_1)

{
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (((param_1 == 2) && (((int)cRam200c8e5c & 0xfffffffdU) == 1)) && (uRam200fe158 == 0)) {
      uRam200fe158 = (int)cRam200c8e5c & 0xfffffffdU;
      func_0x0c4c8120();
      func_0x0c4c8380();
    }
  }
  else {
    uRam200fe198 = 1;
    uRam200fe194 = 1;
    if (-1 < (char)bRam200c8e7c) {
      *(int *)(((bRam200c8e7c >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (bRam200c8e7c & 0x1f);
    }
  }
  return 0;
}


