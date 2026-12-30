// FUN_0c282180 @ 0xc282180  (thumb)

void FUN_0c282180(void)

{
  if (cRam200ce61c == '\0') {
    cRam200ce61c = '\x01';
    if (0 < *(int *)(iRam200ce618 + 0x14)) {
      FUN_0c3ce970();
    }
    if (-1 < iRam200ce614) {
      FUN_0c3ddd24();
      iRam200ce614 = -1;
    }
  }
  return;
}


