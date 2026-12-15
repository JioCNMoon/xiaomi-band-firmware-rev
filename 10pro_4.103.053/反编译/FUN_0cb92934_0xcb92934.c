// FUN_0cb92934 @ 0xcb92934  (thumb)

undefined4 FUN_0cb92934(uint param_1)

{
  if ((param_1 & 0x3f) == 0) {
    return 0x106;
  }
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb927a1,&UNK_0cb60d7d,0,param_1 & 0x3f);
    return 0;
  }
  FUN_0cbb5f4c(0,0xcb927a1,0,0);
  return 0x101;
}


