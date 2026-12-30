// FUN_0c72831c @ 0xc72831c  (thumb)

undefined4 FUN_0c72831c(char param_1,int param_2)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  if (((param_1 == '\0') && (iRam2013975c != 0)) && (param_2 != 0)) {
    if (uRam20139762 < 2) {
      uRam201396c4 = 0x3f800000;
      uRam201396c8 = 0x3f800000;
      uRam201396cc = 0x3f800000;
    }
    else {
      uStack_c = FUN_0c727f6c(iRam2013975c + 0x20,uRam20139762,0x201396c4,param_2);
    }
  }
  else {
    uStack_c = 4;
  }
  return uStack_c;
}


