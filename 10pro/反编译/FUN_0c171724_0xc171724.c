// FUN_0c171724 @ 0xc171724  (thumb)

void FUN_0c171724(void)

{
  char *pcVar1;
  uint uVar2;
  
  pcVar1 = pcRam200feac4;
  uVar2 = uRam401f0040 & 0xff;
  if (pcRam200feac4 != (char *)0x0) {
    if (*pcRam200feac4 == '\x01') {
      if (((int)(uRam401f0040 << 0x1d) < 0) && (uRam200feac8 != 0)) {
        if (uRam200feac8 < 0xf0001) {
          uRam401f0010 = uRam200feac8;
          uRam200feac8 = 0;
        }
        else {
          uRam200feac8 = uRam200feac8 - 0xf0000;
          uRam401f0010 = 0xf0000;
        }
        uRam401f1000 = 1;
        uRam401f0008 = 1;
      }
    }
    else if ((*pcRam200feac4 == '\0') && ((int)(uRam401f0040 << 0x1c) < 0)) {
      uRam401f0040 = uVar2;
      *(undefined4 *)(pcRam200feac4 + 0x1c) = uRam401f001c;
      if (*(code **)(pcVar1 + 0x50) != (code *)0x0) {
        (**(code **)(pcVar1 + 0x50))();
      }
      if (-1 < (int)uRam200c968c) {
        FUN_0c16e658(uRam200c968c & 0xff);
        uRam200c968c = 0xffffffff;
      }
      if (-1 < (int)uRam200c9688) {
        FUN_0c16e658(uRam200c9688 & 0xff);
        uRam200c9688 = 0xffffffff;
      }
      uRam200feacc = 0;
      uVar2 = uRam401f0040;
    }
  }
  uRam401f0040 = uVar2;
  return;
}


