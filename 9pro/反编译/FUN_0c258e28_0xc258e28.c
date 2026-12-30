// FUN_0c258e28 @ 0xc258e28  (thumb)

void FUN_0c258e28(void)

{
  FUN_0c06b0e8(6,0x2c6aeb25,0x2c6655dc,0x2c6b3c42);
  if (iRam200cd760 == 0) {
    iRam200cd760 = FUN_0c071170(0x58);
    if (iRam200cd760 == 0) {
      return;
    }
    capture_notify(uRam200c8d8c,iRam200cd760);
  }
  FUN_0c099a74(iRam200cd760,&UNK_0c2d8e8d,900000,0,0,0);
  return;
}


