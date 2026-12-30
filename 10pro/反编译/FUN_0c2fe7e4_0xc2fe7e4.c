// FUN_0c2fe7e4 @ 0xc2fe7e4  (thumb)

undefined4 FUN_0c2fe7e4(code *param_1)

{
  FUN_0c129b1c(0x201046e8);
  if (cRam201046dc != '\0') {
    FUN_0c144f08(0x201046e8);
    (*param_1)(9,1);
    return 0;
  }
  iRam201046e0 = FUN_0c2f1aa8(7);
  if ((iRam201046e0 != 0) && (iRam201046e4 = Failed(&UNK_0c3be2a1), iRam201046e4 != 0)) {
    cRam201046dc = 1;
    FUN_0c144f08(0x201046e8);
    (*param_1)(9,1);
    return 0;
  }
  FUN_0c2f1ad4(0x201046e0);
  FUN_0c2e9120(iRam201046e4);
  iRam201046e4 = 0;
  FUN_0c144f08(0x201046e8);
  (*param_1)(9,0);
  return 3;
}


