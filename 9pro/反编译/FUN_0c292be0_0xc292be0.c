// FUN_0c292be0 @ 0xc292be0  (thumb)

int FUN_0c292be0(void)

{
  int iVar1;
  
  if (iRam200cec80 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca01e,0x2c69545e);
    iVar1 = 0;
  }
  else {
    iVar1 = (int)(short)(**(short **)(iRam200cec80 + 0x20) + 1);
  }
  return iVar1;
}


