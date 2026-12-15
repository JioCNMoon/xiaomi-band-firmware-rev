// FUN_0c9ddf10 @ 0xc9ddf10  (thumb)

void FUN_0c9ddf10(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = pcRam20127a50;
  uVar2 = uRam401f0040 & 0xff;
  if (pcRam20127a50 != (char *)0x0) {
    if (*pcRam20127a50 == '\x01') {
      if (((int)(uRam401f0040 << 0x1d) < 0) && (uRam20127a54 != 0)) {
        if (uRam20127a54 < 0xf0001) {
          uRam401f0010 = uRam20127a54;
          uRam20127a54 = 0;
        }
        else {
          uRam20127a54 = uRam20127a54 - 0xf0000;
          uRam401f0010 = 0xf0000;
        }
        uRam401f1000 = 1;
        uRam401f0008 = 1;
      }
    }
    else if ((*pcRam20127a50 == '\0') && ((int)(uRam401f0040 << 0x1c) < 0)) {
      uRam401f0040 = uVar2;
      *(undefined4 *)(pcRam20127a50 + 0x1c) = uRam401f001c;
      if (*(code **)(pcVar1 + 0x50) != (code *)0x0) {
        (**(code **)(pcVar1 + 0x50))();
      }
      if (-1 < (int)uRam200ed4d8) {
        FUN_0c9dac48(uRam200ed4d8 & 0xff);
        uRam200ed4d8 = 0xffffffff;
      }
      if (-1 < (int)uRam200ed4d4) {
        FUN_0c9dac48(uRam200ed4d4 & 0xff);
        uRam200ed4d4 = 0xffffffff;
      }
      uRam20127a58 = 0;
      uVar2 = uRam401f0040;
    }
  }
  uRam401f0040 = uVar2;
  return;
}


