// FUN_0c5634d4 @ 0xc5634d4  (thumb)

void FUN_0c5634d4(void)

{
  uint auStack_14 [2];
  
  if (iRam2011ce80 == 0) {
    FUN_0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd37270);
  }
  else {
    auStack_14[0] = (uint)bRam2011ce7c;
    if (auStack_14[0] != 0) {
      bRam2011ce7c = 0;
      FUN_0c406ab0(iRam2011ce80,auStack_14,1,3);
      return;
    }
  }
  return;
}


