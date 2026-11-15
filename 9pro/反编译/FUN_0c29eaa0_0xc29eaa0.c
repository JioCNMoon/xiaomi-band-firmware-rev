//  @ 0xc29eaa0  (thumb)

void FUN_0c29eaa0(void)

{
  uint uStack_c;
  
  if (iRam200ceeec == 0) {
    func_0x0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6cf473);
  }
  else {
    uStack_c = (uint)bRam200ceeda;
    if (uStack_c != 0) {
      bRam200ceeda = 0;
      func_0x0c1f15e4(iRam200ceeec,&uStack_c,1,3);
    }
  }
  return;
}


