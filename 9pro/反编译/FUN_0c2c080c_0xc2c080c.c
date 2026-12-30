// FUN_0c2c080c @ 0xc2c080c  (thumb)

void FUN_0c2c080c(void)

{
  uint uStack_c;
  
  if (iRam200cf818 == 0) {
    FUN_0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6d9aa8);
  }
  else {
    uStack_c = (uint)bRam200cf7f8;
    if (uStack_c != 0) {
      bRam200cf7f8 = 0;
      FUN_0c1f15e4(iRam200cf818,&uStack_c,1,3);
    }
  }
  return;
}


