// FUN_0c217dc4 @ 0xc217dc4  (thumb)

void FUN_0c217dc4(int param_1)

{
  if (*(char *)(param_1 + 8) == '#') {
    if (iRam200cacd8 != 0) {
      FUN_0c3e6f20();
      iRam200cacd8 = 0;
    }
    if (iRam200cacdc != 0) {
      FUN_0c3e6f20();
      iRam200cacdc = 0;
    }
  }
  return;
}


