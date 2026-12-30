// FUN_0c41e6d8 @ 0xc41e6d8  (thumb)

void FUN_0c41e6d8(int param_1)

{
  FUN_0c130d20(4,0x2cb91b70,0x2cb8e884,0x2cd1cf70);
  if (param_1 != 0) {
    iRam2010e774 = param_1;
    FUN_0c981584(0x1e0006,1);
    FUN_0c41c460(iRam2010e774);
    if (iRam2010e76c != 0) {
      func_0x0c4c8c08();
      iRam2010e76c = 0;
    }
    iRam2010e76c = func_0x0c4c7ed0(&UNK_0c4de19d,8000,0);
    FUN_0c130d20(4,0x2cb902e0,0x2cb8e884,0x2cd1cf70);
    return;
  }
  FUN_0c130d20(3,0x2cb8f82c,0x2cb8e884,0x2cd1cf70);
  return;
}


