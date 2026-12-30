// FUN_0c4f8fa8 @ 0xc4f8fa8  (thumb)

void FUN_0c4f8fa8(void)

{
  if ((iRam201170fc != 0) && (piRam201170f8 != (int *)0x0)) {
    if (*piRam201170f8 == 0) {
      FUN_0c4f8f84();
      FUN_0c130d20(6,0x2cbbe904,0x2cb96350,0x2cd2b734);
    }
    else {
      *piRam201170f8 = 0;
      FUN_0c2239dc();
      FUN_0c4f8f84();
    }
    return;
  }
  return;
}


