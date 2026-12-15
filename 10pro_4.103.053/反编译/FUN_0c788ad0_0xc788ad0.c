// FUN_0c788ad0 @ 0xc788ad0  (thumb)

undefined4 FUN_0c788ad0(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  if (iRam2010f85c != 0) {
    FUN_0ca4ef40(3,0,0x2cc9392c,0x2cc93848,0x2cddf090);
    FUN_0ca57f88(iRam2010f85c);
    iRam2010f85c = 0;
  }
  iRam2010f85c = FUN_0ca58054(0x1b8);
  if (iRam2010f85c != 0) {
    FUN_0ca4ef40(6,0,0x2cc93978,0x2cc93848,0x2cddf090);
    uRam2010f860 = 0;
    uRam2010f864 = 0;
    uRam2010f868 = 0;
    uRam2010f86c = 0;
    return 1;
  }
  FUN_0ca4ef40(3,0,0x2cc93950,0x2cc93848,0x2cddf090);
  return 0;
}


