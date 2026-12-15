// FUN_0c900dd4 @ 0xc900dd4  (thumb)

undefined4 FUN_0c900dd4(int param_1)

{
  if (iRam201196c4 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_0c8da260(0x2cc86364,param_1);
  }
  else {
    FUN_0c8da2f4(0x2cc86364);
  }
  *(bool *)(iRam201196c4 + 6) = param_1 != 0;
  FUN_0c8f7474(9,0);
  return 1;
}


