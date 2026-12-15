// FUN_0cb92a98 @ 0xcb92a98  (thumb)

undefined4 FUN_0cb92a98(uint param_1)

{
  if ((param_1 & 0x3f) == 0) {
    return 0x106;
  }
  if (iRam2014f9b0 != 0) {
    FUN_0cb609e4(iRam2014f9b0,0xcb91a3d,&UNK_0cb60d7d,0,param_1 & 0x3f);
    return 0;
  }
  FUN_0cbb5f4c(0,0xcb91a3d,0,0);
  return 0x101;
}


