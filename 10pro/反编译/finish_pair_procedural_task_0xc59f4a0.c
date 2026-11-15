// finish_pair_procedural_task @ 0xc59f4a0  (FUN_0c3a2658)

void finish_pair_procedural_task(void)

{
  uint auStack_14 [2];
  
  if (iRam2011f880 == 0) {
    func_0x0c130d20(4,0x2cbd83ec,0x2cbd83d4,0x2cd3d8fc);
  }
  else {
    auStack_14[0] = (uint)bRam2011f87d;
    if (auStack_14[0] != 0) {
      bRam2011f87d = 0;
      func_0x0c406ab0(iRam2011f880,auStack_14,1,3);
      return;
    }
  }
  return;
}


