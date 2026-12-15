// FUN_0c7520e0 @ 0xc7520e0  (thumb)

void FUN_0c7520e0(void)

{
  if (iRam2010d340 != 0) {
    uRam2010d33d = 0;
    if ((*(int *)(iRam2010d340 + 4) != 0) && (*(char *)(iRam2010d340 + 0x1c) == '\0')) {
      *(undefined1 *)(iRam2010d340 + 0x1c) = 1;
      func_0x0c5972e8();
      FUN_0c751c80(*(undefined4 *)(iRam2010d340 + 4));
      *(undefined1 *)(iRam2010d340 + 0x1c) = 0;
      return;
    }
  }
  return;
}


