// FUN_0c2c07a8 @ 0xc2c07a8  (thumb)

void FUN_0c2c07a8(int param_1,undefined4 param_2)

{
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam200cf814 == 0) {
    FUN_0c06b0e8(4,0x2c6cd184,0x2c6cd16f,0x2c6d9d5e);
  }
  else if (cRam200cf909 != '\0') {
    cRam200cf909 = '\0';
    iStack_24 = 2 - param_1;
    uStack_1c = uRam200cfd30;
    uStack_20 = param_2;
    FUN_0c1f15e4(iRam200cf814,&iStack_24,3,0);
    if (param_1 != 0) {
      uRam200cfd30 = 0;
    }
  }
  return;
}


