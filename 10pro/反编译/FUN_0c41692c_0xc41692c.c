// FUN_0c41692c @ 0xc41692c  (thumb)

void FUN_0c41692c(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 == 0xc)) {
    FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1c580);
    if (*(char *)param_1[2] == '\x04') {
      FUN_0c130d20(4,0x2cb8f304,0x2cb8e884,0x2cd1c580,4);
      FUN_0c4168a8();
    }
    if (iRam2010e3a8 != 0) {
      FUN_0c98151c();
      iRam2010e3a8 = 0;
    }
    FUN_0c130d20(4,0x2cb8e950,0x2cb8e884,0x2cd1c580);
    return;
  }
  FUN_0c130d20(4,0x2cb8f2f0,0x2cb8e884,0x2cd1c580);
  return;
}


