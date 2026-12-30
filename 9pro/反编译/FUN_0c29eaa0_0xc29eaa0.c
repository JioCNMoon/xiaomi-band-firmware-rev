// FUN_0c29eaa0 @ 0xc29eaa0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29eaa0(void)

{
  uint uStack_c;
  
  if (iRam200ceeec == 0) {
    FUN_0c06b0e8(4,_FUN_0c29eae4,0x2c6cd16f,0x2c6cf473);
  }
  else {
    uStack_c = (uint)bRam200ceeda;
    if (uStack_c != 0) {
      bRam200ceeda = 0;
      FUN_0c1f15e4(iRam200ceeec,&uStack_c,1,3);
    }
  }
  return;
}


