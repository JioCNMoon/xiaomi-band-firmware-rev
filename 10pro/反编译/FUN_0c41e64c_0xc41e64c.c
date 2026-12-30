// FUN_0c41e64c @ 0xc41e64c  (thumb)

void FUN_0c41e64c(int param_1)

{
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d0a0);
  if ((param_1 != 0) && (*(char **)(param_1 + 8) != (char *)0x0)) {
    if (**(char **)(param_1 + 8) == '\0') {
      FUN_0c130d20(4,0x2cb91b3c,0x2cb8e884,0x2cd1d0a0);
    }
    else {
      FUN_0c130d20(4,0x2cb91b54,0x2cb8e884,0x2cd1d0a0);
      uRam2010e784 = 1;
      FUN_0c130d20(4,0x2cb91204,0x2cb8e884,0x2cd1d0a0,uRam2010e785);
      FUN_0c41e3f0();
    }
    if (iRam2010e798 != 0) {
      FUN_0c98151c();
      iRam2010e798 = 0;
    }
  }
  return;
}


