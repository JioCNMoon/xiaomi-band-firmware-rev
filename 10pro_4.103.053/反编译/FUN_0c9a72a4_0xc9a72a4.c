// FUN_0c9a72a4 @ 0xc9a72a4  (thumb)

undefined4 FUN_0c9a72a4(void)

{
  bRam2011f06d = bRam2011f06d & 0xdf;
  if (iRam2011f048 != 0) {
    FUN_0c9917bc();
    iRam2011f048 = 0;
  }
  if (iRam2011f02c != 0) {
    if ((*(char *)(iRam2011f02c + 8) == '\x05') && (*(int *)(iRam2011f02c + 0xc) != 0)) {
      FUN_0c99cc54(*(int *)(iRam2011f02c + 0xc));
    }
    FUN_0c99cc54(iRam2011f02c);
    iRam2011f02c = 0;
  }
  if (cRam2011f058 != '@') {
    return 1;
  }
  if (iRam2011f060 != 0) {
    FUN_0c99cc54();
  }
  iRam2011f060 = 0;
  return 1;
}


