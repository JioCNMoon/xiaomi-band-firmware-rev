// FUN_0c4ac228 @ 0xc4ac228  (thumb)

void FUN_0c4ac228(void)

{
  char *pcVar1;
  
  pcVar1 = pcRam200ea200;
  uRam401f0040 = uRam401f0040 & 0xff;
  if (pcRam200ea200 != (char *)0x0) {
    if (*pcRam200ea200 == '\x01') {
      if (((int)(uRam401f0040 << 0x1d) < 0) && (uRam200ea204 != 0)) {
        if (uRam200ea204 < 0xf0001) {
          uRam401f0010 = uRam200ea204;
          uRam200ea204 = 0;
        }
        else {
          uRam200ea204 = uRam200ea204 - 0xf0000;
          uRam401f0010 = 0xf0000;
        }
        uRam401f1000 = 1;
        uRam401f0008 = 1;
      }
    }
    else if ((*pcRam200ea200 == '\0') && ((int)(uRam401f0040 << 0x1c) < 0)) {
      *(undefined4 *)(pcRam200ea200 + 0x1c) = uRam401f001c;
      if (*(code **)(pcVar1 + 0x50) != (code *)0x0) {
        (**(code **)(pcVar1 + 0x50))();
      }
      if (-1 < (int)uRam200aed2c) {
        FUN_0c4ad11c(uRam200aed2c & 0xff);
        uRam200aed2c = 0xffffffff;
      }
      if (-1 < (int)uRam200aed24) {
        FUN_0c4ad11c(uRam200aed24 & 0xff);
        uRam200aed24 = 0xffffffff;
      }
      uRam200ea208 = 0;
    }
  }
  return;
}


