// FUN_0c98f994 @ 0xc98f994  (thumb)

void FUN_0c98f994(void)

{
  if (iRam2011db34 == 0) {
    iRam2011db34 = FUN_0c9917ac(0xb78);
    if (iRam2011db34 != 0) {
      FUN_0c9917e4(iRam2011db34,0,0xb78);
      *(undefined4 *)(iRam2011db34 + 0x23c) = 0xffff;
      return;
    }
  }
  else {
    FUN_0c9917e4(iRam2011db34,0,0xb78);
    *(undefined4 *)(iRam2011db34 + 0x23c) = 0xffff;
  }
  return;
}


