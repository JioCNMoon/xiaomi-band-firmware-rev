// FUN_0c51a3d8 @ 0xc51a3d8  (thumb)

void FUN_0c51a3d8(void)

{
  if ((cRam20118089 != '\0') && (iRam20118074 != 0)) {
    if (iRam2011807c < 500) {
      if (iRam2011807c + 0x1d < 0 == SCARRY4(iRam2011807c,0x1d)) goto LAB_0c51a424;
      if ((cRam2011817d == '\0') && (cRam2011817c == '\0')) {
        FUN_0c515c34(2);
        cRam2011817c = '\x01';
      }
    }
    else if ((cRam2011817d == '\0') && (cRam2011817c == '\0')) {
      FUN_0c515c34(1);
      cRam2011817c = '\x01';
    }
    FUN_0c515d68();
    FUN_0c130d20(6,0x2cbc4cb8,0x2cbc4ca0,0x2cd2d1b8,cRam2011817c);
    if (cRam2011808a != '\0') {
      uRam20117a91 = 0;
      FUN_0c9b6df8();
    }
    FUN_0c2239dc(0x20117c28);
    cRam20118089 = '\0';
  }
LAB_0c51a424:
  FUN_0c51a338(uRam201181bc);
  return;
}


