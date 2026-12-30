// FUN_0c29382c @ 0xc29382c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29382c(void)

{
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,_FUN_0c293888,0x2c6c66a1,0x2c6c9914,in_r3);
  if (iRam200cec74 != 0) {
    if (*(int *)(iRam200cec74 + 0x10) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(iRam200cec74 + 0x10) = 0;
    }
    if (*(int *)(iRam200cec74 + 8) != 0) {
      FUN_0c1c2784();
      *(undefined4 *)(iRam200cec74 + 8) = 0;
    }
    if (*(int *)(iRam200cec74 + 0x78) != 0) {
      FUN_0c1d8698();
      *(undefined4 *)(iRam200cec74 + 0x78) = 0;
    }
    FUN_0c1d8498(iRam200cec74);
    iRam200cec74 = 0;
  }
  return;
}


