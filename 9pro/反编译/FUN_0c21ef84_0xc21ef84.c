// FUN_0c21ef84 @ 0xc21ef84  (thumb)

void FUN_0c21ef84(void)

{
  if (iRam200cade8 == 0) {
    weatherCurrentDressIndex(0x2c69c454,0x2c69c443);
  }
  else {
    weatherCurrentWindSpeed(0x2c69c454,0x2c69c443,uRam200cadec,iRam200cade8 << 3);
  }
  return;
}


